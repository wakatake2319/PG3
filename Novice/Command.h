#pragma once

class Player; // 前方宣言

class ICommand {
public:
	virtual ~ICommand() = default;
	virtual void Execute(Player& player) = 0;
};
class MoveLeftCommand : public ICommand {
public:
	void Execute(Player& player) override;

};

class MoveRightCommand : public ICommand {
public:
	void Execute(Player& player) override;
};