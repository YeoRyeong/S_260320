#pragma once
#include "Actor.h"


class AWeapon;
class AItem;
class UStatus;

class APlayer : public AActor
{
public:
	APlayer();
	~APlayer();

	AWeapon* Weapon;
	AItem* Item;
	UStatus* stat;

	void Move();
};

