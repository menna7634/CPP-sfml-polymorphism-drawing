#ifndef SHAPE_H
#define SHAPE_H

#include <SFML/Graphics.hpp>

class Shape {
public:
    virtual void draw(sf::RenderWindow &window) const = 0;
    virtual ~Shape() {}
};

#endif
