#include <SFML/Graphics.hpp>
#include "Player.h"
#include "Enemy.h"
#include "CombatState.h"

int main()
{
    sf::RenderWindow window(sf::VideoMode(800, 600), "Echo");
    window.setFramerateLimit(60);

    Player player;
    Enemy enemy;
    CombatState combat(&player, &enemy);

    sf::Clock clock;

    while (window.isOpen())
    {
        while (auto evtOpt = window.pollEvent())
        {
            if (evtOpt->is<sf::Event::Closed>())
                window.close();
        }

        float dt = clock.restart().asSeconds();
        combat.update(dt);

        window.clear(sf::Color::Black);
        combat.draw(window);
        window.display();
    }

    return 0;
}
