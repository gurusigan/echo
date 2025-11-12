#pragma once
#include <SFML/Graphics.hpp>
#include "Player.h"
#include "Enemy.h"
#include <vector>
#include "Projectile.h"

class CombatState
{
public:
    CombatState(Player* p, Enemy* e);
    void update(float dt);
    void draw(sf::RenderTarget& target);

private:
    Player* player;
    Enemy* enemy;
    std::vector<Projectile> projectiles;
};
