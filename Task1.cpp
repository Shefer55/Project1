#include <iostream>

using namespace std;

void dot(double** A, int N1, int M1, double** B, int N2, int M2, double** C)
{
	system("chcp 65001 > nul");

	if (M1 != N2)
	{
		cout << "!Невозможно выполнить умножение матриц!" << endl;
		cout << "Количество столбцов матрицы A не равно количеству строк матрицы B." << endl;
		return;
	}
	
	for (int i = 0; i < N1; i++)
		for (int j = 0; j < M2; j++)
			for (int k = C[i][j] = 0; k < M1; k++)
				C[i][j] += A[i][k] * B[k][j];
}

void main()
{
	system("chcp 65001 > nul");

	cout << "Вариант 8. Задание 1." << endl;

	int N1, M1, N2, M2;

	cout << "Введите количество строк и столбцов матрицы A: ";
		cin >> N1 >> M1;

	cout << "Введите количество строк и столбцов матрицы B: ";
		cin >> N2 >> M2;

	double** A = new double* [N1];
	double** B = new double* [N2];
	double** C = new double* [N1];
	for (int i = 0; i < N1; i++) A[i] = new double[M1];
	for (int i = 0; i < N2; i++) B[i] = new double[M2];
	for (int i = 0; i < N1; i++) C[i] = new double[M2];

	cout << "Введите элементы матрицы A:" << endl;
	for (int i = 0; i < N1; i++) 
		for (int j = 0; j < M1; j++)
			cin >> A[i][j];

	cout << "Введите элементы матрицы B:" << endl;
	for (int i = 0; i < N2; i++)
		for (int j = 0; j < M2; j++)
			cin >> B[i][j];

	dot(A, N1, M1, B, N2, M2, C);

	if (M1 == N2)
	{
		cout << "Матрица C, полученная в результате произведения матриц A и B:" << endl;
		for (int i = 0; i < N1; i++)
		{
			for (int j = 0; j < M2; j++)
				cout << C[i][j] << " ";
			cout << endl;
		}
	}

	for (int i = 0; i < N1; i++) delete[] A[i];
	for (int i = 0; i < N2; i++) delete[] B[i];
	for (int i = 0; i < N1; i++) delete[] C[i];
	delete[] A; delete[] B; delete[] C;
}