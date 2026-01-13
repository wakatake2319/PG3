#include "GameManager.h"
#include <Novice.h>
#include <iostream>
#include <thread>
#include <windows.h>

using namespace std;

void PrintThread(uint32_t num) { cout << "thread " << num << endl; }

const char kWindowTitle[] = "LE2D_12_タケウチ_ハルカ";

// Windowsアプリでのエントリーポイント(main関数)
int WINAPI WinMain(HINSTANCE, HINSTANCE, LPSTR, int) {

	AllocConsole(); // コンソール生成

	// 出力表示
	FILE* fp;
	if (freopen_s(&fp, "CONOUT$", "w", stdout) != 0) {
		return -1; 
	}

	// ライブラリの初期化
	Novice::Initialize(kWindowTitle, 1280, 720);

	thread t1(PrintThread, 1);
	t1.join();

	thread t2(PrintThread, 2);
	t2.join();

	thread t3(PrintThread, 3);
	t3.join();

	// ゲームマネージャ生成
	GameManager* gameManager = new GameManager();

	// ゲーム実行
	gameManager->Run();

	// 解放
	delete gameManager;

	// ライブラリの終了
	Novice::Finalize();

	return 0;
}
