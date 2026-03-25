#include "BasePlayer.h"
#include "PlayerUI.h"
#include "Monster.h"
#include "BaseInventory.h"
#include <iostream>

BasePlayer::BasePlayer(std::string nickname,std::string jobname, Inventory* inventory)
    : nickname(nickname)
    , jobname(jobname)
    , inventory(inventory)
    , Level(1)
    , HP(50)
    , MP(50)
    , AT(10)
    , DF(30)
    , SP(10)
{
}
void BasePlayer::attackMonster(Monster* monster)
{
    monster->takeDamage(AT);
}

void BasePlayer::useSkill(Monster* monster)
{
    std::cout << "기본 스킬 사용" << std::endl;
}

void BasePlayer::takeDamage(int damage)
{
    damage -= DF;
    if (damage < 0) damage = 0;

    HP -= damage;
    std::cout << nickname << "(이)가 " << damage << " 데미지를 받았습니다!" << std::endl;
}
void BasePlayer::training()
{
    std::cout << "훈련중" << std::endl;
}
void BasePlayer::PlayerStatus(PlayerUI& playerUI)
{
    playerUI.ShowPlayerStatus(*this);
}
void BasePlayer::setHP(int hp)
{
    HP = hp;
}
void BasePlayer::setMP(int mp)
{
    MP = mp;
}
void BasePlayer::setAT(int at)
{
    AT = at;
}
void BasePlayer::setDF(int df)
{
    DF = df;
}
void BasePlayer::setSP(int sp)
{
    SP = sp;
}
std::string BasePlayer::getnickname() const { return nickname; }
std::string BasePlayer::getjobname() const { return jobname; }
int BasePlayer::getLevel() const { return Level; }
int BasePlayer::getHP() const { return HP; }
int BasePlayer::getMP() const { return MP; }
int BasePlayer::getAT() const { return AT; }
int BasePlayer::getDF() const { return DF; }
int BasePlayer::getSP() const { return SP; }
Inventory* BasePlayer::getInventory() { return inventory;}