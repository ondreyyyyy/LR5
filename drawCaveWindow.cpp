#include <SFML/Graphics.hpp>
#include "grid.h"
#include "CaveGenerator.h"

using namespace std;

void drawCaveWindow(Grid& grid, CaveGenerator& generator) {
    int width = grid.W();
    int height = grid.H();

    // Минимальный размер окна — 300×300
    int winW = max(300, width * 10);
    int winH = max(300, height * 10);

    sf::RenderWindow window(sf::VideoMode(winW, winH), "Пещера");

    // Размер клетки так, чтобы пещера растянулась минимум до 300 px
    float cellW = (float)winW / width;
    float cellH = (float)winH / height;

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {

            if (event.type == sf::Event::Closed)
                window.close();

            // ENTER — один шаг симуляции
            if (event.type == sf::Event::KeyPressed &&
                event.key.code == sf::Keyboard::Enter) {
                generator.step(grid);
            }

            // ESC — выход
            if (event.type == sf::Event::KeyPressed &&
                event.key.code == sf::Keyboard::Escape) {
                window.close();
            }
        }

        window.clear(sf::Color::Black);

        sf::RectangleShape cell(sf::Vector2f(cellW, cellH));

        for (int y = 0; y < grid.H(); y++) {
            for (int x = 0; x < grid.W(); x++) {
                if (grid.get(x, y)) {
                    cell.setFillColor(sf::Color::White);
                }
                else {
                    cell.setFillColor(sf::Color::Black);
                }

                cell.setPosition(x * cellW, y * cellH);
                window.draw(cell);
            }
        }

        window.display();
    }
}