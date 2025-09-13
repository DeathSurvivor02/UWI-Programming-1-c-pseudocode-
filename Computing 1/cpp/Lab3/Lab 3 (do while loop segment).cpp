// echo machine
#include <iostream>
#include <string>
using namespace std;
main(){
    string str;
    do{
        cout << "Enter a text: ";
        getline (cin, str);
        cout << "You entered: " << str << '\n';
    }
    while (str != "goodbye");
}