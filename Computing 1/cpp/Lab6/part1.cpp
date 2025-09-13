#include <iostream>
using namespace std;

int main()
{
	int result = 0;
	int i = 0;
	int nfail = 0, npass = 0;
	while (i < 10)
	{
		cout << "Enter result";
		cin >> result;
		if (result == 2)
		{
			nfail += 1;
		}
		else if (result == 1)
		{
			npass += 1;
		}
		i++;
	}

	cout << "Number of passed students =" << npass << endl << "Number of failed students =" << nfail;
	if (npass > 8)
	{
		cout << "Bonus to instructor!" << endl;
	}
}

