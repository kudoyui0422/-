#pragma once
#include <string>
#include <vector>

//エピローグ１ページ分の演出データ
struct EpiloguePage
{
	std::string text;    //セリフ（空文字 "" にするとウィンドウが消えて暗転やスチルのみになる）
	int bgGraph;         // 背景画像ハンドル（-1なら真っ黒）
	int faceGraph;       // 顔アイコンハンドル（-1なら顔なし）
	int soundHandle;     // ページ切り替え時に鳴らす効果音（-1ならなし）
	int autoNextFrames;  // 自動で次へ進むフレーム数（0ならEnterキー待ち）

};


class Epilogue
{
private:
	std::vector<EpiloguePage> pages; //演出のタイムライン
	int currentIndex;                //現在のページ番号
	int waitTimer;                   //自動送り用のタイマー
	bool oldKeyEnter;                //エンターキーの押しっぱなし防止

	//共通の顔アイコン（mainから受け取るか、ここで読み込む）
	int hPlayerFace;
	int hNPCFace;

	//各エンド用のスチル画像ハンドル
	
	//各エンド用の効果音ハンドル

public:
	Epilogue();
	~Epilogue();

	//エンド番号（１～５）を受け取って、そのエンド用の演出をセットする
	void Setup(int endType, int playerFaceHandle, int npcFaceHandle);

	// 更新処理（1を返したらエピローグ終了 → STATE_ENDINGへ）
	int Update();

	//描画処理
	void Draw();

	//リセット処理
	void Reset();

};

