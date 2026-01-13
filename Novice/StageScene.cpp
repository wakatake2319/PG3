#include "StageScene.h"
#include <Novice.h>
#include <corecrt_math.h>
#include "Player.h"

StageScene::StageScene() : player_(nullptr), inputHandler_(nullptr), icommand_(nullptr) {}

void StageScene::Initialize() {
	inputHandler_ = new InputHandler();

	inputHandler_->AssingMoveLeftCommand2PressKeyA();
	inputHandler_->AssingMoveRightCommand2PressKeyD();

	player_ = new Player();
	player_->Init();

	mapLoader_.LoadAsync("NoviceResources/map.csv");
}

void StageScene::Update(char* keys, char* preKeys) {
	// スペースキーで次のシーン（クリア）へ
	if (keys[DIK_SPACE] && !preKeys[DIK_SPACE]) {
		sceneNo = CLEAR;
	}

	icommand_ = inputHandler_->HandleInput();

	if (this->icommand_) {
		icommand_->Execute(*player_);
	}
	player_->Update();
	
}

void StageScene::Draw() {

	Novice::ScreenPrintf(0, 0, "Curernt Scene : Stage");
	Novice::ScreenPrintf(0, 30, "Push Space : Next Scene");


    ///

	// 自機
	player_->Draw();

	    if (!mapLoader_.IsLoaded()) {
		Novice::ScreenPrintf(0, 0, "Loading...");
		return;
	}

	Map& map = mapLoader_.GetMap();
	const int chipSize = 32;

	for (int y = 0; y < map.height; y++) {
		for (int x = 0; x < map.width; x++) {
			int chip = map.chips[y * map.width + x];

			if (chip == 1) {
				Novice::DrawBox(x * chipSize, y * chipSize, chipSize, chipSize, 0.0f, 0x00FF00FF, kFillModeSolid);
			}
		}
	}

}