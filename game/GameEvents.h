#pragma once
#include <vector>
#include "IGameEventListener.h"
class GameEvents
{
private:
<<<<<<< HEAD
	std::vector <IGameEventListener*> listeners;
=======
	std::vector <IGameEventListener*> listener;
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
public:
	void Subscribe(IGameEventListener& listener);
	void NotiflyLvlUp(const std::string& name, int lvl);
};