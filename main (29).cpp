#include "grid.h"
#include "CaveRule.h"
#include "CaveGenerator.h"
#include "drawCaveWindow.h"
#include <SFML/Graphics.hpp>
#include <limits>

void caveMenu() {
    int w, h, birth, death, chance;

    cout << "Введите ширину пещеры: ";
    cin >> w;
    cout << "Введите высоту пещеры: ";
    cin >> h;
    cout << "Шанс рождения клетки (0–100): ";
    cin >> chance;
    cout << "Предел рождения: ";
    cin >> birth;
    cout << "Предел смерти: ";
    cin >> death;

    if (w <= 0 || h <= 0 || chance < 0 || chance > 100) {
        cout << "Ошибка: некорректные параметры!" << endl;
        return;
    }

    Grid grid(h, w);
    grid.fillRandom(chance);

    CaveRule rule(birth, death);
    CaveGenerator generator(&rule);

    drawCaveWindow(grid, generator);
}

int main() {
    caveMenu();
    return 0;
}