#include <iostream>
#include <raylib.h>
#include "simulate.hpp"
#include "grid.hpp"


using namespace std;


Color backgroundColor = {25, 25, 25, 255};
const int winHeight = 600;
const int winWidth = 600;
int frameRate = 12;
const int cellsize = 10;

int main(){

    InitWindow(winWidth, winHeight, "Sample window");
    Simulation simulation = Simulation(winWidth, winHeight, cellsize);
    SetTargetFPS(frameRate);

    //Make sure the window is not closed or esc is pressed
    while(!WindowShouldClose()){

        //Event handling
        if(IsKeyPressed(KEY_SPACE)){
            bool state = simulation.toggleState();
            if(state) SetWindowTitle("Running");
            else SetWindowTitle("Stopped");
        }

        if(IsKeyPressed(KEY_F)){
            frameRate += 1;
            SetTargetFPS(frameRate);
        }

        if(IsKeyPressed(KEY_D)){
            if(frameRate > 5)
                frameRate--;
            SetTargetFPS(frameRate);
        }
        if(IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){
            Vector2 mousePos = GetMousePosition();
            int row = mousePos.x / cellsize;
            int col = mousePos.y / cellsize;
            simulation.toggleCell(row, col);
        }

        if(IsKeyPressed(KEY_C)){
            simulation.clear();
        }
        
        simulation.update();
        //begin the drawing
        BeginDrawing();
        ClearBackground(backgroundColor);
        simulation.Draw();
        EndDrawing();
    }
    return 0;
}

// TODO: develop grid and simulation 