#include <ctime>

#include "game.hpp"

Game::Game()
{
	// seed with current time
	std::srand(std::time(nullptr));
}

Game::Choice Game::GetComputerChoice()
{
	Choice computerChoice = static_cast<Choice>(std::rand() % 3);
	return computerChoice;
}

Game::Choice Game::GetPlayerChoice()
{
	std::cout << "Enter 1 for Rock.\n";
	std::cout << "Enter 2 for Paper.\n";
	std::cout << "Enter 3 for Scissor.\n";

	int playerChoice;

	do
	{
		playerChoice = -100;
		std::cout << "\nEnter your choice(1-3): " << std::flush;
		std::cin >> playerChoice;

		if (std::cin.fail())
		{
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
			playerChoice = -100;
			continue;
		}

		playerChoice--;
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

	} while (playerChoice < 0 || playerChoice > 2);


	return static_cast<Choice>(playerChoice);
}

Game::Choice Game::GetBestResponse(Choice choice)
{
	return choice == Choice::Rock ? Choice::Paper
		: choice == Choice::Paper ? Choice::Scissors
		: Choice::Rock;
}

Game::Winner Game::GetWinner(Choice playerChoice, Choice computerChoice)
{
	if (playerChoice == computerChoice)
		return Winner::None;

	switch (playerChoice)
	{
	case Choice::Rock:
		return computerChoice == Choice::Paper ? Winner::Computer : Winner::Player;
	case Choice::Paper:
		return computerChoice == Choice::Scissors ? Winner::Computer : Winner::Player;
	case Choice::Scissors:
		return computerChoice == Choice::Rock ? Winner::Computer : Winner::Player;
	default:
		throw std::invalid_argument("You did something wrong!");
	}

	return Winner::None; // Doesn't matter
}

const char* Game::GetPlayer(Choice choice)
{
	if (choice == Choice::Paper)
		return "Paper";
	else if (choice == Choice::Rock)
		return "Rock";
	else
		return "Scissors";
}