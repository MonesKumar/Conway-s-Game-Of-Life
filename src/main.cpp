#include <iostream>
#include <raylib.h>

using namespace std;


Color backgroundColor = {25, 25, 25, 255};
const int winHeight = 300;
const int winWidth = 300;
const int frameRate = 12;

int main(){
    InitWindow(winWidth, winHeight, "Sample window");
    SetTargetFPS(frameRate);
    while(!WindowShouldClose()){
        BeginDrawing();
        ClearBackground(backgroundColor);
        EndDrawing();
    }
    return 0;
}

// TODO: develop grid and simulation 