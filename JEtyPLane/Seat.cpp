#include <iostream>
using namespace std;
// Atherton Bunner; tickets, please
int findRowIndex(int);
int findSeatIndex(char);
void displaySeatColumn(char seats[][13], int rows, int columns);
int main() {
	// heres your seat
	const int COLUMNS = 13;
	const int ROWS = 4;
	char seats[ROWS][COLUMNS] = { // all the seats are accounted for
		{'A', 'A', 'A', 'A', 'A', 'A', 'A', 'A', 'A', 'A', 'A', 'A', 'A'},
		{'B', 'B', 'B', 'B', 'B', 'B', 'B', 'B', 'B', 'B', 'B', 'B', 'B',},
		{'C', 'C', 'C', 'C', 'C', 'C', 'C', 'C', 'C', 'C', 'C', 'C', ' ',},
		{'D', 'D', 'D', 'D', 'D', 'D', 'D', 'D', 'D', 'D', 'D', 'D', ' ',}
	};
	int rowChoice = 0;
	char seatChoice = ' ';
	// code time
	while (true) {
		displaySeatColumn(seats, ROWS, COLUMNS);
		break;
	}
	return 0;
}
void displaySeatColumn(char seats[][13], int rows, int columns) {
	for (int i = rows - 1; i >= 2; i--) {
		for (int j = 0; j < columns; j++) {
			cout << seats[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl;
	cout << "                  1 1 1 1" << endl;
	cout << "1 2 3 4 5 6 7 8 9 0 1 2 3" << endl;
	cout << endl;
	for (int i = 1; i >= 0; i--) {
		for (int j = 0; j < columns; j++) {
			cout << seats[i][j] << " ";
		}
		cout << endl;
	}
}
