#include <iostream>
#include <ctime>

using namespace std;
// global variables
int grid[5][5];

// functions
void row1();
void row2();

int main()
{
	srand(time(NULL));
	// bool passed_r1;
	// cout << passed_r1 << endl;
	row1();
	row2();
	cout << grid[0][0] << grid[0][1] << grid[0][2] << grid[0][3] << grid[0][4] << grid[0][5] << endl;
	cout << grid[1][0] << grid[1][1] << grid[1][2] << grid[1][3] << grid[1][4] << grid[1][5] << endl;
}
void row2()
{
	int count = 0;
	int passed0 = 1;
	int passed1 = 1;
	int passed2 = 1;
	int passed3 = 1;
	int passed4 = 1;
	int passed5 = 1;
	while ((passed1 != 0) || (passed2 != 0) || (passed3 != 0) || (passed4 != 0) || (passed5 != 0))
	{
		grid[1][0] = rand() % 6 + 1;
		count = 0;
		while (passed0 != 0)
		{
			if (count <= 10)
			{
				while (grid[1][0] == grid[0][0])
				{
					grid[1][0] = rand() % 6 + 1;
					count++;
					if (count <= 10)
					{
						passed0 = 1;
						break;
					}
				}
			}
			if (grid[1][0] != grid[0][0])
			{
				passed0 = 0;
				break;
			}
			else
			{
				passed0 = 1;
			}
		}

		//grid[1][1]
		grid[1][1] = rand() % 6 + 1;
		while (passed1 != 0)
		{
			if (count <= 10)
			{
				while (grid[1][1] == grid[1][0])
				{
					grid[1][1] = rand() % 6 + 1;

					count++;
					if (count <= 10)
					{
						passed1 = 1;
						break;
					}
				}
			}
			if (grid[1][1] != grid[1][0])
			{
				passed1 = 0;
				break;
			}
			else
			{
				passed1 = 1;
			}
		}

		count = 0;
		// grid[1][2]
		grid[1][2] = rand() % 6 + 1;
		while (passed2 != 0)
		{
			if (count <= 10)
			{
				while ((grid[1][2] == grid[1][0]) || (grid[1][1] == grid[1][2]))
				{
					grid[1][2] = rand() % 6 + 1;
					count++;
					if (count <= 10)
					{
						passed2 = 1;
						break;
					}
				}
				if ((grid[1][2] != grid[1][0]) || (grid[1][1] != grid[1][2]))
				{
					passed2 = 0;
					break;
				}
				else
				{
					passed3 = 1;
				}
			}
		}

		grid[1][3] = rand() % 6 + 1;
		while (passed3 != 0)
		{
			if (count <= 10)
			{
				while ((grid[1][3] == grid[1][0]) || (grid[1][3] == grid[1][1]) || (grid[1][3] == grid[1][2]))
				{
					grid[1][3] = rand() % 6 + 1;
					count++;
					if (count <= 10)
					{
						passed3 = 1;
						break;
					}
				}
				if ((grid[1][3] != grid[1][0]) || (grid[1][3] != grid[1][1]) || (grid[1][3] != grid[1][2]))
				{
					passed3 = 0;
					break;
				}
				else
				{
					passed4 = 1;
				}
			}
		}

		count = 0;
		//grid[1][4]
		grid[1][4] = rand() % 6 + 1;
		while (passed4 != 0)
		{
			if (count <= 10)
			{
				while ((grid[1][4] == grid[1][0]) || (grid[1][4] == grid[1][1]) || (grid[1][4] == grid[1][2]) || (grid[1][4] == grid[1][3]))
				{
					grid[1][4] = rand() % 6 + 1;
					count++;
					if (count <= 10)
					{
						passed4 = 1;
						break;
					}
				}
				if ((grid[1][4] != grid[1][0]) || (grid[1][4] != grid[1][1]) || (grid[1][4] != grid[1][2]) || (grid[1][4] != grid[1][3]))
				{
					passed4 = 0;
					break;
				}
				else
				{
					passed4 = 1;
				}
			}
		}

		count = 0;
		//grid[1][4]
		grid[1][5] = rand() % 6 + 1;
		while (passed5 != 0)
		{
			if (count <= 10)
			{
				while ((grid[1][5] == grid[1][0]) || (grid[1][5] == grid[1][1]) || (grid[1][5] == grid[1][2]) || (grid[1][5] == grid[1][3]) || (grid[1][5] == grid[1][4]))
				{
					grid[1][4] = rand() % 6 + 1;
					count++;
					if (count <= 10)
					{
						passed5 = 1;
						break;
					}
				}

				if ((grid[1][5] != grid[1][0]) || (grid[1][5] != grid[1][1]) || (grid[1][5] != grid[1][2]) || (grid[1][5] != grid[1][3]) || (grid[1][5] != grid[1][4]))
				{
					passed5 = 0;
					break;
				}
				else
				{
					passed5 = 1;
				}
			}
		}
	}
	// cout << grid[1][0] << grid[1][1] << grid[1][2] << grid[1][3] << grid[1][4] << grid[1][5] << endl;
}
void row1()
{
	int count = 0;
	int passed1 = 1;
	int passed2 = 1;
	int passed3 = 1;
	int passed4 = 1;
	int passed5 = 1;
	while ((passed1 != 0) || (passed2 != 0) || (passed3 != 0) || (passed4 != 0) || (passed5 != 0))
	{
		grid[0][0] = rand() % 6 + 1;
		count = 0;
		//grid[0][1]
		grid[0][1] = rand() % 6 + 1;
		while (passed1 != 0)
		{
			if (count <= 10)
			{
				while (grid[0][1] == grid[0][0])
				{
					grid[0][1] = rand() % 6 + 1;
					cout << "test1";
					count++;
					if (count > 10)
					{
						passed1 = 1;
						break;
					}
				}
			}
			if (grid[0][1] != grid[0][0])
			{
				passed1 = 0;
				break;
			}
			if (grid[0][1] == grid[0][0])
			{
				passed1 = 1;
			}
		}

		count = 0;
		// grid[0][2]
		grid[0][2] = rand() % 6 + 1;
		while (passed2 != 0)
		{
			if (count <= 10)
			{
				while ((grid[0][2] == grid[0][0]) || (grid[0][1] == grid[0][2]))
				{
					cout << "test2";
					grid[0][2] = rand() % 6 + 1;
					count++;
					if (count > 10)
					{
						passed2 = 1;
						break;
					}
				}
			}
			if ((grid[0][2] != grid[0][0]) || (grid[0][1] != grid[0][2]))
			{
				passed2 = 0;
				break;
			}
			else
			{
				passed3 = 1;
			}
			if ((grid[0][2] == grid[0][0]) || (grid[0][2] == grid[0][1]))
			{
				passed2 = 1;
			}
		}

		grid[0][3] = rand() % 6 + 1;
		while (passed3 != 0)
		{
			if (count <= 10)
			{
				while ((grid[0][3] == grid[0][0]) || (grid[0][3] == grid[0][1]) || (grid[0][3] == grid[0][2]))
				{
					cout << "test3";
					grid[0][3] = rand() % 6 + 1;
					count++;
					if (count <= 10)
					{
						passed3 = 1;
						break;
					}
				}
			}
			if (count > 10)
			{
				passed3 = 1;
			}
			if ((grid[0][3] != grid[0][0]) || (grid[0][3] != grid[0][1]) || (grid[0][3] != grid[0][2]))
			{
				passed3 = 0;
				break;
			}
			if ((grid[0][3] == grid[0][0]) || (grid[0][3] == grid[0][1]) || (grid[0][3] == grid[0][2]))
			{
				passed4 = 1;
			}
		}

		count = 0;
		//grid[0][4]
		grid[0][4] = rand() % 6 + 1;
		while (passed4 != 0)
		{
			if (count <= 10)
			{
				while ((grid[0][4] == grid[0][0]) || (grid[0][4] == grid[0][1]) || (grid[0][4] == grid[0][2]) || (grid[0][4] == grid[0][3]))
				{
					cout << "test4";
					grid[0][4] = rand() % 6 + 1;
					count++;
					if (count > 10)
					{
						passed4 = 1;
						break;
					}
				}
			}
			else
			{
				passed4 = 1;
			}
			if ((grid[0][4] != grid[0][0]) && (grid[0][4] != grid[0][1]) && (grid[0][4] != grid[0][2]) && (grid[0][4] != grid[0][3]))
			{
				passed4 = 0;
				break;
			}
			if ((grid[0][4] == grid[0][0]) || (grid[0][4] == grid[0][1]) || (grid[0][4] == grid[0][2]) || (grid[0][4] == grid[0][3]))
			{
				passed4 = 1;
			}
		}

		count = 0;
		//grid[0][4]
		grid[0][5] = rand() % 6 + 1;
		while (passed5 != 0)
		{
			if (count <= 10)
			{
				while ((grid[0][5] == grid[0][0]) || (grid[0][5] == grid[0][1]) || (grid[0][5] == grid[0][2]) || (grid[0][5] == grid[0][3]) || (grid[0][5] == grid[0][4]))
				{
					cout << "test5";
					grid[0][4] = rand() % 6 + 1;
					count++;
					if (count > 10)
					{
						passed5 = 1;
						break;
					}
				}
				if ((grid[0][5] != grid[0][0]) && (grid[0][5] != grid[0][1]) && (grid[0][5] != grid[0][2]) && (grid[0][5] != grid[0][3]) && (grid[0][5] != grid[0][4]))
				{
					passed5 = 0;
					break;
				}
				if ((grid[0][5] == grid[0][0]) || (grid[0][5] == grid[0][1]) || (grid[0][5] == grid[0][2]) || (grid[0][5] == grid[0][3]) || (grid[0][5] == grid[0][4]))
				{
					passed5 = 1;
				}
			}
		}
	}
}