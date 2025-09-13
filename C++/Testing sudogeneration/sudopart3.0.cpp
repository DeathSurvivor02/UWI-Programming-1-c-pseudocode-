#include <iostream>
#include <string>
#include <ctime>
#include <cmath>
//#include
using namespace std;

class Grid
{

private:
	void rookie();
	void tuff_gong();
	void hard_seed();

	std::string Fname;
	std::string Lname;

	int score{20};
	int hints;
	// int

public:
	int count = 0;
	int grid[5][5];
	int dupgrid[5][5];
	int grid2[5][5];
	void datacheck();
	void difficulty();
	void showgrid();
	void getfname(std::string);
	void getlname(std::string);
	void printname();
	void answergrid();
	void showgridans();
	void gridgen();
	bool gridgen2();
	bool chkrow(int, int);
	bool chkcol(int, int);
	bool check(int, int, int);
	bool datcheck(int, int, int);
	bool make0(int &, int &);
	void finishgen();
};

bool Grid::chkrow(int num, int i)
{
	for (int k = 0; k < 6; k++)
	{
		if (dupgrid[i][k] == num)
		{
			return true;
		}
	}
	return false;
}
bool Grid::chkcol(int num, int j)
{
	for (int k = 0; k < 6; k++)
	{
		if (dupgrid[k][j] == num)
		{
			return true;
		}
	}
	return false;
}
bool Grid::check(int i, int j, int num)
{
	return !chkrow(num, i) && !chkcol(num, j) /* && !checkgrid(i, j, num) */;
}
void Grid::datacheck()
{
	for (int i = 0; i < 6; i++)
	{
		for (int j = 0; j < 6; j++)
		{
			dupgrid[i][j] = 0;
		}
	}
}
void Grid::answergrid()
{
	std::cout << "\n";
	for (int i = 0; i < 6; i++)
	{
		std::cout << " ";
		for (int j = 0; j < 6; j++)
		{
			std::cout << grid2[i][j] << " ";
		}
		std::cout << "\n";
	}
}
void Grid::showgrid()
{
	std::cout << "\n\t";
	for (int i = 0; i < 6; i++)
	{
		std::cout << i << "  ";
	}
	std::cout << std::endl;
	for (int i = 0; i < 6; i++)
	//take out
	{
		std::cout << " ";
		std::cout << i << " ";
		for (int j = 0; j < 6; j++)
		{
			cout << grid2[i][j] << " | ";
		}
		std::cout << std::endl;
	}
}
void Grid::showgridans()
{
	std::cout << std::endl;
	for (int i = 0; i < 6; i++)
	{
		std::cout << " " << i << " | ";
		for (int j = 0; j < 6; j++)
		{
			std::cout << grid2[i][j] << " ";
		}
		cout << std::endl;
	}
}
void Grid::gridgen()
{
	srand(time(NULL));
	int row = 0;
	int col = 0;
	int random = 0;
	bool going = false;
	bool going2 = false;
	for (int i = 0; i < 10; i++)
	{
		while (going == false && going2 == false)
		// label:
		{
			row = rand() % 6 + 1;
			col = rand() % 6 + 1;
			random = rand() % 6 + 1;
			if (!chkrow(random, row))
			{
				if (!chkcol(random, col))
				{
					dupgrid[row][col] = random;
					going = true;
					going2 = true;
				}
				else
				{
					going2 = false;
					// break;
				}
			}
			else
			{
				going = false;
				// break;
			}
		}
	}
}

bool Grid::make0(int &i, int &j)
{
	for (i = 0; i < 6; i++)
	{
		for (j = 0; j < 6; j++)
		{
			if (dupgrid[i][j] == 0)
			{
				return true;
			}
		}
	}
	return false;
}

bool Grid::gridgen2()
{
	int i, j;
	count++;
	if (!make0(i, j))
	{
		return true;
	}
	for (int num = 1; num <= 6; num++)
	{
		if (check(i, j, num))
		{
			dupgrid[i][j] = num;
			if (gridgen2())
			{
				return true;
			}
			dupgrid[i][j] = 0;
		}
	}
	return false;
}

void Grid::getfname(std::string fname)
{
	// string fname;
	// getline(std::cin, fname);
	Fname = fname;
}
void Grid::getlname(std::string lname)
{
	// string lname;
	// getline(std::cin, lname);
	Lname = lname;
}
void Grid::printname()
{
	std::cout << "Your name is " << Fname << Lname << std::endl;
}
void Grid::finishgen()
{

	datacheck();
	srand(time(NULL));
	gridgen();
	gridgen2();
	for (int i = 0; i < 6; i++) 
	{
		for (int j = 0; j < 6; j++)
		{
			grid2[i][j] = grid[i][j];
		}
	}
	showgridans();

}
void Grid::difficulty()
{
	int diff;
	bool passed = false;

	// change back in the "LABEL" thingy!!!!

	while (passed != true)
	{
		std::cout << "What difficulty are you willing to play?" << std::endl;
		std::cout << "\t1. Rookie (1 hint per game)\n\t2. Tuff Gong (2 hint per game)\n\t3. Tuff Seed (3 hint per game)\n";
		std::cin >> diff;

		switch (diff)
		{
		case 1:
			hints = 1;
			rookie();
			showgridans();
			showgrid();
			passed = true;
			break;

		case 2:
			hints = 2;
			tuff_gong();
			showgridans();
			passed = true;
			break;

		case 3:
			hints = 3;
			hard_seed();
			passed = true;
			break;

		default:
			std::cout << "Please enter a proper value to play the game" << std::endl;
		}
	}
}
void Grid::rookie()
{
	int col = 0, row = 0;
	// std::cout << "Rookie function goes here";
	finishgen();
	for (int i = 0; i < 10; i++)
	{
		row = rand() % 6 + 1;
		col = rand() % 6 + 1;
		while (grid[row][col] == 0)
		{
			row = rand() % 6 + 1;
			col = rand() % 6 + 1;
		}
		grid2[row][col] = 0;
		
	}
}
void Grid::tuff_gong()
{
	int col = 0, row = 0;
	// std::cout << " Tuff Gong function goes here";
	for (int i = 0; i < 10; i++)
	{
		row = rand() % 6 + 1;
		col = rand() % 6 + 1;
		while (grid[row][col] == 0)
		{
			row = rand() % 6 + 1;
			col = rand() % 6 + 1;
		}
		grid2[row][col] = 0;
	}
}
void Grid::hard_seed()
{
	int col = 0, row = 0;
	// std::cout << " Hard Seed function goes here";
	for (int i = 0; i < 10; i++)
	{
		row = rand() % 6 + 1;
		col = rand() % 6 + 1;
		while (grid[row][col] == 0)
		{
			row = rand() % 6 + 1;
			col = rand() % 6 + 1;
		}
		grid2[row][col] = 0;
	}
}

int main()
{
	Grid mkr;
	char play;
	std::string first;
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
	std::cout << "Do you want to play the game? \t (yes/no)\n";
	std::cin >> play;
	if (play == 'y')
	{
		std::cout << "Okay. Let's begin.";
		std::cout << "What is your first name?\t";
		std::cin >> first;
		mkr.getfname(first);
		std::cout << "What is your last name?\t";
		std::string last;
		std::cin >> last;
		mkr.getlname(last);
		mkr.difficulty();
	}
	if (play == 'n')
	{
		cout << "See you later!";
		system("exit");
	}
	return 0;
}
