#include "Picture.h"

void Picture::add(Shape* s) {
    if (count < 20)
        shapes[count++] = s;
}

void Picture::draw(sf::RenderWindow &window) const {
    for (int i = 0; i < count; i++)
        shapes[i]->draw(window);
}
