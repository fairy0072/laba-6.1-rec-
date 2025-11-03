#include <iostream>
#include <cstdlib>
#include <iomanip>
#include <time.h>

using namespace std;

// Функція для створення масиву (залишається без змін)
void Create(int* r, const int size, const int Low, const int High, int i)
{
	r[i] = Low + rand() % (High - Low + 1);
	if (i < size - 1)
		Create(r, size, Low, High, i + 1);
}

// Функція для друку масиву (залишається без змін)
void Print(int* r, const int size, int i)
{
	cout << setw(4) << r[i];
	if (i < size - 1)
		Print(r, size, i + 1);
	else
		cout << endl;
}

// Новий критерій: Всі парні, крім додатних (тобто парні <= 0)
bool CheckCondition(int value)
{
	// value % 2 == 0: парне
	// value <= 0: не додатне (від'ємне або нуль)
	return value % 2 == 0 && value <= 0;
}

// Функція підрахунку (змінений критерій)
// Рекурсивний підрахунок з використанням вказівника
int Count(int* r, const int size)
{
	if (size <= 0)
	{
		return 0;
	}
	int N = Count(r + 1, size - 1);
	if (CheckCondition(r[0]))
	{
		return 1 + N;
	}
	else
	{
		return N;
	}
}

// Функція суми (змінений критерій)
int Sum(int* r, const int size, int i)
{
	if (i < size)
	{
		if (CheckCondition(r[i]))
			return r[i] + Sum(r, size, i + 1);
		else
			return Sum(r, size, i + 1);
	}
	else
		return 0;
}

// Функція заміни (змінений критерій)
void Replace(int* r, const int size, int i)
{
	if (i >= size)
	{
		return;
	}
	if (CheckCondition(r[i]))
	{
		r[i] = 0;
	}
	Replace(r, size, i + 1);
}

int main()
{
	srand((unsigned)time(NULL));

	// 1. Розмір масиву: 24 елементи
	const int n = 24;
	int r[n];

	// 2. Діапазон значень: [-15, 75]
	int Low = -15;
	int High = 75;

	Create(r, n, Low, High, 0);
	cout << "First masyv:" << endl;
	Print(r, n, 0);

	cout << "---" << endl;
	cout << "Sum =" << Sum(r, n, 0) << endl;
	cout << "N elements good =" << Count(r, n) << endl;

	Replace(r, n, 0);

	cout << "---" << endl;
	cout << "Change masyv:" << endl;
	Print(r, n, 0);

	return 0;
}