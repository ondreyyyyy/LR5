#include "CaveRule.h"

static int countNeighbors(const Grid& grid, int x, int y) {
    int count = 0;
    for (int dy = -1; dy <= 1; dy++) {
        for (int dx = -1; dx <= 1; dx++) {
            if (dx == 0 && dy == 0) {
                continue;
            }

            int nx = x + dx;
            int ny = y + dy;

            if (nx < 0 || ny < 0 || nx >= grid.W() || ny >= grid.H()) {
                count++; // граница считается стеной
            }
            else if (grid.get(nx, ny)) {
                count++;
            }
        }
    }
    return count;
}

bool CaveRule::applyRule(const Grid& grid, int x, int y) const {
    int neighbors = countNeighbors(grid, x, y);

    if (grid.get(x, y)) {
        return neighbors >= deathLimit;
    }
    else {
        return neighbors > birthLimit;
    }
}