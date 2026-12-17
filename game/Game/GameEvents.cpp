#include "GameEvents.h"

void GameEvents::Subscribe(IGameEventListener& listener) {
	listeners.push_back(&listener);
}

void GameEvents::NotiflyLvlUp(const std::string& name, int lvl)
{
    for (IGameEventListener* listener : listeners)
    {
        listener->OnLvlUp(name, lvl);
    }
}