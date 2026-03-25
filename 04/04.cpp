// Main.cpp
#include <string>
#include <iostream>
#include "IPlayer.h"
#include "BasePlayer.h"
#include "Inventory.h"
#include "BaseInventory.h"
#include "PlayerUI.h"
#include "ICraftworkshop.h"
#include "Alchemyworkshop.h"
#include "Recipe.h"
#include "Recipelist.h"
#include "Craft.h"
#include "CraftUI.h"
#include "Travel.h"
#include "Warrior.h"
#include "Magician.h"
#include "Archer.h"
#include "Thief.h"
#include "Itemlist.h"
#include "Item.h"
#include "Monster.h"
#include "Robbery.h"
#include "Golem.h"
#include "Dragon.h"
#include "UseItem.h" 

int main(void)
{

    std::string nickname;
    std::cout << "닉네임을 입력해주세요: ";
    std::cin >> nickname;

    std::cout << "<전직 시스템>" << std::endl;
    std::cout << nickname << "님, 환영합니다!" << std::endl;
    std::cout << "원하시는 직업을 선택해주세요." << std::endl;

    std::string jobs[] = { "전사", "마법사", "도적", "궁수" };
    int selectJob = 0;

    for (int i = 0; i < 4; i++)
    {
        std::cout << (i + 1) << ". " << jobs[i] << std::endl;
    }

    BaseInventory* inventory = new BaseInventory();
    BasePlayer* player = nullptr;
    Itemlist itemlist;
    itemlist.getItemlist();
    UseItem useitem;


    std::cout << "선택: ";
    std::cin >> selectJob;

    switch (selectJob)
    {
    case 1:
        player = new Warrior(nickname, inventory);
        break;
    case 2:
        player = new Magician(nickname, inventory);
        break;
    case 3:
        player = new Thief(nickname, inventory);
        break;
    case 4:
        player = new Archer(nickname, inventory);
        break;
    default:
        std::cout << "잘못된 입력입니다." << std::endl;
        delete inventory;
        return 1;
    }
    std::cout << "기본포션지급" << std::endl;

    PlayerUI UI;
    CraftUI craftUI;
    AlchemyWorkshop workshop;
    Recipelist recipelist;
    Recipe* recipe = nullptr;
    recipelist.AddRecipe();

    auto& recipes = recipelist.GetRecipes();

    player->getInventory()->AddItem(1, 5);
    player->getInventory()->AddItem(2, 5);

    player->PlayerStatus(UI);

    Travel travel;
   

    int choice = 0;
    int Way = 0;
    int selectWay = 0;
    int SelectItem = 0;

    while (true)
    {
        std::cout << "선택지를 골라주세요" << std::endl;
        std::cout << "0.게임종료 1.훈련 2.스탯 3.모험떠나기 4.인벤토리 5.제작시스템 6.탐험 " << std::endl;
        std::cin >> choice;
        if (choice == 0)
        {
            std::cout << "게임종료" << std::endl;
            break;
        }
        switch (choice)
        {
        case 1:
            player->training();
            continue;
        case 2:
            player->PlayerStatus(UI);
            continue;
        case 3:
            std::cout << "모험떠나기" << std::endl;
            break;
        case 4:
            std::cout << "인벤토리" << std::endl;
            player->getInventory()->PrintAllItems(itemlist);
            while (true)
            {
                std::cout << "0.선택지 1.HP포션 버리기 2.MP포션 버리기" << std::endl;
                std::cin >> SelectItem;
                if (SelectItem == 0)
                {
                    std::cout << "선택지로 돌아갑니다" << std::endl;
                    break;
                }
                switch (SelectItem)
                {
                case 1:
                    if (player->getInventory()->GetItemCount(1) == 0)
                    {
                        std::cout << "남은 HP포션이 없습니다" << std::endl;
                        continue;
                    }
                    std::cout << "HP포션 1개를 버리셨습니다" << std::endl;
                    player->getInventory()->RemoveItem(1, 1);
                    break;
                case 2:
                    if (player->getInventory()->GetItemCount(2) == 0)
                    {
                        std::cout << "남은 MP포션이 없습니다" << std::endl;
                        continue;
                    }
                    std::cout << "MP포션 1개를 버리셨습니다" << std::endl;
                    player->getInventory()->RemoveItem(2, 1);
                    break;
                default:
                    std::cout << "잘못된 선택입니다." << std::endl;
                }
                break;
        case 5:
            while (true)
            {
                int Craftchoice = craftUI.ShowCraftMenu(recipes, *inventory,itemlist);

                if (Craftchoice == 0)
                {
                    break;
                }
                if (Craftchoice <= recipes.size())
                {
                    workshop.CraftItem(*inventory, recipes[Craftchoice - 1]);
                }
            }
            break;
        case 6:
            travel.AddIngredient(*inventory, 8, 1);
            travel.AddIngredient(*inventory, 9, 1);
            travel.AddIngredient(*inventory, 10, 1);
            travel.AddIngredient(*inventory, 11, 1);
            break;
            }
        continue;
        }
        std::cout << "1.직진 2.오른쪽 3.왼쪽 4.캠프로 돌아가기" << std::endl;
        std::cin >> selectWay;
        if (selectWay == 4)
        {
            std::cout << "캠프로 돌아갑니다" << std::endl;
            continue;
        }
        Monster* monster = nullptr;

        switch (selectWay)
        {
        case 1:
            monster = new Robbery();
            monster->MonsterStatus();
            break;
        case 2:
            monster = new Golem();
            monster->MonsterStatus();
            break;
        case 3:
            monster = new Dragon();
            monster->MonsterStatus();
            break;

        }

        while (true)
        {
            if (monster != nullptr && monster->isDead())
            {
                std::cout << "다음 행선지를 골라주세요" << std::endl;
                break;
            }
            std::cout << "0.도망 1.공격 2.스킬사용 3.HP포션 4.MP포션" << std::endl;
            std::cin >> Way;

            if (Way == 0)
            {
                std::cout << "도망쳤습니다." << std::endl;
                break;
            }
            switch (Way)
            {
            case 1:
            {
                if (monster->getSP() <= player->getSP())
                {
                    player->attackMonster(monster);

                    monster->attackPlayer(player);

                }
                else
                {
                    monster->attackPlayer(player);

                    if (player->getHP() <= 0)
                    {
                        std::cout << "플레이어가 사망했습니다..." << std::endl;
                        return 0;
                    }
                    player->attackMonster(monster);
                }
                if (player->getHP() <= 0)
                {
                    std::cout << "플레이어가 사망했습니다..." << std::endl;
                    return 0;
                }
                break;
            }
            break;
            case 2:
            {
                player->useSkill(monster);
                monster->attackPlayer(player);

                if (player->getHP() <= 0)
                {
                    std::cout << "플레이어가 사망했습니다..." << std::endl;
                    return 0;
                }
                break;
            }
            case 3:
                useitem.Use(*player, *player->getInventory(), itemlist, 1, 1);
                break;
            case 4:
                useitem.Use(*player, *player->getInventory(), itemlist, 2, 1);
                break;
            }

        }


    } if (player != nullptr)
        delete player;
    delete inventory;



    return 0;
}

