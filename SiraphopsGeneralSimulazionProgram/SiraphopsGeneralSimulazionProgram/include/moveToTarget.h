#pragma once

#include <SFML/Graphics.hpp>
#include <iostream>
#include <cmath>

bool moveToTarget(sf::CircleShape& shape, float tx, float ty, float dt, float cowSpeed);