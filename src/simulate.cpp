#include "simulate.hpp"
#include <stdexcept>

Simulation :: Simulation(int winWidth, int winHeight, int cellSize) : winWidth(winWidth), winHeight(winHeight), cellSize(cellSize), grid(winWidth/cellSize, winHeight/cellSize, cellSize){};


void Simulation :: Draw(){
    grid.drawGrid();
}

int Simulation :: countNeighbours(int row, int col) {
    return grid.countNeighbours(row, col);
}

void Simulation :: setValue(int row, int col, bool value){
    grid.setState(row, col, value);
}

void Simulation :: update(){
    Grid temp_grid = grid;
    int rows = grid.getRows() ; int cols = grid.getCols();
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            int neighbours = temp_grid.countNeighbours(i , j);
            if(neighbours == -1){
                throw std::abort;
            }
            else{
                //underpopulation and overpopulation
                if(neighbours < 2 || neighbours > 3){
                    setValue(i, j, 0);
                }

                //survival and reproduction
                else if(neighbours == 2 || neighbours == 3){
                    setValue(i ,j ,1);
                }
            }
        }
    }

    Draw();
}