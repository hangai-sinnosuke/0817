#include <iostream>
#include <cstdlib>
#include <ctime>
#include "20260817_Prac1_header.h"

using namespace std;

//ピッチングの最小値
const int PITING_MIN = 0;
//最大値
const int PITING_MAX = 3;
//ランダムカウント
const int PROBABILITY = 4;
//ストライクのカウント数
const int STRIKE_COUNT = 3;
//ボールのカウント数
const int BALL_COUNT = 4;
//アウトのカウント数
const int OUT_COUNT = 3;
//ヒットのカウント数
const int HIT_COUNT = 4;

int main(void)
{
    //playerとenemyの変数
    int ply, emy;
    //確率
    int prod;
    //ストライク数をカウントする変数
    int Strike = 0;
    //ボールをカウントする変数
    int Ball = 0;
    //アウトをカウントする変数
    int Out = 0;
    //ヒットをカウントする変数
    int Hit = 0;
    //乱数の初期化
    srand((unsigned int)time(NULL));

    cout << "野球盤ゲームスタートです" << endl;
    cout << "プレイヤーはピッチャーとなり、この回を守り切ってください" << endl;
    //アウト変数がアウトカウントより小さい場合　と　ヒット変数がヒットカウントより小さい場合
    while (Out < OUT_COUNT && Hit < HIT_COUNT)
    {
        cout << "投げる球を選んでください" << endl;
        cout << "0:ストレート "
            << "1:カーブ "
            << "2:スライダー "
            << "3:シンカー"
            << endl;
        //入力範囲
        while (true)
        {
            //入力
            cin >> ply;

            if (PITING_MIN > ply || PITING_MAX < ply)
            {
                cout << "入力に誤りがあります。"
                    << "再度入力してください。"
                    << endl;
            }
            else
            {
                break;
            }
        }


        PitingType(ply);

        //enemyのランダムな数字を与える
        emy = rand() % PROBABILITY;
        //
        prod = rand() % PROBABILITY;
        //playerとenemyのカウントが同じでない場合
        if (ply != emy)
        {
            //prodが0の場合ボール
            if (prod == 0)
            {
                cout << "ボール！" << endl;
                Ball++;
            }
            //0以外ならストライク
            else
            {
                cout << "ストライク！！" << endl;
                Strike++;
            }
        }
        else
        {
            Strike = 0;
            Ball = 0;
            //１だった場合Out
            if (prod == 1)
            {
                cout << "OUT!!!" << endl;
                Out++;
            }
            //1以外ならhit
            else
            {
                cout << "HIT!!" << endl;
                Hit++;
            }
        }
        //ストライク変数がストライクカウントより大きい場合　または　ボール変数がボールカウントより大きい場合
        if (Strike >= STRIKE_COUNT || Ball >= BALL_COUNT)
        {
            //ストライク変数が大きい場合Out変数に加算が入る
            if (Strike >= STRIKE_COUNT)
            {
                Out++;
            }
            //上記出ない場合Hit変数に加算される
            else
            {
                Hit++;
            }

            Strike = 0;
            Ball = 0;
        }

        cout << "B:" << Ball << endl;
        cout << "S:" << Strike << endl;
        cout << "O:" << Out << endl;
        cout << "Runner:" << Hit << endl;

    }


    Result(Out);

    return 0;
}