// CallingGame.cpp - Anna Myers - 10 December 2026

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

const int SIZE = 5;
const int FREE = 0;
const int NUM_BALLS = 75;

// Function prototypes
void randomize(int arr[], int size);
void makeCard(int card[][SIZE]);
void printCard(int card[][SIZE]);
char bingoLetter(int number);
bool onCard(int card[][SIZE], int number)

