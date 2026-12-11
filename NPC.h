#pragma once
#include <string>
#include "DxLib.h"
#include "Player.h"

class Field;

class NPC
{
	void Image_Load();



private:
	int playerGraph;  //画像の識別番号
	int hImage;
	float x, y;
	float velocity;
	bool onGround;
	Field* field; //前方宣言をしたことで、エラーがなくなる

	//メッセージのページ番号を管理する変数
	int messageIndex;

public:
	NPC(); //コンストラクター（初期化）
	~NPC(); //デクストラクター（解放）
	void Update(); //計算・更新処理
	void Draw(); //描画処理

	//messageIndexに応じたセリフを返すように関数化
	std::string GetMessage();

	//現在のメッセージのページ番号を取得する関数
	int GetMessageIndex() const { return messageIndex; }

	//メッセージを次のページに進める関数
	void AdvanceMessage() { messageIndex++; }

	//会話が終わった時や、最初から話すときのためにリセット
	void ResetMessage() { messageIndex = 0; }


	//2周目開始時に座標や状態を初期化する関数（画像は消さない)
	void Reset()
	{
		x = 580;      // NPC.cpp のコンストラクタと同じ初期X座標
		y =150;      // NPC.cpp のコンストラクタと同じ初期Y座標
		velocity = 0.0f;
		onGround = false;
		messageIndex = 0;
	}

	//main等からFieldのアドレスを受け取る
	void SetField(Field* f) { field = f; }
	int GetX() const { return x; }
	int GetY() const { return y; }
	int GetWindth() const { return 128; } //NPCの横幅
	int GetHeight() const { return 128; } //NPCの立幅

};

