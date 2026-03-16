#include <iostream>
#include <string>
#include <windows.h>

using namespace std;

enum  Months {
	January = 1, February, March, April, May, June,
	July, August, September, October, November, December
};




int main() {



	int input;

	while (true) {

		cout << "Enter month number::" << endl;
		cin >> input;
		if (input == 0) {
			cout << "Goodbye!" << endl;
			break;
		}



		Months month = static_cast<Months>(input);

		switch (month) {
		case January:   cout << "January" << endl; break;
		case February:  cout << "February" << endl; break;
		case March:     cout << "March" << endl; break;
		case April:     cout << "April" << endl; break;
		case May:       cout << "May" << endl; break;
		case June:      cout << "June" << endl; break;
		case July:      cout << "July" << endl; break;
		case August:    cout << "August" << endl; break;
		case September: cout << "September" << endl; break;
		case October:   cout << "October" << endl; break;
		case November:  cout << "November" << endl; break;
		case December:  cout << "December" << endl; break;
		default:        cout << "Wrong number!" << endl; break;

		}

	}




	return 0;
}