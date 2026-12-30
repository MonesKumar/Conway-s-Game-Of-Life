#include "grid.hpp"
#include <raylib.h>

Grid::Grid(int r, int c, int cellSize) : rows(r), cols(c), cellSize(cellSize){};

void Grid :: drawGrid(){
    int r = 0;
    int c = 0;
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            DrawRectangle(i*cellSize, j*cellSize, cellSize - 1, cellSize - 1, WHITE);
        }
    }
};