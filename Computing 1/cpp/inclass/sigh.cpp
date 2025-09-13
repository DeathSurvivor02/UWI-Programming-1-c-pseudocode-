#include <iostream>
#include <ctime>


int main(){
	const int  N = 5;
	int grid[N][N] = {{}};
	int count = 0;
	srand(time(NULL));
	for (size_t i{0}; i < N; i++){
		for (size_t j{0}; j < N; j++){
			grid[i][j] = rand() % 6 + 1;
		}
	}

	for (int i{0}; i < N; i++){
		count = 0;
		for (int j{0}; j < N; j++){
			for (int k{0}; k < N; k++){
				while(i != k){
					while((grid[i][j] == grid[i][k])/* ||( grid[k][i]==grid[i][j]) */){
						grid[i][j] = rand () % 6 + 1;
						count += 1;
						if ( count == 100){
							break;
						}
					}
				}
				while (i == k){
					continue;
				}
			}
		}
	}
	for (int i{0}; i < N; i++){
		for (int j{0}; j < N; j++){
			std::cout << grid[i][j];
		}

	}
	return 0;
}

