/*реализовать приложение, запрашивающее у пользователя натуральное число, и
проверяющее, является ли это число простым; является ли оно составным */


/*#include <stdio.h>
#include <stdlib.h>


// 0 - is not prime
// 1 - is prime
int isPrime(int value)
{
	if (value <= 1)
	{
		return 0;
	}

	int i;

	for (i = 2; i * i <= value; i++)
	{
		if (value % i == 0)
		{
			return 0;
		}
	}

	return 1;

}


int main() {

	int num;

	/// проверка на нат число
	printf("Enter a natural number: " );
	

	if (scanf_s("%d", &num) != 1 || num < 1) {
		printf("error: the number was entered incorrectly");
		return -2;
	}

	/// проверка на простое число
	int counter = 0;
	


	int x = isPrime(num);
	

	if (x)
	{
		printf("%d is prime.", num);
	}
	else
	{
		printf("%d is not prime", num);
	}

	return 0;
}*/


