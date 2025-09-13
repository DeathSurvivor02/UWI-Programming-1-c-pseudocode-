#include <iostream>
#include <cstdlib>
#include <ctime>
#include <algorithm>

int main()
{
	const size_t N = 5;
	int a[N][N];

	std::srand((unsigned int)std::time(0));

	int *p = reinterpret_cast<int *>(a);

	for (size_t i = 0; i < N ; i++)
	{
		for(size_t j = 0; j < N; j++){

		int x;

		while (!(x = std::rand() % 9) || std::find(p,p + i, x) != p + i)
			;

		a[i][j] = x;
		}
	}

	for (const auto &row : a)
	{
		for (int x : row)
			std::cout << x << ' ';
		std::cout << std::endl;
	}
	return 0;
}