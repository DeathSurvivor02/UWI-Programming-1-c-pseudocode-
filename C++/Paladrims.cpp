/*You are working on a ticketing system. A ticket costs $10.
The office is running a discount campaign: each group of 5 people is getting a discount, which is determined by the age of the youngest person in the group.
You need to create a program that takes the ages of all 5 people as input and outputs the total price of the tickets.*/

#include <iostream>
using namespace std;

int main() {
	int ages[5];
	int disc =0;
	int j =0;
	float cost;
	int total;
	float final;
	for (int i = 0; i < 5; i++) {
		
		cin >> ages[i];
		total = (i+1)*10;
	}
//your code goes here
	disc = ages[j];
	for (int j = 0; j < 5; j++) {
		if (disc > ages[j]){
			disc = ages[j];
		}
	}
	cost = total *(disc/100 ) ;
	final = total - cost;
	cout << final << endl;
return 0;
}