// #ifndef SUDOKU_H_INCLUDED
// #define SUDOKU_H_INCLUDED
#include <iostream>
#include <random>
#include <cstdlib>
#include <ctime>
#include <chrono>
#include <stdlib.h>
#define UNASSIGNED 0

using namespace std;
int cnt = 0;
class sudoku
{
public:
	int comp[6][6];
	int data[6][6];
	int arr[6][6];

	void getdata()
	{
		for (int i = 0; i < 6; i++)
		{
			for (int j = 0; j < 6; j++)
			{
				data[i][j] = 0;
			}
		}
	}
	void anssudoku()
	{
		cout << "\n";
		for (int i = 0; i < 6; i++)
		{
			cout << " ";
			for (int j = 0; j < 6; j++)
			{
				cout << data[i][j] << " ";
				if (j == 2 || j == 5)
				{
					cout << " | ";
				}
			}
			cout << "\n";
			if (i == 2 || i == 5)
			{
				cout << "--------------------------" << endl;
			}
		}
	}
	void showsudoku()
	{
		cout << "\n     ";
		for (int i = 0; i < 6; i++)
		{
			if (i == 3 || i == 6)
			{
				cout << "   ";
			}
			cout << i << " ";
		}
		cout << "\n    -------------------------" << endl;

		for (int i = 0; i < 6; i++)
		{
			cout << " ";
			cout << i << " | ";
			for (int j = 0; j < 6; j++)
			{
				cout << arr[i][j] << " ";
				if (j == 8)
				{
					cout << "| ";
				}
				if (j == 2 || j == 5)
				{
					cout << " | ";
				}
			}
			cout << "\n";
			if (i == 2 || i == 5)
			{
				cout << "    -------------------------" << endl;
			}
		}
		cout << "    -------------------------" << endl;
	}
	void solshow()
	{
		cout << "\n     ";
		for (int i = 0; i < 6; i++)
		{
			if (i == 3 || i == 6)
			{
				cout << "   ";
			}
			cout << i << " ";
		}
		cout << "\n    -------------------------" << endl;

		for (int i = 0; i < 6; i++)
		{
			cout << " ";
			cout << i << " | ";
			for (int j = 0; j < 6; j++)
			{
				cout << comp[i][j] << " ";
				if (j == 8)
				{
					cout << "| ";
				}
				if (j == 2 || j == 5)
				{
					cout << " | ";
				}
			}
			cout << "\n";
			if (i == 2 || i == 5)
			{
				cout << "    -------------------------" << endl;
			}
		}
		cout << "    -------------------------\n"
			 << endl;
	}
	void psuedogen();
	bool make0(int &, int &);
	// bool checkgrid(int, int, int);
	bool row(int, int);
	bool co(int, int);
	bool check(int, int, int);
	bool sudogen();
	bool finalsudogen();
};
bool sudoku ::make0(int &i, int &j)
{
	for (i = 0; i < 6; i++)
	{
		for (j = 0; j < 6; j++)
		{
			if (data[i][j] == UNASSIGNED)
			{
				return true;
			}
		}
	}
	return false;
}
bool sudoku ::row(int num, int i)
{
	for (int k = 0; k < 6; k++)
	{
		if (data[i][k] == num)
		{
			return true;
		}
	}
	return false;
}
bool sudoku ::co(int num, int j)
{
	for (int k = 0; k < 6; k++)
	{
		if (data[k][j] == num)
		{
			return true;
		}
	}
	return false;
}
/* bool sudoku ::checkgrid(int i, int j, int num1)
{
	int ch = 0, ch1 = 0, limit = i - i % 3, lim = j - j % 3;

	for (int k = ch; k < 3; k++)
	{
		for (int x = ch1; x < 3; x++)
		{
			if (num1 == data[k + limit][x + lim])
			{
				// cout<<"3x3 error"<<endl;
				return true;
			}
		}
	}
	return false;
} */
bool sudoku ::check(int i, int j, int num)
{
	return !row(num, i) && !co(num, j) /* && !checkgrid(i, j, num) */;
}
bool sudoku ::sudogen()
{
	int i, j;
	cnt++;
	if (!make0(i, j))
	{
		return true;
	}

	for (int num = 1; num <= 6; num++)
	{
		if (check(i, j, num))
		{
			data[i][j] = num;
			if (sudogen())
			{
				return true;
			}
			data[i][j] = UNASSIGNED;
		}
	}
	return false;
}

void sudoku ::psuedogen()
{
	int rows = 0, cols = 0, num = 0;
	/*
		unsigned seed = chrono::system_clock::now().time_since_epoch().count();
		default_random_engine generator(seed);
		uniform_int_distribution<int> distribution(1, 6);
		uniform_int_distribution<int> pos(0, 8);
	 */
	for (int k = 0; k < 10; k++)
	{
	label:
		rows = /* pos(generator); */ rand() % 6 + 1;
		cols = /* pos(generator); */ rand() % 6 + 1;
		num = rand() % 6 + 1;
		if (!row(num, rows))
		{
			if (!co(num, cols))
			{
				data[rows][cols] = num;
				/* if (!checkgrid(rows - rows % 3, cols - cols % 3, num))
				{
				}
				else
				{
					goto label;
				} */
			}
			else
			{
				goto label;
			}
		}
		else
		{
			goto label;
		}
	}
}
bool sudoku ::finalsudogen()
{
	int ch1;

	int rows = 0, cols = 0;
	getdata();
	// /* unsigned */ int seed =
	srand(time(NULL));
	// default_random_engine generator(seed);
	// uniform_int_distribution<int> distribution(0, 8);
	psuedogen();
	sudogen();

	for (int i = 0; i < 6; i++)
	{
		for (int j = 0; j < 6; j++)
		{
			arr[i][j] = data[i][j];
		}
	}
label1:
	cout << "\n----------Select Difficulty Level-----------" << endl;
	cout << "1.Easy\n2.Medium\n3.Hard" << endl;
	cout << "Enter your Choice : ";
	cin >> ch1;
	switch (ch1)
	{
	case 1:
		for (int i = 0; i < 25; i++)
		{
			rows = rand() % 6 + 1;
			cols = rand() % 6 + 1;
			arr[rows][cols] = 0;
		}
		showsudoku();
		break;
	case 2:
		for (int i = 0; i < 36; i++)
		{
			rows = rand() % 6 + 1;
			cols = rand() % 6 + 1;
			arr[rows][cols] = 0;
		}
		showsudoku();
		break;
	case 3:
		for (int i = 0; i < 50; i++)
		{
			rows = rand() % 6 + 1;
			cols = rand() % 6 + 1;
			arr[rows][cols] = 0;
		}
		showsudoku();
		break;
	default:
		cout << "----Inavild Entry----" << endl;
		goto label1;
	}
	return true;
}

int main()
{
	sudoku s1;
	s1.finalsudogen();
	s1.anssudoku();
	return 0; 
} 

// #endif // SUDOKU_H_INCLUDED