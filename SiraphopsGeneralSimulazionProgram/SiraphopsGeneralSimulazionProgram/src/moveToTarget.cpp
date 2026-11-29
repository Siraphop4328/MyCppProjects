#include "moveToTarget.h"

bool moveToTarget(sf::CircleShape& shape, float tx, float ty, float dt, float cowSpeed) {
    sf::Vector2f pos = shape.getPosition();
    float dx = tx - pos.x;
    float dy = ty - pos.y;
    float d = std::sqrt(dx * dx + dy * dy);

    if (d > 1.0f) {
        shape.move({ (dx / d) * cowSpeed * dt, (dy / d) * cowSpeed * dt });
        return false;
    }
    else {
        return true;
    }
}