#pragma once
#include "IScene.h"
#include "InputHandler.h"
#include "MapLoader.h"

class StageScene : public IScene {
private:
	InputHandler* inputHandler_ = nullptr;
	ICommand* icommand_ = nullptr;
	Player* player_;
	MapLoader mapLoader_;


public:
	StageScene();

	void Initialize() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;
};
