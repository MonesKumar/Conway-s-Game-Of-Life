#include <vector>
#pragma once

class Grid{
    private:
        std::vector<std::vector<bool>> cell;
        int rows, cols, cellSize; 

    public:
        Grid(int r, int col, int cellSize);
        void drawGrid();    

        void setState(int row, int col, bool state);
};