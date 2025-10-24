#include <iostream>
#include <Windows.h>
#include <ctime>
using namespace std;

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	srand(time(0));

	//Завдання для самостійної роботи 1
	//1
	const int SIZE = 10;
	int arr[SIZE];

	for (size_t i = 0; i < SIZE; i++)
	{
		arr[i] = rand() % 10;
	}

	int pos = 0;
	for (size_t i = 0; i < SIZE; i++) {
		if (arr[i] != 0) {
			arr[pos] = arr[i];
			pos++;
		}
	}

	for (size_t i = pos; i < SIZE; i++) {
		arr[i] = -1;
	}

	//2
	const int SIZE5 = 5;
	int arr1[SIZE5], arr2[SIZE5];
	for (size_t i = 0; i < SIZE5; i++)
	{
		arr1[i] = rand();
		arr2[i] = rand();
	}

	pos = 0;
	for (size_t i = 0; i < SIZE5; i++)
	{
		if (arr1[i] > 0)
		{
			arr[pos] = arr1[i];
			pos++;
		}
	}

	for (size_t i = 0; i < SIZE5; i++)
	{
		if (arr2[i] > 0)
		{
			arr[pos] = arr2[i];
			pos++;
		}
	}

	for (size_t i = 0; i < SIZE5; i++)
	{
		if (arr1[i] == 0)
		{
			arr[pos] = arr1[i];
			pos++;
		}
	}

	for (size_t i = 0; i < SIZE5; i++)
	{
		if (arr2[i] == 0)
		{
			arr[pos] = arr2[i];
			pos++;
		}
	}

	for (size_t i = 0; i < SIZE5; i++)
	{
		if (arr1[i] < 0)
		{
			arr[pos] = arr1[i];
			pos++;
		}
	}

	for (size_t i = 0; i < SIZE5; i++)
	{
		if (arr2[i] < 0)
		{
			arr[pos] = arr2[i];
			pos++;
		}
	}
}