#include "grid.h"
#include <random>

void Grid::fillRandom(int percent) {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dist(0, 99);

    for (int y = 0; y < height; y++) {
        for (int x = 0; x < width; x++) {
            cells[y][x] = (dist(gen) < percent);
        }
    }
}