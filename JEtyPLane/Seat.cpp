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
	while (!cin.fail()) {
		displaySeatColumn(seats, ROWS, COLUMNS);
		cout << "Enter a seat or q to quit: ";
		cin >> rowChoice >> seatChoice;
		if ((rowChoice >= 14 || seatChoice >= 69) || (rowChoice == 13 && (seatChoice == 'C' || seatChoice == 'D'))) { // covering the error
			cout << "Sorry, no such seat exists on the CRJ 200" << endl;
		}
		else {
			int row = findRowIndex(rowChoice);
			int seat = findSeatIndex(seatChoice);
			if (seats[seat][row] != 'X') {
				seats[seat][row] = 'X';
			}
			else {
				cout << "Sorry, that seat is already taken" << endl;
			}
		}
	}
	return 0;
}
void displaySeatColumn(char seats[][13], int rows, int columns) { // wheres the best seat?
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
int findRowIndex(int row) { // what row is it
	if (row >= 1 && row <= 13) {
		return row - 1;
	}
	else {
		return 13;
	}
}
int findSeatIndex(char seat) { // WHERES MY SEAT
	int location = 0;
	if (seat == 'A') {
		location = 0;
	}
	else if (seat == 'B') {
		location = 1;
	} 
	else if (seat == 'C') {
		location = 2;
	} 
	else if (seat == 'D') {
		location = 3;
	}  
	else {
		return 4;
	}
	return location;
}