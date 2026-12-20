#pragma once

#include <iostream>
#include <string>
#include <vector>
#include <filesystem>
#include <fstream>
#include <random>

#include "Reference_Files.h"
#include "Add_Game.h"

using namespace std;
using std::filesystem::current_path;
using std::filesystem::path;
using std::filesystem::u8path;

class Ashley
{
private:

public:
	Ashley();
	void statIterate(Reference_Files aRF, Add_Game& aGame, std::mt19937 aGen, string aDecision, string secondDecision, string thirdDecision, string fourthDecision, string fifthDecision, string sixthDecision, string seventhDecision, string eighthDecision);
	void miscIterate(Reference_Files aRF, Add_Game& aGame, string aDecision, std::mt19937 aGen);
	void buildIterate(Reference_Files aRF, Add_Game& aGame, string aDecision, std::mt19937 aGen);
	void breakArts(Reference_Files aRF, Add_Game& aGame, string aDecision, std::mt19937 aGen, string secondDecision);
	void chainCost(Reference_Files aRF, Add_Game& aGame, std::mt19937 aGen, string aDecision);
	void abilityCost(Reference_Files aRF, Add_Game& aGame, std::mt19937 aGen);
	void ultiSpells(Reference_Files aRF, Add_Game& aGame, std::mt19937 aGen);
	void abiFrame(Reference_Files aRF, Add_Game& aGame, std::mt19937 aGen);
	void earlyTeleport(Reference_Files aRF, Add_Game& aGame, int patchId);
	void teleportAnywhere(Reference_Files aRF, Add_Game& aGame, int patchId);
};