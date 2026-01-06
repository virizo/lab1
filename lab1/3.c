/*Реализовать функцию, строящую таблицу степеней(от 1 до 10) натуральных чисел
от 1 до 6. При вычислениях запрещается использовать функции для возведения в 
степень(pow и др.).Продемонстрировать работу функции.*//*#include <stdio.h>
#include <stdlib.h>

int main() {
	///возведение в степень
	int power(int base, int num) {  /// base - основание,  num - показатель степени 

		int res = base;

		for (int i = 1; i <= num; i++) {
			res *= base;
		}
		return res;
	}

	void tbl_of_power() {
		printf("Table of powers from 1 to 10 for natural numbers from 1 to 6:\n");
		printf("%4s", "n"); ///выравниваем столбец, чтоб таблица красиво стояла и пишем для определенной строчки
		for (int p = 1; p < 11; p++) {
			printf("%11d", p);
		}
		printf("\n");

		for (int n = 1; n < 7; n++) {
			printf("%4d", n);
			for (int p = 1; p < 11; p++) {
				printf("%11d", power(n, p));
			}
			printf("\n");
		}
	}

		tbl_of_power();
		return 0;
}*/


