#include <iostream>
#include <windows.h>
using namespace std;



int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, ".UTF-8");
	cout << "Task 1" << endl;
	int number {10};
	cout << "Number : " << ++number << "\n";
	++number;
	number--;
	number = 0;
	cout << "Number after increment : " << number << "\n";
	cout << "Res = " << 10 - 12 << endl;
	double number2 = -3.598674586798;
	int res = static_cast<int>(number2);
	cout << "Number2(Res) : " << res;
	cout << "Привіт";
	number ? cout << "Number is more than 0" : cout << "Number is 0";

	cout << "task 2" << endl;

	cout << "Some code " << "\n";

	cout << "task 3" << endl;


	/*> -more;
	< -less;
	>= -more or equal;
	<= -less or equal;
	== -equal;
	!= -no equal;
	|| -or ;
	&& -and;*/
}
