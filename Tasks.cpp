#include <iostream>
#include <random>
using namespace std;

int main()
{
	// task 1
	/*srand(unsigned(time(0)));
	int arr[10];
	int min = arr[0];
	int max = arr[0];
	for (size_t i = 0; i < 10; i++)
	{
		arr[i] = rand() % 100;
		cout << arr[i] << " ";
	}
	for (size_t i = 0; i < 10; i++)
	{
		if (min>arr[i])
		{
			min = arr[i];
		}
		else if (max<arr[i])
		{
			max = arr[i];
		}
	}
	cout << "\nMin: " << min << "\nMax: " << max*/

	// task 1
	/*int size;
	cout << "Enter size: ";
	cin >> size;
	int* arr = new int[size];
	int result = 0;
	for (size_t i = 0; i < size; i++)
	{
		arr[i] = rand() % 100;
		cout << arr[i] << " ";
		if (arr[i]<size)
		{
			result += arr[i];
		}
	}
	cout << "\nResult: " << result << endl;
	delete[] arr;*/

	// task 3
	/*const int size = 12;
	int arr[size];
	int min;
	int max;
	for (size_t i = 0; i < size; i++)
	{
		cout << "Month " << i + 1 << ": ";
		cin >> arr[i];
	}
	cout << "Enter minimum range: ";
	cin >> min;
	cout << "Enter maximum range: ";
	cin >> max;
	int minResult = arr[0];
	int maxResult = arr[0];
	for (size_t i = min; i <= max; i++)
	{
		if (minResult > arr[i])
		{
			minResult = arr[i];
		}
		if (maxResult < arr[i])
		{
			maxResult = arr[i];
		}
	}
	cout << "Min: " << minResult << "\nMax: " << maxResult << endl;*/

	// task 4
	const int size = 100;
	int arr[size];
	int res1 = 0;
	int res2 = 1; 
	int res3 = 1;
	int res4 = 0;
	int min;
	int max;
	int firstNeg = -1;
	int lastNeg = -1;
	cout << "Enter min: ";
	cin >> min;
	cout << "Enter max: ";
	cin >> max;
	if (min < 0) min = 0;
	if (max >= size) max = size - 1;
	if (min > max) {
		cout << "Invalid range!" << endl;
		return -1;
	}
	for (size_t i = 0; i < size; i++)
	{
		arr[i] = rand() % 101-50;
		cout << arr[i] << " ";
	}
	for (size_t i = 0; i < size; i++)
	{
		if (arr[i] < 0)
		{
			res1 += arr[i];
		}
	}
	for (size_t i = min; i <= max; i++)
	{
		if (arr[i] > 0)
		{
			res2 *= arr[i];
		}
	}
	for (size_t i = 0; i < size; i++)
	{
		if (arr[i] != 0 && arr[i]%2 == 0)
		{
			res3 *= arr[i];
		}
	}
	for (int i = 0; i < size; i++) {
		if (arr[i] < 0) {
			firstNeg = i;
			break;
		}
	}
	for (int i = size - 1; i >= 0; i--) {
		if (arr[i] < 0) {
			lastNeg = i;
			break;
		}
	}
	if (firstNeg != -1 && lastNeg != -1 && firstNeg < lastNeg) {
		res4 = 0;
		for (int i = firstNeg + 1; i < lastNeg; i++) {
			res4 += arr[i];
		}
	}
	cout << "\nSum of negative elements: " << res1
		<< "\nMultiple of positive elements: " << res2
		<< "\nMultiple of even elements: " << res3
		<< "\nSum of elements between first and last negative indexes: " << res4 << endl;
}