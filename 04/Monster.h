#pragma once
#include <string>

class IPlayer;

class Monster
{
public:
    Monster(std::string Monstername);
    void MonsterStatus();
    virtual void attackPlayer(IPlayer* player);
    
    void takeDamage(int damage);
    bool isDead() const;
    std::string getMonstername() const;
    int getHP() const;
    int getAT() const;
    int getDF() const;
    int getSP() const;


protected:
    std::string Monstername;
    int HP;
    int AT;
    int SP;
    int DF;
    
};

