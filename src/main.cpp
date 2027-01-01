#include <iostream>
#include <raylib.h>
#include "grid.hpp"


using namespace std;


Color backgroundColor = {25, 25, 25, 255};
const int winHeight = 600;
const int winWidth = 600;
const int frameRate = 12;
const int cells = 10;

int main(){

    Grid grid = Grid(cells,cells , winHeight/cells);
    InitWindow(winWidth, winHeight, "Sample window");
    SetTargetFPS(frameRate);

    grid.setState(0, 0, 1);
    grid.setState(1, 0, 1);
    grid.setState(0, 9, 1);
    //Make sure the window is not closed or esc is pressed
    while(!WindowShouldClose()){

        //begin the drawing
        BeginDrawing();
        ClearBackground(backgroundColor);
        grid.drawGrid();
        std::cout << grid.countNeighbours(0, 0);
        EndDrawing();
    }
    return 0;
}

// TODO: develop grid and simulation 