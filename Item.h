#pragma once
#include"Actor.h"
#include<string>

class AItem :public AActor
{
public:
	AItem();
	~AItem();

	int Type; // 필터용
	
	// 아이템 크기

	void Active();// 사용
	void Dump() // 버리기
};

