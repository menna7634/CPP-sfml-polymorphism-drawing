#include "Line.h"

Line::Line(Point a, Point b) : p1(a), p2(b) {}

void Line::draw(sf::RenderWindow &window) const {
    sf::Vertex line[] = {
        sf::Vertex(sf::Vector2f(p1.x, p1.y), sf::Color::White),
        sf::Vertex(sf::Vector2f(p2.x, p2.y), sf::Color::White)
    };
    window.draw(line, 2, sf::Lines);
}
