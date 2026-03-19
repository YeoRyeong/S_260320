#pragma once
class UStatus
{
public:
	UStatus();
	~UStatus();

	int HP;
	int MP;
	int Stamina;

	int Str; // 힘
	int Int; // 지력
	int Dex; // 솜씨
	int Will; // 의지
	int Luck; // 행운

	int Damage; // 공격력
	int MagicDamage; // 마법공격력
	int Critical; // 크리티컬
	int CriticalDamage; // 크리티컬 피해

	int Defense; // 방어력

	int Speed; // 이동속도
};

