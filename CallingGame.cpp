// CallingGame.cpp - Anna Myers - 10 December 2026

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

// Global Constants
const int SIZE = 5;
const int FREE = 0;
const int NUM_BALLS = 75;

// Function prototypes
void randomize(int arr[], int size);
void makeCard(int card[][SIZE]);
void printCard(int card[][SIZE]);
char bingoLetter(int number);
bool onCard(int card[][SIZE], int number);

int main() {
	srand(time(0));
	int card[SIZE][SIZE];
	makeCard(card);
	printCard(card);

	int calls[NUM_BALLS];
	for (int i = 0; i < NUM_BALLS; i++) {
		calls[i] = i + 1;
	}
	randomize(calls, NUM_BALLS);

	cout << endl;
	cout << "Press Enter for the next call, A for all the rest, or Q to quit: ";

	string line;
	bool all = false;
	int made = 0;
	int hits = 0;

	for (int i = 0; i < NUM_BALLS; i++) {
		if (!all) {
			getline(cin, line);
			if (!line.empty()) {
				if (line[0] == 'Q' || line[0] == 'q') {
					break;
				}
				if (line[0] == 'A' || line[0] == 'a') {
					all = true;
				}
			}
		}

		int ball = calls[i];
		cout << "Call " << i + 1 << ": " << bingoLetter(ball) << "-" << ball;
		made++;
		if (onCard(card, ball)) {
			cout << "  On your card!";
			hits++;
		}
		if (all || i == NUM_BALLS - 1) {
			cout << endl;
		}
	}
	cout << "Calls made: " << made << endl;
	cout << "On your card: " << hits << endl;
	return 0;
}


// Function declarations

char bingoLetter(int number) {
	return "BINGO"[(number - 1) / 15];

}

bool onCard(int card[][SIZE], int number) {
	for (int r = 0; r < SIZE; r++) {
		for (int c = 0; c < SIZE; c++) {
			if (card[r][c] == number) {
				return true;

			}
		}
	}
	return false;
}

void randomize(int arr[], int size) {
	for (int i = size - 1; i >= 1; i--) {
		int j = rand() % (i + 1);
		int temp = arr[i];
		arr[i] = arr[j];
		arr[j] = temp;
	}
}

void makeCard(int card[][SIZE]) {
	for (int c = 0; c < SIZE; c++) {
		int column[15];
		for (int k = 0; k < 15; k++) {
			column[k] = 15 * c + k + 1;
		}
		randomize(column, 15);
		for (int r = 0; r < SIZE; r++) {
			card[r][c] = column[r];
		}
	}
	card[2][2] = FREE;
}

void printCard(int card[][SIZE]) {
	const char* letters = "BINGO";
	for (int c = 0; c < SIZE; c++) {
		cout << setw(5) << letters[c];
	}
	cout << endl;
	for (int r = 0; r < SIZE; r++) {
		for (int c = 0; c < SIZE; c++) {
			if (card[r][c] == FREE)
				cout << setw(5) << "FREE";
			else
				cout << setw(5) << card[r][c];
		}
		cout << endl;
	}
}



