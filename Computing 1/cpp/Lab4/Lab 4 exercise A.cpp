#include <iostream>
using namespace std;

int main(){
	const int PI =  3.14159;
	int rad,area,cont,big_cir = 0;
	cout << "Please enter a value for a radius";
	cin >> rad;
	big_cir == rad;
	while (rad != 0){

		area = PI * rad * rad;
		cout << "Area: " << area << endl;
		cont++;
		cout << "There has been" << cont << "circle(s) counted so far" << endl;
		cout << "Please enter a value for a radius";
		cin >> rad;
		if (rad > big_cir){
			big_cir == rad;
		}
		cout << "The biggest circle calculated so far has an area of" << PI * big_cir* big_cir << endl;
	}


	return 0;


}