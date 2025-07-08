#include "game.hpp"


bool useOptimalPlay()
{
	std::cout << "\nDo you want the computer to play optimally? (y/n)\n";

	char answer{ 'Y' };
	std::cin >> answer;

	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

	answer = std::toupper(answer);

	if (answer != 'N' && answer != 'Y')
	{
		std::cout << "\nInvalid answer. The Computer will not play optimally.\n\n";
		return false;
	}

	return answer == 'Y';
}


int main(void)
{
	std::cout << "\nWelcome to rock paper scissors\n"
		<< "------------------------------------\n\n";

	Game game;

	while (true)
	{
		bool optimalPlay = useOptimalPlay();

		Game::Choice playerChoice = game.GetPlayerChoice();
		Game::Choice computerChoice;

		if (!optimalPlay)
			computerChoice = game.GetComputerChoice();
		else
			computerChoice = game.GetBestResponse(playerChoice);

		Game::Winner winner = game.GetWinner(playerChoice, computerChoice);

		std::cout
			<< "\n\n"
			<< "You chose "
			<< game.GetPlayer(playerChoice)
			<< std::endl;

		std::cout
			<< "\n"
			<< "The computer chose "
			<< game.GetPlayer(computerChoice)
			<< std::endl;

		// Print winner
		if (winner == Game::Winner::None)
			std::cout << "Draw!\n";
		else if (winner == Game::Winner::Player)
			std::cout << "You won!\n";
		else
			std::cout << "The computer won!\n";


		std::cout << "\nDo you want to play again (y/n)?: ";
		char answer = std::toupper(std::cin.get());

		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

		if (answer == 'N')
		{
			std::cout << "Session being terminated...\n";
			exit(0);
		}
		else if (answer != 'Y')
		{
			std::cout << "Wrong choice! Session being terminated...\n";
			exit(0);
		}

		std::cout << "\e[1;1H\e[2J";

	}

	return 0;
}
