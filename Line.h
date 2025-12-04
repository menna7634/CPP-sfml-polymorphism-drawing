#ifndef LINE_H
#define LINE_H

#include "Shape.h"
#include "Point.h"

class Line : public Shape {
private:
    Point p1, p2;

public:
    Line(Point a = {}, Point b = {});
    void draw(sf::RenderWindow &window) const override;
};

#endif
