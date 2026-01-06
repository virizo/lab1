///Реализовать функцию быстрого возведения целого числа в целую неотрицательную
///степень.Продемонстрировать работу функции

/*#include <stdio.h>

int power_f(long long num, long long deg, long long *result) { /// num - для ввода самого число,  - для ввода показателя степени
	
	if (result == NULL)
		return 1;

	if (deg == 0 && num == 0)
		return 2;

	if (deg < 0) 
		return 3;


	*result = 1;

	while (deg > 0) {
		if (deg % 2 == 0) {
			deg /= 2;
			num *= num;
		
		}
		else {
			deg--;
			*result *= num;
		}
	}
	return 0;
	
}

int main() {
	long long result;
	long long base;
	long long power;

	printf("enter base:");
	scanf_s("%lld", &base);
	printf("enter power:");
	scanf_s("%lld", &power);
	
	switch (power_f(base, power, &result))
	{
	case 0:
		printf("%lld\n", result);
		break;
	case 1:
		printf("Error with result");
		break;
	case 2:
		printf("Error: 'deg=0, num=0' is undefined");
		break;
	case 3:
		printf("Error power < 0");
		break;
	}
	return 0;
}*/

