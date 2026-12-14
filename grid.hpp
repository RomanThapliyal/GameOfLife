#pragma once
#include <vector>
class Grid{
    public:
        Grid(int width, int height, int cellSize) 
        : rows(height/cellSize), cols(width/cellSize), cellSize(cellSize), cells(rows, std::vector<int>(cols,0)){}
        void Draw();
        void FillRandom();
        void Clear();
        void SetValue(int row, int col, int value);
        void ToggleCell(int row, int col);
        int GetValue(int row, int col);
        bool IsWithInBounds(int row, int col);
        int GetRow();
        int GetColumn();
    private:
        int rows;
        int cols;
        int cellSize;
        std::vector<std::vector<int>> cells;
};