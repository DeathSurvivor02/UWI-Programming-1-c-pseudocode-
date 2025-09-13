#include <iostream>
#include <cmath>
//global declarations
int a, b, c;
void Minus();
void Plus();
int main()
{
	std::cout << "Please enter the values of a,b,c" << std::endl;
	std::cout << " Value of a:\t";
	std::cin >> a;
	std::cout << std::endl<< " Value of b:\t";
	std::cin >> b;
	std::cout << std::endl<< " Value of c:\t";
	std::cin >> c;

	int root = (pow(b, 2) - (4 * a * c));
	if (root == 0)
	{
		std::cout << "There is one root" << std::endl;
		system("pause");
		system("cls");
		Minus();
		Plus();
	}
	else if (root > 0)
	{
		std::cout << "There is more than one root" << std::endl;
		system("pause");
		system("cls");
		Minus();
		Plus();
	}
	else if (root < 0)
	{
	std::cout << "There is no root" << std::endl;
	system("pause");
	system("cls");
	}
	return 0;
}

void Minus()
{
	float root1;
	root1 = ((-b) - (sqrtf(pow(b, 2) - 4 * a * c)) / (2 * a));
	
	std::cout << " -b - (sqrt(" << b << "^2)-4 * " << a << "*" << c << "))/(2*a) =\t " << root1 << std::endl;
	
}

void Plus()
{
	float root2;
	root2 = ((-b) + (sqrtf(pow(b, 2) - 4 * a * c)) / (2 * a));
	
	std::cout << " -b - (sqrt(" << b << "^2)--4 * " << a << "*" << c << "))/(2*a) =\t " << root2 << std::endl;
	
}
