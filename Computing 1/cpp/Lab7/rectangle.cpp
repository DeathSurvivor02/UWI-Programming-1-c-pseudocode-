// classes example
#include <iostream>
using namespace std;
class Rectangle {
		int width, height;
	public:
		void set_values (int,int);
		int area() {return width*height;}
};
void Rectangle::set_values (int x, int y) {
	width = x;
	height = y;
}
int main () {
	Rectangle rect;
	int lng=0, wide=0;
//	rect.set_values (3,4);
	cout << "enter the width" << endl;
	cin >> wide;
	cout << "enter the length" << endl;
	cin >> lng;
	rect.set_values(wide,lng);
	cout << "area: " << rect.area();
	return 0;
}