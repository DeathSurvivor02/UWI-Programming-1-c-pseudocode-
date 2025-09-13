#include <iostream>
#include <cmath>

//formula
/* 
((3*sqrt(3))/2)*(pow(a,2)*h)
*/

class HexPrism
{
	float base;	  //a
	float height; //h

public:
	HexPrism(float a, float h) : base(a), height(h) {}
	float volume();
};

float HexPrism::volume()
{
	return ((3 * sqrt(3)) / 2)*(pow(base, 2)*height);
}

int main()
{
	float height, base;
	std::cout << "Please enter the base of the prism" << std::endl;
	std::cin >> base;
	std::cout << "Please enter the height of the prism" << std::endl;
	std::cin >> height;
	HexPrism prism(base, height);
	std::cout << "The volume of the prism is " << prism.volume() << std::endl;
	return 0;
}
