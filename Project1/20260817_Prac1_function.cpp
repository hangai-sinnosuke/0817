#include <iostream>

using namespace std;

#include "20260817_Prac1_header.h"

void PitingType(int piting)
{
	//入力された数字に応じてコメントが出る
	switch (piting)
	{
	case 0:
		cout << "ストレートを投げました" << endl;
		break;
	case 1:
		cout << "カーブを投げました" << endl;
		break;
	case 2:
		cout << "スライダーを投げました" << endl;
		break;
	case 3:
		cout << "シンカーを投げました" << endl;
		break;

	}
}


void Result(int out)
{
	//Outが３以上の場合playerの勝利
	if (out >= 3)
	{
		cout << "PLAYER WINNER!!" << endl;
	}
	//Outが３以下であればCPUの勝利
	else
	{
		cout << "CPU WINNER!!" << endl;
	}
}