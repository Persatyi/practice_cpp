#include <string>
// Character (абстрактна)
// ├── Player (конкретна)
// └── Enemy (абстрактна або конкретна?)
//     ├── Orc
//     ├── Goblin
//     └── Dragon

class Character {
private:
  std::string name;
  int health;
  int damage;

public:
  const std::string &getName() const { return name; }

  int getHealth() const { return health; }

  int getDamage() const { return damage; }

  void setHealth(int h) { health = h; }

  virtual void attack() = 0;

  virtual void takeDamage(int dmg) = 0;

  virtual ~Character() = default;
};

class Player : public Character {
public:
  void attack() override {}
  void takeDamage(int dmg) override {}
};