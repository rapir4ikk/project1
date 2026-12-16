#pragma once
#include "IGameEventListener.h"

class GameStatistics : public IGameEventListener
{
private:
	unsigned int lvlUps = 0; //сколько уровней повысили за игр сессию
public:
	void OnLvlUp(const std::string& name, int lvl) override;
	void Show() const;
};
