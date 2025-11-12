#pragma once
#include <SFML/Graphics.hpp>

class Projectile
{
public:
    Projectile(sf::Vector2f pos);
    void update(float dt);
    void draw(sf::RenderTarget& target);

private:
    sf::CircleShape shape;
    sf::Vector2f velocity;
};
