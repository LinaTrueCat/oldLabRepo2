#include "account.h"

Npc::Npc(string n, int h, int x) : name(n), health(h), xp(x) {
    cout << "Npc " << name << " created with Health: " << health << " and XP: " << xp << endl;
}

Npc::~Npc() {
    cout << "Npc " << name << " is being destroyed." << endl;
}

void Npc::talk(string textToSay) {
    cout << name << " says: " << textToSay << endl;
}

bool Npc::isAlive() {
    return health > 0;
}

void Npc::takeDamage(int damage) {
    health -= damage;
    if (health < 0) health = 0;
}

void Npc::showStatus() {
    cout << "NPC: " << name << " | Health: " << health << " | XP: " << xp << endl;
}
