#pragma once

#include <cstdint>
#include <limits>
#include <iostream>

class Game
{
public:
	enum class Choice {
		Rock = 0,
		Paper = 1,
		Scissors = 2
	};

	enum class Winner {
		None = 0,
		Computer,
		Player
	};

public:
	Game();
	~Game() = default;

	Choice GetPlayerChoice();
	Choice GetComputerChoice();
	Choice GetBestResponse(Choice choice);
	Winner GetWinner(Choice playerChoice, Choice computerChoice);
	const char* GetPlayer(Choice choice);
};