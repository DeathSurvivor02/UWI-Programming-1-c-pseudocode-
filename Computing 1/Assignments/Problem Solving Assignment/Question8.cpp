#include <iostream>
#include <ctime>
int main()
{
	srand(time(NULL));
	char special_1;
	char special_2;
	int numb_1;
	int numb_2;
	int passed = 0;
	while (passed == 0)
	{
		std::cout << "Please enter a special character\n";
		std::cin >> special_1;
		std ::cout << "Please enter a special character\n";
		std::cin >> special_2;
		std::cout << "Please enter a number to give a range for the generation of " << special_1 << "\n";
		std::cin >> numb_1;
		std::cout << " Please enter a number to give a range for the generation of " << special_2 << "\n";
		std::cin >> numb_2;


		if (special_1 != special_2)
		{
			int i = rand() % numb_1 + 1;
			int j = rand() % numb_2 + 1;
			for (int m = 0; m <= i; m++)
			{
				for (int n = 0; n <= m; n++)
				{
					std::cout << special_1;
				}
				std::cout << "\\" << std::endl;
			}
			for (int m = j; m > 0; m--)
			{
				for (int n = m; n > 0; n--)
				{
					std::cout << special_2;
				}
				std::cout << "/" << std::endl;
			}
			passed = 1;
		}
		if (special_1 == special_2)
		{
			std::cout << "Please enter two different character Please";
			passed = 0;
		}
	}
	return 0;
}
