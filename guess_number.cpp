#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;
int main(void)
{
	int num;
	int guess = 0;
	srand(time(0));
	num = rand() % 1000 +1;
	
	cout << "Guess a number from 1 to 1000" << endl;
	
	while (true) {
		cin >> guess;

	if (num < guess) {
		cout << "Large" << endl;
	}
	else if (num > guess){
		cout << "Small" << endl;
	}
	else{
		cout << "Correct!" << endl;
		break;
	}
	}
}
