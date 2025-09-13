#include <iostream>
using namespace std;

int main()
{
	char A;
	cout << "Please enter a letter.\n If you do not want to, enter n\n";
	cin >> A;
	while (A != 'n')
	{
		cout << A << endl;
		cout << "Please enter a letter.\n If you do not want to, enter n\n";
		cin >> A;
	}
}