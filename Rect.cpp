#include "Rect.h"

Rect::Rect(Point a, Point b, sf::Color fill, sf::Color outline)
    : tl(a), br(b), fillColor(fill), outlineColor(outline) {}

void Rect::draw(sf::RenderWindow &window) const {
    sf::RectangleShape rect;

    rect.setPosition(tl.x, tl.y);
    rect.setSize(sf::Vector2f(br.x - tl.x, br.y - tl.y));

    rect.setFillColor(fillColor);
    rect.setOutlineColor(outlineColor);
    rect.setOutlineThickness(3.f);

    window.draw(rect);
}
