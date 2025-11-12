#include "Player.h"

using namespace sf;


Player::Player()
{
    shape.setRadius(25.f);
    shape.setFillColor(sf::Color::Green);
    shape.setPosition({ 100.f, 300.f });
}

void Player::update(float dt)
{
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Left))
        shape.move(Vector2f( - 200.f * dt, 0.f));
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Right))
        shape.move(Vector2f(200.f * dt, 0.f));
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Up))
        shape.move(Vector2f(0.f, -200.f * dt));
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Down))
        shape.move(Vector2f(0.f, 200.f * dt));
}

void Player::draw(sf::RenderTarget& target, sf::RenderStates states) const
{
    target.draw(shape, states);
}
