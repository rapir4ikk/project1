#include "GameStatistics.h"
#include <iostream>

void GameStatistics::OnLvlUp(const std::string& name, int lvl)
{
	++lvlUps;
}

void GameStatistics::Show() const
{
	std::cout << "Повышение уровня: " << lvlUps << '\n';
}