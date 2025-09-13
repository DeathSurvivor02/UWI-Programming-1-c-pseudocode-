#include <iostream>
#include <math.h>
using namespace std;

main(){
	int a = 21;
	int c;
	c = a++;
	cout << "Line 1 - Value of a++ is :" << c << endl;
	cout << "Line 2 - Value of a is :" << c << endl;
	c = ++a;
	cout << "Line 3 - Value of ++a" << c << endl;
}