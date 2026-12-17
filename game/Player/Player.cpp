#include "Player.h"
#include "CharacterFactory.h"
#include <fstream>
#include <utility>

void Player::Create(std::unique_ptr<NPC> character)
{
    currentCharacter = std::move(character);
}

NPC* Player::GetCharacter() { return currentCharacter.get(); }
const NPC* Player::PeekCharacter() const { return currentCharacter.get(); }

bool Player::Save(const std::string& filename) const
{
    if (!currentCharacter) return false;
    std::ofstream file(filename, std::ios::trunc);
    if (!file) return false;
    file << "PROJECT1_SAVE_V1\n" << static_cast<int>(currentCharacter->GetClass()) << '\n';
    currentCharacter->Save(file);
    file.close();
    return static_cast<bool>(file);
}

bool Player::Load(const std::string& filename)
{
    std::ifstream file(filename);
    if (!file) return false;
    std::string header;
    int classNumber = 0;
    if (!(file >> header) || header != "PROJECT1_SAVE_V1" || !(file >> classNumber)) return false;
    auto character = CreateCharacter(static_cast<PlayerClass>(classNumber));
    if (!character || !character->Load(file)) return false;
    currentCharacter = std::move(character);
    return true;
}
