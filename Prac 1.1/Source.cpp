#include <iostream>
using namespace std;

//Factorial function
long long factorial(int n) 
{
	long long f = 1;
	for (int i = 1; i <= n; i++) f *= i;
	return f;
}

int main() {

	//1 TASK
	double A, B, C;
	cout << "Enter A and B: ";
	cin >> A >> B;
	cout << "(1)Avg A and B: " << (A + B) / 2 << endl;


	//2 TASK
	double temp = A;
	A = B;
	B = temp;
	cout << "(2)After changing places: A = " << A << ", B = " << B << endl;


	//3 TASK
	cout << "(3)Difference A - B: " << A - B << "(3)Fraction A / B ";
	if (B != 0)
		cout << A / B << endl;
	else
		cout << "(3)undefined" << endl;


	//4 TASK
	cout << "(4)Denial A: " << -A << endl;


	//5 TASK
	cout << "Enter A, B, C: ";
	cin >> A >> B >> C;
	cout << "(5)Result " << C * (A + B) << endl;


	//6 TASK
	double A1, d;
	cout << "Enter first element a1 and difference d ";
	cin >> A1 >> d;
	double sum = 0;
	cout << "(6)First 5 elements: ";
	for (int i = 0; i <= 5; i++)
	{
		double Ai = A1 + i * d;
		sum = sum + Ai;
		cout << Ai << " ";
	}


	//7 TASK
	long long factSum = 0;
	for (int i = 1; i <= 5; i++)
	{
		factSum += factorial(i);
	}
	cout << "(7)Avg factorial 1..5: " << (double)factSum / 5 << endl;

	return 0;



}