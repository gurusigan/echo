#include "Projectile.h"

Projectile::Projectile(sf::Vector2f pos)
{
    shape.setRadius(5.f);
    shape.setFillColor(sf::Color::Yellow);
    shape.setPosition(pos);
    velocity = { 300.f, 0.f };
}

void Projectile::update(float dt)
{
    shape.move(velocity * dt);
}

void Projectile::draw(sf::RenderTarget& target)
{
    target.draw(shape);
}
