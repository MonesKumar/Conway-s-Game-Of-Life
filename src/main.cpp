#include <iostream>
#include <raylib.h>
#include "simulate.hpp"
#include "grid.hpp"


using namespace std;


Color backgroundColor = {25, 25, 25, 255};
const int winHeight = 600;
const int winWidth = 600;
const int frameRate = 12;
const int cellsize = 30;

int main(){

    InitWindow(winWidth, winHeight, "Sample window");
    Simulation simulation = Simulation(winWidth, winHeight, 30);
    SetTargetFPS(frameRate);
    simulation.setValue(5,5,1);
    simulation.setValue(5,6,1);
    simulation.setValue(4,5,1);

    simulation.Draw();

    //Make sure the window is not closed or esc is pressed
    while(!WindowShouldClose()){

        //begin the drawing
        BeginDrawing();
        ClearBackground(backgroundColor);
        simulation.update();
        EndDrawing();
    }
    return 0;
}

// TODO: develop grid and simulation 