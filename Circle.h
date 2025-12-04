#ifndef CIRCLE_H
#define CIRCLE_H

#include "Shape.h"
#include "Point.h"

class Circle : public Shape {
private:
    Point center;
    int radius;
    sf::Color fillColor, outlineColor;

public:
    Circle(Point c = {}, int r = 0,
           sf::Color fill = sf::Color::Transparent,
           sf::Color outline = sf::Color::White);

    void draw(sf::RenderWindow &window) const override;
};

#endif
