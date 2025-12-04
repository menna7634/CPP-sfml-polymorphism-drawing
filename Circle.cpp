#include "Circle.h"

Circle::Circle(Point c, int r, sf::Color fill, sf::Color outline)
    : center(c), radius(r), fillColor(fill), outlineColor(outline) {}

void Circle::draw(sf::RenderWindow &window) const {
    sf::CircleShape circle(radius);

    circle.setPosition(center.x - radius, center.y - radius);
    circle.setFillColor(fillColor);
    circle.setOutlineColor(outlineColor);
    circle.setOutlineThickness(3.f);

    window.draw(circle);
}
