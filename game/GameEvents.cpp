#include "GameEvents.h"

void GameEvents::Subscribe(IGameEventListener& listener) {
	listeners.push_back(&listener);
}

void GameEvents::NotiflyLvlUp(const std::string& name, int lvl)
{
<<<<<<< HEAD
    for (IGameEventListener* listener : listeners)
    {
        listener->OnLvlUp(name, lvl);
    }
=======
	
>>>>>>> 2620f7afd42520b787873bb8ea950d9c00b73851
}