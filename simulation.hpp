#pragma once
#include "grid.hpp"

class Simulation{
    public:
        Simulation(int width, int height, int cellSize)
        :grid(width, height, cellSize), tempGrid(width, height, cellSize), run(false){grid.FillRandom();}
        void Draw();
        void SetValue(int row, int col, int value);
        int CountLiveNrighbours(int row, int col);
        void Update();
        bool IsRunning(){return run;}
        void Start(){run = true;}
        void Stop(){run = false;}
        void ClearGrid();
        void CreateRandomState();
        void ToggleCell(int row, int col);
        void MakeGliderGun(int row, int col);
    private:
        Grid grid;
        Grid tempGrid;
        bool run;
};