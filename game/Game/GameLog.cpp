#include "GameLog.h"
#include <iostream>

void GameLog::OnLvlUp(const std::string& name, int lvl)
{
	std::cout << "[LOG]" << name << " Достиг уровня " << lvl << '\n';
};