#include <SFML/Graphics.hpp>
#include <iostream>
#include <cmath>
#include <vector>

#include "moveToTarget.h"
#include "getMousePosition.h"
#include "makeShapes.h"
#include "Noise.h"



float simTime = 0.0f;
float cowRadius = 10.0f;
float timeScale = 1.0f;
float cowSpeed = 100.0f;

std::vector<sf::CircleShape> cowArr;



int main()
{
    unsigned int width = 800;
    unsigned int height = 800;

    sf::RenderWindow window(sf::VideoMode({ width, height }), "GeneralFoodchain");
    window.setFramerateLimit(60);
    sf::Clock clock;


    for (int i = 0; i < 5; i++) {

    cowArr.push_back(makeShapes(cowRadius, i*100, 0, 8));
    }
    
    
    
    

    



    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }


        // clock
        float dt = clock.restart().asSeconds();
        simTime += dt * timeScale;


        

        sf::Vector2f mouse = getMousePosition(window);

        
        
        for (sf::CircleShape& cow : cowArr) {
            bool status = moveToTarget(cow, mouse.x, mouse.y, dt, 100.0f);
            if (status) {
                std::cout << "touched" << '\n';
            }
        }
        

        window.clear();



        for (sf::CircleShape& cow : cowArr) {
            window.draw(cow);
            
        }

        

        
        
        window.display();

        std::cout << simTime << '\n';
    }
}






