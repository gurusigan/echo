#pragma once
#include <SFML/Graphics.hpp>

class Enemy : public sf::Drawable
{
public:
    Enemy();
    void update(float dt);

private:
    sf::CircleShape shape;
    void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
};
