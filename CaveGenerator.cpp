#include "CaveGenerator.h"
#include <thread>
#include <chrono>

void CaveGenerator::step(Grid& grid) {
    Grid newGrid(grid.H(), grid.W());

    for (int y = 0; y < grid.H(); y++) {
        for (int x = 0; x < grid.W(); x++) {
            newGrid.set(x, y, rule->applyRule(grid, x, y));
        }
    }
    grid = newGrid;
}