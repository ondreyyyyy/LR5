#pragma once
#include <vector>
#include <iostream>

using namespace std;

class Grid {
private:
    int width, height;
    vector<vector<bool>> cells;

public:
    Grid(int h, int w) : height(h), width(w), cells(h, vector<bool>(w, false)) {}

    int W() const { return width; }
    int H() const { return height; }

    bool get(int x, int y) const { return cells[y][x]; }
    void set(int x, int y, bool v) { cells[y][x] = v; }

    void fillRandom(int percent);
};