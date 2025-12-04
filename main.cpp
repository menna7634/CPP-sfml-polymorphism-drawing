#include <SFML/Graphics.hpp>
#include "Picture.h"
#include "Line.h"
#include "Rect.h"
#include "Circle.h"

int main() {
    sf::RenderWindow window(sf::VideoMode(900, 600), "House");

    Picture pic;

    //Ground
    Rect ground(Point(0, 500), Point(900, 600),
                sf::Color(34, 139, 34),     // green grass
                sf::Color::Black);
    pic.add(&ground);

    //House Body
    Rect house(Point(250, 300), Point(550, 500),
               sf::Color(210, 180, 140),    // light brown
               sf::Color::Black);
    pic.add(&house);

    //Door
    Rect door(Point(360, 380), Point(440, 500),
              sf::Color(139, 69, 19),       // dark brown
              sf::Color::Black);
    pic.add(&door);

    //Window 
    Rect windowRect(Point(280, 330), Point(340, 390),
                    sf::Color(173, 216, 230),  // sky blue window
                    sf::Color::Black);
    pic.add(&windowRect);

    // Roof (triangle shape made from lines) 
    Line roof1(Point(250, 300), Point(400, 200));
    Line roof2(Point(400, 200), Point(550, 300));
    pic.add(&roof1);
    pic.add(&roof2);

    //Sun 
    Circle sun(Point(750, 120), 50,
               sf::Color::Yellow,
               sf::Color::Red);
    pic.add(&sun);

    //Tree Trunk
    Rect trunk(Point(650, 400), Point(680, 500),
               sf::Color(139, 69, 19),
               sf::Color::Black);
    pic.add(&trunk);

    //Tree Leaves 
    Circle leaves1(Point(665, 360), 40,
                   sf::Color(34, 139, 34),
                   sf::Color::Black);
    Circle leaves2(Point(630, 400), 40,
                   sf::Color(34, 139, 34),
                   sf::Color::Black);
    Circle leaves3(Point(700, 400), 40,
                   sf::Color(34, 139, 34),
                   sf::Color::Black);
    pic.add(&leaves1);
    pic.add(&leaves2);
    pic.add(&leaves3);

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        window.clear(sf::Color(135, 206, 235)); // Sky blue background
        pic.draw(window);
        window.display();
    }

    return 0;
}
