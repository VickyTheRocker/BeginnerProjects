#include<iostream>

int main()
{
	int a[3] = { 1, 2, 3 };
	int w;
	std::string b[3] = { "Rock", "Paper", "Scissor" };
	int uc, cc, c;

	while (true)
	{
		std::cout << "Enter 1 for Rock.\n";
		std::cout << "Enter 2 for Paper.\n";
		std::cout << "Enter 3 for Scissor.\n";
		std::cout << "Enter your choice:\n";
		std::cin >> uc;

		cc = a[(std::rand() % 3)] - 1;

		std::cout << "You chose: " << b[uc - 1] << "\n";
		std::cout << "Computer choose: " << b[cc] << "\n";

		if (a[uc - 1] == 1)
		{
			if (a[cc] == 3)
			{
				w = 1;
			}
			else if (a[cc] == 2)
			{
				w = 0;
			}
			else
			{
				w = -1;
			}
		}
		else if (a[uc - 1] == 2)
		{
			if (a[cc] == 1)
			{
				w = 1;
			}
			else if (a[cc] == 3)
			{
				w = 0;
			}
			else
			{
				w = -1;
			}
		}
		else
		{
			if (a[cc] == 2)
			{
				w = 1;
			}
			else if (a[cc] == 1)
			{
				w = 0;
			}
			else
			{
				w = -1;
			}
		}

		if (w == 1)
		{
			std::cout << "You won!\n";
		}
		else if (w == 0)
		{
			std::cout << "You lose!\n";
		}
		else
		{
			std::cout << "Tie!\n";
		}

		std::cout << "Do you want to play again?\n";
		std::cout << "Enter 1 for YES.\n";
		std::cout << "Enter 2 for NO.\n";
		std::cin >> c;

		if (c == 2)
		{
			std::cout << "Session being terminated...\n";
			exit(0);
		}
		else if (c != 1)
		{
			std::cout << "Wrong choice! Session being terminated...\n";
			exit(0);
		}
		else
		{
			std::cout << "\e[1;1H\e[2J";
			cc = 0;
			uc = 0;
		}
	}



	return 0;
}
