#pragma once
#include <vector>
#include "IGameEventListener.h"
class GameEvents
{
private:
	std::vector <IGameEventListener*> listeners;
public:
	void Subscribe(IGameEventListener& listener);
	void NotiflyLvlUp(const std::string& name, int lvl);
};