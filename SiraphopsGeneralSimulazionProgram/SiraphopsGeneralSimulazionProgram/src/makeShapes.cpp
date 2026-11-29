#include "makeShapes.h"


sf::CircleShape makeShapes(float radius, float px, float py, int pointCount) {
    sf::CircleShape circle(radius);
    circle.setOrigin(circle.getGeometricCenter());
    circle.setPosition({ px, py });
    circle.setPointCount(pointCount);

    return circle;
}