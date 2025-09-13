#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
void Add();
int cont1,cont2,cont3 = 0;


void Add(){
	cont1+=1;
	cont2+=2;
	cont3+=3;

}
int main(){
	char chr1, chr2, chr3;
	char place1, place2, place3, place4, place5, place6, place7, place8, place9;
	int rand1, rand2, rand3, rand4, rand5, rand6, rand7, rand8, rand9 =0;

	cout << "Please enter the letters R U N\n";
	cin >> chr1;
	cin >> chr2;
	cin >> chr3;

	srand(time(NULL));
	rand1 = rand() % 10 + 1;
	rand2 = rand() % 10 + 1;
	int i = 1;
	while (rand2 < rand1){
		rand2 = rand() % 10 + 1;
		i++;
	}
	rand3 = rand() % 10 + 1;
	int i = 1;
	while (rand2 > rand3){
		rand3 = rand() % 10 + i;
		i++;
	}
	void Add();
	cout << cont1 << " | " << cont2 << " | " << cont3 << endl;
	cout << "---------\n";
	void Add();
	cout << cont1 << " | " << cont2 << " | " << cont3 << endl;
	cout << "---------\n";
	void Add();
	cout << cont1 << " | " << cont2 << " | " << cont3 << endl;

	if (rand1 == 1){
		place1 = chr1;
	}
		else if (rand1==2){
			place2 =chr1;
		}
		else if (rand1==3){
			place3 =chr1;
		}
		else if (rand1==4)
		{
			place4=chr1;
		}
		else if (rand1==5){
			place5=chr1;
		}
		else if (rand1==6){
			place6= chr1;
		}
		else if (rand1==7){
			place7 = chr1;
		}
		else if (rand1 == 8){
			place8 = chr1;
		}
		else if (rand1 == 9){
			place9 = chr1;
		}
	
	
	
	
	
	

	return 0;
}

