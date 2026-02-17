#include "GameObject.h"
#include <iostream>

int main() {
    std::cout << "=== Game Engine Foundation ===" << std::endl;
    std::cout << std::endl;

    GameObject player("Player");
    player.addComponent(new TransformComponent(0.0f, 0.0f, 0.0f));
    player.addComponent(new MeshComponent("player_model.obj"));
    player.addComponent(new PhysicsComponent(75.0f));

    GameObject enemy("Enemy");
    enemy.addComponent(new TransformComponent(10.0f, 0.0f, 5.0f));
    enemy.addComponent(new MeshComponent("enemy_model.obj"));

    player.update();
    player.render();
    std::cout << std::endl;

    enemy.update();
    enemy.render();

    return 0;
}
