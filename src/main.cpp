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

    Grid grid = Grid(cells,cells , winHeight/10);
    InitWindow(winWidth, winHeight, "Sample window");
    SetTargetFPS(frameRate);


    //Make sure the window is not closed or esc is pressed
    while(!WindowShouldClose()){

        //begin the drawing
        BeginDrawing();
        ClearBackground(backgroundColor);
        grid.drawGrid();
        EndDrawing();
    }
    return 0;
}

// TODO: develop grid and simulation 