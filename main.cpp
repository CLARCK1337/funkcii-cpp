#include <iostream>
using namespace std;

int Sum(int a, int b)
{
	return a + b;
}

int Minus(int a, int b)
{
	return a - b;
}

int Mult(int a, int b)
{
	return a * b;
}

void Show(int a, int b, int (*f)(int, int))
{
	cout << f(a, b) << endl;
}

int main()
{
	setlocale(LC_ALL, "ru");

	int (*func[3])(int, int) = { Sum, Minus, Mult };

	int a, b;
	cout << "Введите два числа: ";
	cin >> a >> b;

	cout << "Сумма, разность и произведение:" << endl;
	for (int i = 0; i < 3; i++)
	{
		Show(a, b, func[i]);
	}

	int n;
	cout << "Выберите действие (0 - сумма, 1 - разность, 2 - произведение): ";
	cin >> n;
	cout << "Результат: " << func[n](a, b) << endl;

	return 0;
}
