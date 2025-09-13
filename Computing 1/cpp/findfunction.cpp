#include <iostream>
#include <cstdlib>
#include <ctime>
int main(){
	const int  N = 5;
	int a[N][N];
	std::srand(std::time(NULL));
	for (size_t i{0}; i < N; i++)
	{
		for (size_t j{0}; j < N; j++){
			a[i][j] = rand() % 6 + 1;
			while (a[i][j] != a[i][])
		}
	}
}