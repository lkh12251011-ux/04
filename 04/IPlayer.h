#pragma once
#include <string>
class Monster;

class IPlayer
{
public:
    virtual void attackMonster(Monster* monster) = 0;
    
    virtual std::string getnickname() const = 0;
    virtual std::string getjobname() const = 0;
  
    virtual int getLevel() const = 0;
    virtual int getHP() const = 0;
    virtual int getMP() const = 0;
    virtual int getAT() const = 0;
    virtual int getDF() const = 0;
    virtual int getSP() const = 0;

    virtual void takeDamage(int damage) = 0;

    virtual ~IPlayer() {}
};