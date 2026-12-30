#pragma once

class Grid{
    private: 
    public:
        int rows, cols, cellSize;
        Grid(int r, int col, int cellSize);
        void drawGrid();    
};