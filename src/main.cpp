#include <iostream>
#include <raylib.h>

using namespace std;

const int winHeight = 300;
const int winWidth = 300;
const int frameRate = 12;

int main(){
    cout << "Hello World!";
    InitWindow(winWidth, winHeight, "Sample window");
    SetTargetFPS(frameRate);
    while(!WindowShouldClose()){
        BeginDrawing();
        EndDrawing();
    }
    return 0;
}