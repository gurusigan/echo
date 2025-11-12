#pragma once
#include <SFML/Graphics.hpp>

class Player : public sf::Drawable
{
public:
    Player();
    void update(float dt);
    const sf::CircleShape& getShape() const { return shape; }

private:
    sf::CircleShape shape;
    void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
};
