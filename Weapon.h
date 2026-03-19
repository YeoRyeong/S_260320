#pragma once
#include "Item.h"

class UWeapon : AItem
{
public:
	UWeapon();
	~UWeapon();


	int Damage; // 무기 데미지
	std::string Text; // 무기설명

	
	bool bIsWear; // 장비 착용

};

