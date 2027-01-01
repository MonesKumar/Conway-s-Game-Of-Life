#include "grid.hpp"
#include <raylib.h>
#include <iostream>

Grid::Grid(int r, int c, int cellSize) : rows(r), cols(c), cellSize(cellSize), cell(r, std::vector<bool>(c)){};

void Grid :: drawGrid(){
    int r = 0;
    int c = 0;
    for(int i = 0; i < rows; i++){
        
        for(int j = 0; j < cols; j++){
            DrawRectangle(i*cellSize, j*cellSize, cellSize - 1, cellSize - 1, cell[i][j] ? GREEN : WHITE);
        }
    }

};

void Grid :: setState(int row, int col, bool state){
    if(row < rows && col < cols){cell[row][col] = state;}
}
