#include <iostream>
#include <string>
#include "fundamentals.h"

using namespace std;
int main(){
/*    int i;
    cout << "Please enter an integer value:";
    cin >> i;
    cout << "The value you entered is "<<i;
    cout << " and it's double is "<< i*2<<".\n";
    return 0;
*/
    string mystr;
    cout << "What's your name?\n";
    getline(cin,mystr);
    cout << "Hello " << mystr << endl << "What is your favorite team? ";
    getline (cin, mystr);
    cout << " I like" << mystr << "too!\n";
    return 0;
}
