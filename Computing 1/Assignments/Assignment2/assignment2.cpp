#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>


//global variables
int grid[5][5] = {{}};

//function definitions
bool gameRules();
int Difficulty();
void Rookie();
void Tuff_Gong();
void Hard_Seed();

//class constructors

int main()
{
	srand(time(NULL));
	std::string Name;
	int diff = 0; //Difficulty();
	bool result = gameRules();
	if (result == true)
	{
		std::cout << "Hello what is your name?" << std::endl;
		std::cin >> Name;
		diff = Difficulty();
		std::cout << "Hello " << Name << std::endl;

		while (loop == true)
		{
			switch (diff)
			{
			case 1:
				Rookie();
				break;
			case 2:
				Tuff_Gong();
				break;
			case 3:
				Hard_Seed();
				break;
			default:
				std::cout << "Please enter a valid number." << std::endl;
				std::cin >> diff;
			}
		}

		return 0;
	}
	if (result == false)
	{
		return 1;
	}
}

bool gameRules()
{
	bool working = true;
	char play = ' ';
	std ::cout << " These are the instructions for the game SIX LOVE!" << std::endl;
	std::cout << "The player will choose a level of difficulty in which they have to play the game" << std::endl;
	std::cout << "The difficulty levels are as follow" << std::endl;
	std::cout << "1. Rookie.\t This is the beginner level of the game.\t (1 Hint)" << std::endl;
	std::cout << "2. Tuff Gong.\t This is the intermediate level of the game.\t (2 Hints)" << std::endl;
	std::cout << "3. Hard Seed.\t This is the toughest level of the game.\t (3 Hints)" << std::endl;
	std::cout << "Each time a player uses a hint, the score will be reduced by 2 to the power of the amount of hints used before the game is completed." << std::endl;
	std::cout << " Once all of the hints have been used the Game will end." << std::endl;
	std::cout << " Do you wish to play the game? yes (y) or no (n)" << std::endl;
	std::cin >> play;
	while (working == true)
	{
		if (play == 'y')
		{
			std::system("cls");
			working == false;
			return true;
			// break;
		}

		if (play == 'n')
		{
			std::cout << "Come again! " << std::endl;
			working == false;
			return false;
			// break;
		}

		while ((play != 'n') && (play == 'y'))
		{
			std::cout << " Please enter a valid letter." << std::endl;
			working == true;
			std::cin >> play;
		}
	}
}

int Difficulty()
{
	int difficulty = 0;
	std::cout << "Please select a number that corresponds to the difficulty you wish to play." << std::endl;
	std::cout << "1. Rookie\n2. Tuff Gong.\n3. Hard Seed " << std::endl;
	std::cin >> difficulty;
	return difficulty;
}
