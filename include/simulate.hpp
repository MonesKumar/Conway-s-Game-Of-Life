#pragma once
#include "grid.hpp"

class Simulation{
    private:
        int winWidth, winHeight, cellSize;
        Grid grid;
        bool isRunning = 0;
    
    public:
        Simulation(int winWidth, int winHeight, int cellSize) ;
        void Draw();
        void setValue(int row, int col, bool value);
        int countNeighbours(int row, int col);  
        void update();
        bool toggleState();
        void toggleCell(int row, int col);
        void clear();

};