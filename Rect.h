#ifndef RECT_H
#define RECT_H

#include "Shape.h"
#include "Point.h"

class Rect : public Shape {
private:
    Point tl, br;
    sf::Color fillColor, outlineColor;

public:
    Rect(Point a, Point b,
         sf::Color fill = sf::Color::Transparent,
         sf::Color outline = sf::Color::White);

    void draw(sf::RenderWindow &window) const override;
};

#endif
