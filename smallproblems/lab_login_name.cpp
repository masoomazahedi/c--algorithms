#include <iostream>
#include <string>
using namespace std;

int main() {
	string login;
	string first;
	string last;
	string number;

    cin >> first;
    cin >> last;
    cin >> number;

    login = first.substr(0,6);

	cout << "Your login name: "<<login << last.at(0) << "_" <<number.at(3)<<endl;
	
	return 0;
}