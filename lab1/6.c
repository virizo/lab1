/*«аполнить массив фиксированного размера BUFSIZ псевдослучайными целыми числами в
диапазоне[-10000..10000].–еализовать алгоритм поиска максимального и минимального
элементов массива, а также индексов этих элементов, за один проход по массиву.*/

/*#include <stdio.h.>
#include <stdlib.h>
#include <time.h>

int main() {
	int buffer[BUFSIZ];
	int min_val, max_val, max_ind, min_ind;

	srand(time(NULL)); /*инициализаци€ генератора псевдослучанных чисел. в time(NULL) вычисл€етс€ текущее врем€,
	значение передаетс€ в srand и будет генерировтьс€ последовательность, основанна€ на time(NULL) */

	/*for (int i = 0; i < BUFSIZ; i++) { ///заполн€ем массив псевдослучайными числами в диапазоне [-10000..10000]
		buffer[i] = rand() % 20001 - 10000;
	}

	///ищим максимальное и минимальное значение эелемнтов и их индексов, сравнива€ каждый элемент

	max_val = buffer[0];
	min_val = buffer[0];
	max_ind = 0;
	min_ind = 0;

	int i = 0;
	for (i = 1; i < BUFSIZ; i++) {
		if (buffer[i] > max_val) {
			max_val = buffer[i];
			max_ind = i;
		}
		if (buffer[i] < min_val) {
			min_val = buffer[i];
			min_ind = i;
		}
	}

	printf("max value: %d, index is %d\n", max_val, max_ind);
	printf("min value: %d, index is %d\n", min_val, min_ind);

	return 0;
}*/