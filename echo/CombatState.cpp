#include "CombatState.h"

CombatState::CombatState(Player* p, Enemy* e)
    : player(p), enemy(e)
{
}

void CombatState::update(float dt)
{
    player->update(dt);
    enemy->update(dt);

    for (auto& proj : projectiles)
        proj.update(dt);

    // Tir simple avec espace
    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::Space))
    {
        projectiles.emplace_back(player->getShape().getPosition());
    }
}

void CombatState::draw(sf::RenderTarget& target)
{
    player->draw(target);
    enemy->draw(target);
    for (auto& proj : projectiles)
        proj.draw(target);
}
