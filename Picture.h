#ifndef PICTURE_H
#define PICTURE_H

#include "Shape.h"

class Picture {
private:
    Shape* shapes[20];
    int count = 0;

public:
    void add(Shape* s);
    void draw(sf::RenderWindow &window) const;
};

#endif
