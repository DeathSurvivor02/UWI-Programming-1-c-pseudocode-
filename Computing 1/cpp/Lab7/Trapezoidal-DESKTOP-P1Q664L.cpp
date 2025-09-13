#include <iostream>
// using namespace std;
//calculation of the trapezoidal prism
// formula L*H*(P+Q/2)
// where P is the base height, Q is the top width

class TrapezPrism
{
public:
	int Width = 0;
	int Height = 0;
	int Depth = 0;
	int Length = 0;
	int Base = 0;
		int setLength(int l)
	{
		return Length = l;
	}
	int setBase(int b)
	{
		return Base = b;
	}
	int setWidth(int w)
	{
		return Width = w;
	}
	int setDepth(int d)
	{
		return Depth = d;
	}
	int setHeight(int h)
	{
		return Height = h;
	}

	int Volume(int Width, int Height, int Base, int Length)
	{
		int volume = 0;
		return volume = Length * Height * ((Base + Width) / 2);
	}
	/* 	TrapezPrism TrapezPrism()
	{
		int setLength(int l);
		int setBase(int b);
		int setWidth(int w);
		int setHeight(int d);
	} */
};

int main()
{
	TrapezPrism prism;
	// int l, h, b, w, d;
	std::cout << "Please enter the length \n";
	std::cin >> prism.Length;
	std::cout << "Please enter the height\n";
	std::cin >> prism.Height;
	std::cout << "Please enter the bottom length\n";
	std::cin >> prism.Base;
	std::cout << "Please enter the top width\n";
	std::cin >> prism.Width;
	std::cout << "The volume is:" << prism.Volume(prism.Width, prism.Height, prism.Base, prism.Length) << std::endl;
}	