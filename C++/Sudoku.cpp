#include <iostream>
#include <string>
#include <ctime>
#include <cmath>
//#include
using namespace std;

class Grid
{
	// struct delgrid;
	void gengrid();
	void rookie();
	void tuff_gong();
	void hard_seed();
	int zero;
	void genzero();
	struct gridmkr;
	string Fname;
	string Lname;
	int score{20};
	void ansgrid();

public:
	int hints = 0;
	char playloop = 'y';
	int gridans[5][5];
	int grid[5][5];
	void hintloc(int, int);
	void difficulty();
	void getfname(string);
	void getlname(string);
	void printname();
};

void Grid::getfname(string fname)
{
	// string fname;
	// getline(std::cin, fname);
	Fname = fname;
}
void Grid::getlname(string lname)
{
	// string lname;
	// getline(std::cin, lname);
	Lname = lname;
}
void Grid::printname()
{
	std::cout << "Your name is " << Fname << Lname << std::endl;
}

void Grid::gengrid()
{
	int gennum;
	int count = 0;
	bool passed = false;
	bool going = false;
	std::srand(time(NULL));
	std::cout << "Generating a new grid for the player" << std::endl;

	srand(time(NULL));
	int ender = 1;
	do
	{
		for (int i = 0; i < 6; i++)
		{
			for (int j = 0; j < 6; j++)
			{
				bool checkc = false;
				bool checkr = false;
				int checking = 0;
				do
				{
					checkc = false;
					checkr = false;
					grid[i][j] = rand() % 6 + 1;

					for (int k = 0; k < j; k++)
					{
						if (grid[i][k] == grid[i][j])
						{
							checkr = true;
							checking++;
						}
					}
					for (int l = 0; l < i; l++)
					{
						if (grid[l][j] == grid[i][j])
						{
							checkc = true;
							checking++;
						}
					}
					if (checking >= 1000)
					{
						ender = 0;
						break;
					}
					else
					{
						ender = 1;
					}
				} while (((checkc == true) || (checkr == true)) && (checking < 10));
				if (ender != 1)
				{
					break;
				}
				gridans[i][j] = grid[i][j];
			}
			if (ender != 1)
			{
				break;
			}
		}
	} while (ender != 1);
	//
	/* 	for (int i = 0; i < 6; i++)
		{
			for (int j = 0; j < 6; j++)
			{

				// std::cout << grid[i][j] << " | ";
			}
			// std::cout << std::endl;
		} */

	// cout << "\n\n\n\n\n\n\n";

	// genzero();

	// delgrid();
}
void Grid::ansgrid()
{
	for (int i = 0; i < 6; i++)
	{
		for (int j = 0; j < 6; j++)
		{
			gridans[i][j] = grid[i][j];
			// std::cout << gridans[i][j] << " | ";
		}
		std::cout << std::endl;
	}
}

void Grid::difficulty()
{
	int diff;
	std::cout << "What difficulty are you willing to play?" << std::endl;
	std::cout << "\t1. Rookie (1 hint per game)\n\t2. Tuff Gong (2 hint per game)\n\t3. Tuff Seed (3 hint per game)\n";
	std::cin >> diff;
label:
	switch (diff)
	{
	case 1:
		// hints = 1;
		rookie();
		break;
	case 2:
		tuff_gong();
		break;
	case 3:
		hard_seed();
		break;
	default:
		std::cout << "Enter a valid number:";
		std::cin >> diff;
		goto label;
	}
	hintloc(hints, playloop);
}

void Grid::rookie()
{
	hints = 1;
	gengrid();
	zero = 10;
	genzero();

	// genzero(zero);
}
void Grid::tuff_gong()
{
	hints = 2;
	gengrid();
	// gengrid();
	zero = 15;
	genzero();
}
void Grid::hard_seed()
{
	hints = 3;
	gengrid();
	zero = 20;
	genzero();
}

void Grid::hintloc(int hints, int playloop)
{
	int cnt;
	// hints = hints - 1;
	char hinter;
	std::cout << "Would you like a hint?\n(y/n)\n";
	cin >> hinter;

	while (hinter == 'y')
	{

		if (hints < 0)
		{
			std::cout << "\nYou no longer have anymore hints";
			system("cls");
			std::cout << "\t\t\t\t\t\t\tGame Over\n";
			system("pause");
			std::cout << "Do you want to play again?\ny/n";
			std::cout << "\t\t\t";
			std::cin >> playloop;
			system("pause");
			return;
		}
		if (hints >= 0)
		{

			hints -= 1;
			cnt = 0;
			for (int i = 0; i < 6; i++)
			{
				for (int j = 0; j < 6; j++)
				{
					if (grid[i][j] == 0)
					{
						if (/* (grid2[i][j] == ) && */ (cnt == 0))
						{
							grid[i][j] = gridans[i][j];
							cnt++;
						}
					}
				}
			}
		}
		system("cls");
		for (int i = 0; i < 6; i++)
		{
			for (int j = 0; j < 6; j++)
			{
				std::cout << grid[i][j] << " | ";
			}
			std::cout << std::endl;
		}
	}
	system("pause");
}
void Grid::genzero()
{
	srand(time(NULL));
	int row;
	int col;
	int sub; 
	// if (zero == 20)
	// {
	// 	sub = 4;
	// }
	// else if (zero == 15)
	// {
	// 	sub = 5;
	// }
	// else
	// {
	// 	sub = 2;
	// }
	// std::cout << "\n\n\n\n\n\n\n";
	for (int i = 0; i < zero; i++)
	{
		row = rand() % 6;
		col = rand() % 6;
		while (grid[row][col] == 0)
		{
			row = rand() % 6;
			col = rand() % 6;
		}
		grid[row][col] = 0;
	}
	for (int i = 0; i < 6; i++)
	{
		for (int j = 0; j < 6; j++)
		{
			std::cout << grid[i][j] << " | ";
		}
		std::cout << std::endl;
	}
}

/* void Grid::answerpcker()
{

	std::cout << "Please enter a number to be entered. ";
	std::cin >>
			for (int i = 0; i < 6; i++)
		{
			for (int j = 0; j < 6; j++)
			{
				if (grid[i][j] == 0)
				{
					if (/* (grid2[i][j] == ) &&  (cnt == 0))
					{
						grid[i][j] = gridans[i][j];
						cnt++;
					}
				}

} */

int main()
{

	Grid mkr;
	while (mkr.playloop != 'n')
	{
		system("cls");
		char play;
		string first;
		std::cout << "Hello new user!" << std::endl;
		std::cout << "Welcome to Six Love." << std::endl;
		system("pause");
		system("cls");
		std::cout << "There are 3 difficulty levels for this game. " << std::endl;
		std::cout << "\t1. Rookie \n\t2. Tuff Gong\n\t3. Hard Seed  ";
		std::cout << "You are going to be shown a grid of numbers.\nThis grid will have numbers missing from 1 - 6.\n";
		std::cout << "Will then be prompted to choose a number for the row of the grid then the column of the grid.";
		std::cout << "\nThe location of the grid will be then choosen to fill a number to fill the grid." << std::endl;
		std::cout << "Each difficulty will be given the number of hints that it is numbered with." << std::endl;
		std::cout << "Do you want to play the game? \t (y/n)\n";
		std::cin >> play;
		if (play == 'y')
		{
			std::cout << "Okay. Let's begin.";
			std::cout << "What is your first name?\n\t";
			std::cin >> first;
			mkr.getfname(first);
			std::cout << "What is your last name?\n\t";
			string last;
			std::cin >> last;
			mkr.getlname(last);
			mkr.difficulty();
			char option = 'y';

			std::cout << "Would you like to play again ? (y/n) \n\n";
			std::cin >> mkr.playloop;
		}
		if (play == 'n')
		{
			std::cout << "See you later!";
			system("exit");
		}
	}
	return 0;
}