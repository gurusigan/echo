#include "Enemy.h"

Enemy::Enemy()
{
    shape.setRadius(20.f);
    shape.setFillColor(sf::Color::Red);
    shape.setPosition({ 600.f, 300.f });
}

void Enemy::update(float dt)
{
    shape.move(sf::Vector2f(0.f, 50.f * dt));
    if (shape.getPosition().y > 580)
        shape.setPosition(sf::Vector2f(shape.getPosition().x, 0.f));
}

void Enemy::draw(sf::RenderTarget& target, sf::RenderStates states) const
{
    target.draw(shape, states);
}
