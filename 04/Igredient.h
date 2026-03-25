#pragma once
#include <string>

class Igredient
{
public:
	Igredient():ID_ (0), Igredientname_(""), Count_(0) {}
	Igredient(int id, const std::string igredientname, int Count): ID_(id), Igredientname_(igredientname), Count_(Count) {}
	
	int getID()const { return ID_; }
	const std::string getigredientname() const { return Igredientname_; }
	int getCount()const { return Count_; }
   
private:
	std::string Igredientname_;
	int ID_;
	int Count_;
};


