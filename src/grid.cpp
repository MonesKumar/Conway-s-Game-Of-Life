#include "grid.hpp"
#include <raylib.h>
#include <iostream>

/*NOTE: To avoid the miscalculation of cells neighbours, we use toroidal
graphs. These toroidal graphs are implemented through modular arithmetics.
This is helpful when calculating the neighbours of cells that are at corners*/


Grid::Grid(int r, int c, int cellSize) : rows(r), cols(c), cellSize(cellSize), cell(r, std::vector<bool>(c)){};

bool Grid :: isAlive(int row, int col){if(cell[row][col]) return true;
else return false;}

int Grid :: getRows(){
    return rows;
}

int Grid :: getCols(){
    return cols;
}



void Grid :: drawGrid(){
    int r = 0;
    int c = 0;
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            DrawRectangle(i*cellSize, j*cellSize, cellSize - 1, cellSize - 1, isAlive(i, j) ? Color{0, 255, 0, 255} : Color{55, 55, 55, 255});
        }
    }

};

void Grid :: setState(int row, int col, bool state){
    if(row >= 0 && row < rows && col < cols && col >= 0){cell[row][col] = state;}
}

void Grid :: clear(){
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            cell[i][j] = 0;
        }
    }
}

int Grid :: countNeighbours(int row, int col){
    if (row < 0 || col < 0 || row >= rows || col >= cols) return -1;
    int _count = 0;
    for(int i = -1 ; i <= 1; i++){
        for(int j = -1 ; j <= 1 ; j++){
            int modularRow = ((row - i) + rows) % rows;
            int modularCol = ((col - j) + cols) % cols;
            bool tempState = cell[modularRow][modularCol];
            if( i == 0 && j == 0){
                continue;
            }
            if(tempState) _count++;
        }
    }
    return _count;
}
