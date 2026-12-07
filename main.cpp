#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>
using namespace std;

class CoinToss {
private:
	int totalGames = 0;
	int wins = 0;
	int losses = 0;

public:

	void tossCoin() {
		int choice;
		int result;

		cout << "\n===== COIN TOSS GAME =====\n";
		cout << "1. Heads\n";
		cout << "2. Tails\n";
		cout << "Enter your choice: ";
		cin >> choice;

		if (choice != 1 && choice != 2) {
			cout << "Invalid choice!\n";
			return;
		}

		// Generate random result
		result = rand() % 2 + 1;

		cout << "\nTossing Coin...\n";

		if (result == 1) {
			cout << "Coin Result: HEADS\n";
		} else {
			cout << "Coin Result: TAILS\n";
		}

		totalGames++;

		if (choice == result) {
			cout << "Congratulations! You Won!\n";
			wins++;
		} else {
			cout << "Sorry! You Lost!\n";
			losses++;
		}
	}

	void showScore() {
		cout << "\n===== GAME SCORE =====\n";
		cout << "Total Games : " << totalGames << endl;
		cout << "Wins        : " << wins << endl;
		cout << "Losses      : " << losses << endl;
	}

	void resetScore() {
		totalGames = 0;
		wins = 0;
		losses = 0;

		cout << "Score Reset Successfully!\n";
	}
};

int main() {
	srand(time(0));

	CoinToss game;
	int choice;

	do {
		cout << "\n===== COIN TOSS MENU =====\n";
		cout << "1. Play Game\n";
		cout << "2. Show Score\n";
		cout << "3. Reset Score\n";
		cout << "4. Exit\n";

		cout << "Enter Choice: ";
		cin >> choice;

		switch (choice) {
		case 1:
			game.tossCoin();
			break;

		case 2:
			game.showScore();
			break;

		case 3:
			game.resetScore();
			break;

		case 4:
			cout << "Thank you for playing!\n";
			break;

		default:
			cout << "Invalid Menu Choice!\n";
		}

	} while (choice != 5);

	return 0;
}
