#include <iostream>
#include <clocale>
#include <cmath>
#include <windows.h>
//здания№3
int main() {
	SetConsoleOutputCP(CP_UTF8);
	SetConsoleCP(CP_UTF8);
	setlocale(LC_ALL, "Russian");
	std::cout.imbue(std::locale("ru_RU.UTF-8"));
	std::cout << "КРЕДИТНЫЕ ПЛАТЕЖИ" << std::endl;
	int Money;
	int Time;
	double y_rate;
	double totalInterest = 0;

	scanf_s("%d %d %lf", &Money, &Time, &y_rate);
	double Money_m = (double)Money / Time;
	for (int i = 1; i <= Time; i++) {
		double m_rate = y_rate / (Time * 100);
		double m_Pay = Money * m_rate + Money_m;
		double monthlyInterest = m_Pay - Money_m;
		totalInterest += monthlyInterest;

		printf("%2d %10.2d %12.2f %12.2f\n", i, Money, monthlyInterest, m_Pay);
		Money-= Money_m;
	}
	printf("Всего процентов: %.2f\n", totalInterest);
	return 0;
}