#pragma once
#include "IScene.h"

class StageScene : public IScene {

public:
	void Initialize() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;

private:
	int posX = 0;       // X座標
	int posY = 0;       // Y座標
	float speed = 0.0f; // 移動速度
};