#include "raylib.h"
#include "simulation.hpp"

int main(){

    Color grey = {29,29,29,255};
    const int WINDOW_WIDTH = 1200;
    const int WINDOW_HEIGHT = 1000;
    const int CELL_SIZE = 5;
    int fps = 20;

    SetConfigFlags(FLAG_WINDOW_RESIZABLE);
    InitWindow(WINDOW_WIDTH,WINDOW_HEIGHT,"Game of Life");
    SetTargetFPS(fps);

    Simulation simulation(WINDOW_WIDTH,WINDOW_HEIGHT, CELL_SIZE);
    simulation.ClearGrid();

    while(!WindowShouldClose()){

        if(IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){
            Vector2 mousePosition = GetMousePosition();
            int row = mousePosition.y / CELL_SIZE;
            int col = mousePosition.x / CELL_SIZE;
            simulation.ToggleCell(row,col);
        }
        else if(IsMouseButtonPressed(MOUSE_BUTTON_RIGHT)){
            Vector2 mousePosition = GetMousePosition();
            int row = mousePosition.y / CELL_SIZE;
            int col = mousePosition.x / CELL_SIZE;
            simulation.MakeGliderGun(row,col);
        }

        if(IsKeyPressed(KEY_ENTER)){
            simulation.Start();
            SetWindowTitle("GAme of Life is running . . .");
        } 
        else if(IsKeyPressed(KEY_SPACE)){
            simulation.Stop();
            SetWindowTitle("GAme of Life has stopped");
        }
        else if(IsKeyPressed(KEY_F)){
            fps += 2;
            SetTargetFPS(fps);
        }
        else if(IsKeyPressed(KEY_S)){
           if(fps > 5){
            fps -= 2;
            SetTargetFPS(fps);
           }
        }
        else if(IsKeyPressed(KEY_R)){
            simulation.CreateRandomState();
        }
        else if(IsKeyPressed(KEY_C)){
            simulation.ClearGrid();
        }

        simulation.Update();

        BeginDrawing();
        ClearBackground(grey);
        simulation.Draw();
        DrawFPS(10,10);
        EndDrawing();
    }
    CloseWindow();
}