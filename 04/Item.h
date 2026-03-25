#pragma once
#include <string>

class Item
{
public:
    Item() : ID_(0), Itemname_(""), Value_(0) {}

    Item(int id, const std::string& name, int value) : ID_(id), Itemname_(name), Value_(value) {}
    
    int getID() const {return ID_;}
    const std::string& getItemname() const {return Itemname_;}
    int getValue() const {return Value_;}

private:
    int ID_;
    std::string Itemname_;
    int Value_;
};