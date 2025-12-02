#pragma once
#include "IScene.h"
#include "InputHandler.h"

class StageScene : public IScene {
private:
	InputHandler* inputHandler_ = nullptr;
	ICommand* icommand_ = nullptr;
	Player* player_;

public:
	StageScene();

	void Initialize() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;
};
