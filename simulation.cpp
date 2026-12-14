#include "simulation.hpp"
#include "patterns.hpp"

void Simulation::Draw()
{
    grid.Draw();
}

void Simulation::SetValue(int row, int col, int value){
    grid.SetValue(row, col, value);
}

int Simulation::CountLiveNrighbours(int row, int col)
{
    int liveNeighbors = 0;
    std::vector<int>rowOffset = {-1,-1,-1, 0,0,  1,1,1};
    std::vector<int>colOffset = {-1,0,1  ,-1,1, -1,0,1};

    for(int i=0;i<rowOffset.size();i++){
        int neighborRow = (row + rowOffset[i] + grid.GetRow()) % grid.GetRow();
        int neighborCol = (col + colOffset[i] + grid.GetColumn()) % grid.GetColumn();
        liveNeighbors += grid.GetValue(neighborRow,neighborCol);
    }
    return liveNeighbors;
}

void Simulation::Update()
{
    if(!IsRunning()) return;
    for(int row=0;row<grid.GetRow();row++){
        for(int col=0;col<grid.GetColumn();col++){
            int liveNeighbours = CountLiveNrighbours(row,col);
            int cellValue = grid.GetValue(row,col);

            if(cellValue == 1){
                if(liveNeighbours > 3 || liveNeighbours < 2){
                    tempGrid.SetValue(row,col,0);
                }
                else {
                    tempGrid.SetValue(row,col,1);
                }
            }
            else{
                if(liveNeighbours == 3){
                    tempGrid.SetValue(row,col,1);
                }
                else{
                    tempGrid.SetValue(row,col,0);
                }
            }
        }
    }
    grid = tempGrid;
}

void Simulation::ClearGrid()
{
    if(!IsRunning()){
        grid.Clear();
    }
}

void Simulation::CreateRandomState()
{
    if(!IsRunning()){
        grid.FillRandom();
    }
}

void Simulation::ToggleCell(int row, int col)
{
    if(!IsRunning()){
        grid.ToggleCell(row, col);
    }
}

void Simulation::MakeGliderGun(int row, int col)
{
    if(!IsRunning()){
        int patternHeight = gliderGunCells.size();
        int patternWidth = gliderGunCells[0].size();

        for(int r=0;r<patternHeight;r++){
            for(int c=0;c<patternWidth;c++){
                if(gliderGunCells[r][c] == 1){
                    grid.SetValue(row+r,col+c,1);
                }
            }
        }
    }
}
