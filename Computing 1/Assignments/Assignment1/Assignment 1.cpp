#include <iostream>
#include <cstdlib>
#include <ctime>
#include <time.h> // for time()
#include <limits.h>
// #include <unistd.h>

using namespace std;

int rookie();
int tuff_gong();
int hard_seed();
int def_grid();
bool row1();
bool row2();
bool row3();
bool row4();
bool row5();
bool row6();
bool level();
//global variables
int grid[5][5] = {{}};
bool passed1 = true;
bool passed2 = true;
bool passed3 = true;
bool passed4 = true;
bool passed5 = true;
bool passed6 = true;
time_t start; // = time(NULL);
time_t stop;  //= time(NULL);

/*
int main(){
	def_grid();
	return 0;
	// for (int i =0; i<6; i++){
		//
	// }
}
 */
int main()
{
	srand(time(NULL));
	while (passed1 == false)
	{
		row1();
	}
	if (passed2 == true)
	{
		row2();
	}
	// row2();
	while (passed2 == true)
	{
		row2();
	}
	if (passed2 = true)
	{
		row3();
	}
	// row3();
	while (passed3 = false)
	{
		row3();
	}
	if (passed3 == true)
	{
		row4();
	}
	// row4();
	while (passed4 == false)
	{
		row4();
	}
	if (passed4 == true)
	{
		row5();
	}
	// row5();
	while (passed5 == false)
	{
		row5();
	}
	if (passed5 == true)
	{
		row6();
	}
	// row6();
	while (passed6 == false)
	{
		row6();
	}
	if (passed6 == true)
	{
		cout << "Completed the generation of the grid.";
	}
}

bool row1()
{
	grid[0][0] = rand() % 6 + 1;
	//cout << grid[0][0];
	grid[0][1] = rand() % 6 + 1;
	while (grid[0][0] == grid[0][1])
	{
		if ((stop - start) > 30)
		{
			passed1 = false;
			continue;
		}
		else
		{
			passed1 = true;
		}
		grid[0][1] = rand() % 6 + 1;
	}
	//cout << grid[0][1];
	grid[0][2] = rand() % 6 + 1;

	start = time(NULL);

	while ((grid[0][1] == grid[0][2]) || (grid[0][0] == grid[0][2]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed1 = false;
			continue;
		}
		else
		{
			passed1 = true;
		}
		grid[0][2] = rand() % 6 + 1;
	}
	//cout << grid[0][2];
	grid[0][3] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[0][0] == grid[0][3]) || (grid[0][1] == grid[0][3]) || (grid[0][2] == grid[0][3]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed1 = false;
			continue;
		}
		else
		{
			passed1 = true;
		}
		grid[0][3] = rand() % 6 + 1;
	}
	//cout << grid[0][3];
	grid[0][4] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[0][0] == grid[0][4]) || (grid[0][1] == grid[0][4]) || (grid[0][2] == grid[0][4]) || (grid[0][3] == grid[0][4]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed1 = false;
			continue;
		}
		else
		{
			passed1 = true;
		}
		grid[0][4] = rand() % 6 + 1;
	}
	//cout << grid[0][4];
	grid[0][5] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[0][0] == grid[0][5]) || (grid[0][1] == grid[0][5]) || (grid[0][2] == grid[0][5]) || (grid[0][3] == grid[0][5]) || (grid[0][4] == grid[0][5]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed1 = false;
			continue;
		}
		else
		{
			passed1 = true;
		}
		grid[0][5] = rand() % 6 + 1;
	}
	//cout << grid[0][5];
	//cout << endl;
}
bool row2()
{

	grid[1][0] = rand() % 6 + 1;

	start = time(NULL);
	while (grid[0][0] == grid[1][0])
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed2 = false;
			continue;
		}
		else
		{
			passed2 = true;
		}
		grid[1][0] = rand() % 6 + 1;
	}
	//cout << grid[1][0];
	grid[1][1] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[1][0] == grid[1][1]) || (grid[0][1] == grid[1][1]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed2 = false;
			continue;
		}
		else
		{
			passed2 = true;
		}
		grid[1][1] = rand() % 6 + 1;
	}
	//cout << grid[1][1];
	grid[1][2] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[1][1] == grid[1][2]) || (grid[1][0] == grid[1][2]) || (grid[0][2] == grid[1][2]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed2 = false;
			continue;
		}
		else
		{
			passed2 = true;
		}
		grid[1][2] = rand() % 6 + 1;
	}
	//cout << grid[1][2];
	grid[1][3] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[1][0] == grid[1][3]) || (grid[1][1] == grid[1][3]) || (grid[1][2] == grid[1][3]) || (grid[1][3] == grid[0][3]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed2 = false;
			continue;
		}
		else
		{
			passed2 = true;
		}
		grid[1][3] = rand() % 6 + 1;
	}
	//cout << grid[1][3];
	grid[1][4] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[1][0] == grid[1][4]) || (grid[1][1] == grid[1][4]) || (grid[1][2] == grid[1][4]) || (grid[1][3] == grid[1][4]) || (grid[0][4] == grid[1][4]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed2 = false;
			continue;
		}
		else
		{
			passed2 = true;
		}
		grid[1][4] = rand() % 6 + 1;
	}
	//cout << grid[1][4];
	grid[1][5] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[1][0] == grid[1][5]) || (grid[1][1] == grid[1][5]) || (grid[1][2] == grid[1][5]) || (grid[1][3] == grid[1][5]) || (grid[1][4] == grid[1][5]) || (grid[1][5] == grid[0][5]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed2 = false;
			continue;
		}
		else
		{
			passed2 = true;
		}
		grid[1][5] = rand() % 6 + 1;
	}
	//cout << grid[1][5];
	//cout << endl;
}
bool row3()
{
	//row 3
	grid[2][0] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[1][0] == grid[1][4]) || (grid[1][1] == grid[1][4]) || (grid[1][2] == grid[1][4]) || (grid[1][3] == grid[1][4]) || (grid[0][4] == grid[1][4]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed3 = false;
			continue;
		}
		else
		{
			passed3 = true;
		}
		grid[2][0] = rand() % 6 + 1;
	}
	//cout << grid[2][0];
	grid[2][1] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[2][0] == grid[2][1]) || (grid[0][1] == grid[2][1]) || (grid[1][1] == grid[2][1]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed3 = false;
			continue;
		}
		else
		{
			passed3 = true;
		}
		grid[2][1] = rand() % 6 + 1;
	}
	//cout << grid[2][1];
	grid[2][2] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[2][1] == grid[2][2]) || (grid[2][0] == grid[2][2]) || (grid[0][2] == grid[2][2]) || (grid[1][2] == grid[2][2]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed3 = false;
			continue;
		}
		else
		{
			passed3 = true;
		}
		grid[2][2] = rand() % 6 + 1;
	}
	//cout << grid[2][2];
	grid[2][3] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[2][0] == grid[2][3]) || (grid[2][1] == grid[2][3]) || (grid[2][2] == grid[2][3]) || (grid[2][3] == grid[0][3]) || (grid[2][3] == grid[1][3]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed3 = false;
			continue;
		}
		else
		{
			passed3 = true;
		}
		grid[2][3] = rand() % 6 + 1;
	}
	//cout << grid[2][3];
	grid[2][4] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[2][0] == grid[2][4]) || (grid[2][1] == grid[2][4]) || (grid[2][2] == grid[2][4]) || (grid[2][3] == grid[2][4]) || (grid[2][4] == grid[1][4]) || (grid[2][4] == grid[0][4]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed3 = false;
			continue;
		}
		else
		{
			passed3 = true;
		}
		grid[2][4] = rand() % 6 + 1;
	}
	//cout << grid[2][4];
	grid[2][5] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[2][0] == grid[2][5]) || (grid[2][1] == grid[2][5]) || (grid[2][2] == grid[2][5]) || (grid[2][3] == grid[2][5]) || (grid[2][4] == grid[2][5]) || (grid[2][5] == grid[1][5]) || (grid[2][5] == grid[0][5]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed3 = false;
			continue;
		}
		else
		{
			passed3 = true;
		}
		grid[2][5] = rand() % 6 + 1;
	}
	//cout << grid[2][5];
	//cout << endl;
}
bool row4()
{

	// row 4
	grid[3][0] = rand() % 6 + 1;

	start = time(NULL);
	while ((grid[0][0] == grid[3][0]) || (grid[1][0] == grid[3][0]) || (grid[2][0] == grid[3][0]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed4 = false;
			continue;
		}
		else
		{
			passed4 = true;
		}
		grid[3][0] = rand() % 6 + 1;
	}
	//cout << grid[3][0];
	grid[3][1] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[3][0] == grid[3][1]) || (grid[0][1] == grid[3][1]) || (grid[1][1] == grid[3][1]) || (grid[2][1] == grid[3][1]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed4 = false;
			continue;
		}
		else
		{
			passed4 = true;
		}
		grid[3][1] = rand() % 6 + 1;
	}
	//cout << grid[3][1];
	grid[3][2] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[3][0] == grid[3][2]) || (grid[3][1] == grid[3][2]) || (grid[0][2] == grid[3][2]) || (grid[1][2] == grid[3][2]) || (grid[2][2] == grid[3][2]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed4 = false;
			continue;
		}
		else
		{
			passed4 = true;
		}
		grid[3][2] = rand() % 6 + 1;
	}
	//cout << grid[3][2];
	grid[3][3] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[3][0] == grid[3][3]) || (grid[3][1] == grid[3][3]) || (grid[3][2] == grid[3][3]) || (grid[3][3] == grid[0][3]) || (grid[3][3] == grid[1][3]) || (grid[3][3] == grid[2][3]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed4 = false;
			continue;
		}
		else
		{
			passed4 = true;
		}
		grid[3][3] = rand() % 6 + 1;
	}
	//cout << grid[3][3];
	grid[3][4] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[3][0] == grid[3][4]) || (grid[3][1] == grid[3][4]) || (grid[3][2] == grid[3][4]) || (grid[3][3] == grid[3][4]) || (grid[3][4] == grid[0][4]) || (grid[3][4] == grid[1][4]) || (grid[2][4] == grid[3][4]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed4 = false;
			continue;
		}
		else
		{
			passed4 = true;
		}
		grid[3][4] = rand() % 6 + 1;
	}
	//cout << grid[3][4];
	grid[3][5] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[3][0] == grid[3][5]) || (grid[3][1] == grid[3][5]) || (grid[3][2] == grid[3][5]) || (grid[3][3] == grid[3][5]) || (grid[3][4] == grid[3][5]) || (grid[3][5] == grid[1][5]) || (grid[2][5] == grid[0][5]) || (grid[3][5] == grid[2][5]))
	{
		stop = time(NULL);
		if ((start - stop) > 30)
		{
			passed4 = false;
			continue;
		}
		else
		{
			passed4 = true;
		}
		grid[3][5] = rand() % 6 + 1;
	}
	//cout << grid[3][5];
	//cout << endl;
}
bool row5()
{
	grid[4][0] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[0][0] == grid[4][0]) || (grid[1][0] == grid[4][0]) || (grid[2][0] == grid[4][0]) || (grid[3][0] == grid[4][0]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed5 = false;
			continue;
		}
		else
		{
			passed5 = true;
		}
		grid[4][0] = rand() % 6 + 1;
	}
	//cout << grid[4][0];
	grid[4][1] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[4][0] == grid[4][1]) || (grid[0][1] == grid[4][1]) || (grid[1][1] == grid[4][1]) || (grid[2][1] == grid[4][1]) || (grid[3][1] == grid[4][1]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed5 = false;
			continue;
		}
		else
		{
			passed5 = true;
		}
		grid[4][1] = rand() % 6 + 1;
	}
	//cout << grid[4][1];
	grid[4][2] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[4][0] == grid[4][2]) || (grid[4][1] == grid[4][2]) || (grid[0][2] == grid[4][2]) || (grid[1][2] == grid[4][2]) || (grid[2][2] == grid[4][2]) || (grid[3][2] == grid[4][2]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed5 = false;
			continue;
		}
		else
		{
			passed5 = true;
		}
		grid[3][4] = rand() % 6 + 1;
	}
	//cout << grid[4][2];
	grid[4][3] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[4][0] == grid[4][3]) || (grid[4][1] == grid[4][3]) || (grid[4][2] == grid[4][3]) || (grid[4][3] == grid[0][3]) || (grid[4][3] == grid[1][3]) || (grid[4][3] == grid[2][3]) || (grid[4][3] == grid[3][3]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed5 = false;
			continue;
		}
		else
		{
			passed5 = true;
		}
		grid[4][3] = rand() % 6 + 1;
	}
	//cout << grid[4][3];
	grid[4][4] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[4][0] == grid[4][4]) || (grid[4][1] == grid[4][4]) || (grid[4][2] == grid[4][4]) || (grid[4][3] == grid[4][4]) || (grid[4][4] == grid[0][4]) || (grid[4][4] == grid[1][4]) || (grid[4][4] == grid[2][4]) || (grid[4][4] == grid[3][4]))
	{
		stop = time(NULL);
		if ((start - stop) > 30)
		{
			passed5 = false;
			continue;
		}
		else
		{
			passed5 = true;
		}
		grid[4][4] = rand() % 6 + 1;
	}
	//cout << grid[4][4];
	grid[4][5] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[4][0] == grid[4][5]) || (grid[4][1] == grid[4][5]) || (grid[4][2] == grid[4][5]) || (grid[4][3] == grid[4][5]) || (grid[4][4] == grid[4][5]) || (grid[4][5] == grid[1][5]) || (grid[4][5] == grid[0][5]) || (grid[4][5] == grid[2][5]) || (grid[4][5] == grid[3][5]))
	{
		stop = time(NULL);
		if ((start - stop) > 30)
		{
			passed5 = false;
			continue;
		}
		else
		{
			passed5 = true;
		}
		grid[4][5] = rand() % 6 + 1;
	}
	//cout << grid[4][5];
	//cout << endl;
}
bool row6()
{
	grid[5][0] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[0][0] == grid[5][0]) || (grid[1][0] == grid[5][0]) || (grid[2][0] == grid[5][0]) || (grid[3][0] == grid[5][0]) || (grid[4][0] == grid[5][0]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed6 = false;
			continue;
		}
		else
		{
			passed6 = true;
		}
		grid[5][0] = rand() % 6 + 1;
	}
	//cout << grid[4][0];
	start = time(NULL);
	while ((grid[5][0] == grid[5][1]) || (grid[0][1] == grid[5][1]) || (grid[1][1] == grid[5][1]) || (grid[2][1] == grid[5][1]) || (grid[3][1] == grid[5][1]) || (grid[5][1] == grid[4][1]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed6 = false;
			continue;
		}
		else
		{
			passed6 = true;
		}
		grid[5][1] = rand() % 6 + 1;
	}
	//cout << grid[5][1];
	grid[5][2] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[5][0] == grid[5][2]) || (grid[5][1] == grid[5][2]) || (grid[0][2] == grid[5][2]) || (grid[1][2] == grid[5][2]) || (grid[2][2] == grid[5][2]) || (grid[3][2] == grid[5][2]) || (grid[5][2] == grid[4][2]))
	{
		stop = time(NULL);
		if ((stop - start) > 30)
		{
			passed6 = false;
			continue;
		}
		else
		{
			passed6 = true;
		}
		grid[3][4] = rand() % 6 + 1;
	}
	//cout << grid[5][2];
	grid[5][3] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[5][0] == grid[5][3]) || (grid[5][1] == grid[5][3]) || (grid[5][2] == grid[5][3]) || (grid[5][3] == grid[0][3]) || (grid[5][3] == grid[1][3]) || (grid[5][3] == grid[2][3]) || (grid[5][3] == grid[3][3]) || (grid[5][2] == grid[4][2]))
	{
		stop = time(NULL);
		if ((start - stop) > 30)
		{
			passed6 = false;
			continue;
		}
		else
		{
			passed6 = true;
		}
		grid[5][3] = rand() % 6 + 1;
	}
	//cout << grid[5][3];
	grid[5][4] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[5][0] == grid[5][4]) || (grid[5][1] == grid[5][4]) || (grid[5][2] == grid[5][4]) || (grid[5][3] == grid[5][4]) || (grid[5][4] == grid[0][4]) || (grid[5][4] == grid[1][4]) || (grid[5][4] == grid[2][4]) || (grid[5][4] == grid[3][4]) || (grid[4][4] == grid[5][5]))
	{
		stop = time(NULL);
		if ((start - stop) > 30)
		{
			passed6 = false;
			continue;
		}
		else
		{
			passed6 = true;
		}
		grid[4][4] = rand() % 6 + 1;
	}
	//cout << grid[5][4];
	grid[5][5] = rand() % 6 + 1;
	start = time(NULL);
	while ((grid[5][0] == grid[5][5]) || (grid[5][1] == grid[5][5]) || (grid[5][2] == grid[5][5]) || (grid[5][3] == grid[5][5]) || (grid[5][4] == grid[5][5]) || (grid[5][5] == grid[1][5]) || (grid[5][5] == grid[0][5]) || (grid[5][5] == grid[2][5]) || (grid[5][5] == grid[3][5]) || (grid[5][5] == grid[4][5]))
	{
		stop = time(NULL);
		if ((start - stop) > 30)
		{
			passed6 = false;
			continue;
		}
		else
		{
			passed6 = true;
		}
		grid[4][5] = rand() % 6 + 1;
	}
	//cout << grid[4][5];
	//cout << endl;
}
/* int main()
{
	srand(time(NULL));
	row1();
	row2();
	row3();
	row4();
	row5();
	row6();
	return 0;
	for (int i{0}; i < 5; ++i)
	{
		for (int j{0}; j < 5; ++j)
		{
			cout << grid[i][j];
		}
		cout << endl;
	}
} */
/* int rookie()
{
	/* this generates 20 numbers 
} 
	 */
// int level(){
// cout << "Please choose your level\n"
// }