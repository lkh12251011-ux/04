#pragma once
#include "IPlayer.h"
#include "Inventory.h"
#include "PlayerUI.h"
#include <string>


class BasePlayer : public IPlayer
{
public:
    BasePlayer(std::string nickname,std::string jobname,Inventory* inventory);
    virtual ~BasePlayer() {}

    void attackMonster(Monster* monster) override;
    virtual void useSkill(Monster* monster);
    virtual void training();
    void takeDamage(int damage) override;
    void PlayerStatus(PlayerUI& playerUI);
   
    std::string getnickname() const override;
    std::string getjobname() const override;
    Inventory* getInventory();
    int getLevel() const override;
    int getHP() const override;
    int getMP() const override;
    int getAT() const override;
    int getDF() const override;
    int getSP() const override;

    void setHP(int hp);
    void setMP(int mp);
    void setAT(int at);
    void setDF(int df);
    void setSP(int sp);
protected:
    std::string nickname;
    std::string jobname;
    int Level;
    int HP;
    int MP;
    int AT;
    int DF;
    int SP;

    Inventory* inventory;
};

