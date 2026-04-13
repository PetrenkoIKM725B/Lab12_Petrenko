#include <iostream>
using namespace std;

int* ConvertArray2Dto1D(int** array, int rows, int cols)
{
	int* array1D = new int[rows * cols];

	int index = 0;
	for (int i = 0; i < rows; ++i) {
		for (int j = 0; j < cols; ++j) {
			array1D[index++] = array[i][j];
		}
	}
	return array1D;
}

int main()
{
	srand(time(0));
	int sum = 0, cols, rows;

	cout << "Plese enter cols and rows array: " << endl;
	cout << "Cols: ";
	cin >> cols;
	cout << "Rows: ";
	cin >> rows;
	cout << endl;

	int** array = new int* [rows];

	for (int i = 0; i < rows; i++)
	{
		array[i] = new int[cols];
	}

	cout << "Array:" << endl;

	for (int i = 0; i < rows; i++)
	{
		for (int j = 0; j < cols; j++)
		{
			array[i][j] = rand() % 100;
			cout << array[i][j] << " ";
		}
		cout << endl;
	}

	cout << endl;

	for (int i = 0; i < rows; i++)
	{
		int rowMax = array[i][0];

		for (int j = 0; j < cols; j++)
		{
			if (array[i][j] > rowMax)
			{
				rowMax = array[i][j];
			}
		}
		sum += rowMax;
	}
	cout << "Sum of maximum row values: " << sum << endl;

	int* array1D = ConvertArray2Dto1D(array, rows, cols);

	cout << endl;

	cout << "Converted two-dimensional array to one-dimensional: " << endl;
	for (int i = 0; i < rows * cols; ++i) {
		cout << array1D[i] << " ";
	}

	delete[] array1D;

	for (int i = 0; i < rows; ++i) {
		delete[] array[i];
	}
	delete[] array;
}