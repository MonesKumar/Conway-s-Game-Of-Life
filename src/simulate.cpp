#include "simulate.hpp"
#include <stdexcept>

Simulation :: Simulation(int winWidth, int winHeight, int cellSize) : winWidth(winWidth), winHeight(winHeight), cellSize(cellSize), grid(winWidth/cellSize, winHeight/cellSize, cellSize), isRunning(0){};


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
 
    if(isRunning){
    Grid temp_grid = grid;
    int rows = grid.getRows() ; int cols = grid.getCols();
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            int neighbours = countNeighbours(i , j);
            if(neighbours == -1){
                throw std::abort;
            }
            else{
                //underpopulation and overpopulation
                if(neighbours < 2 || neighbours > 3){
                    temp_grid.setState(i, j, 0);
                }
                
                //reproduction
                else if(neighbours == 3){
                    if(!grid.isAlive(i, j)) temp_grid.setState(i, j, 1);
                }
                //survival 
                else if(neighbours == 2 || neighbours == 3){
                    if(grid.isAlive(i, j)) temp_grid.setState(i ,j ,1);
                }

                
            }
        }
    }
    grid = temp_grid;
}
}

void Simulation :: toggleCell(int row, int col){
    grid.setState(row, col, !grid.isAlive(row, col));
}

bool Simulation :: toggleState(){
    isRunning = !isRunning;
    return isRunning;
}

void Simulation :: clear(){
    grid.clear();
}