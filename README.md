# Домашнее задание к работе 16

## Условие задачи
Сгенерировать три массива со случайными вещественными числами а0,
а1, а2, ..., an, b0, b1, b2 ..., bm, с0, с1,с2, ..., сl, количество элементов случайно в
интервале от 10 до 50. Реализовать функцию, которая возвращает новый
массив. Все 4 массива вывести на экран.

Новый массив d0, d1, d2, ..., dn, в котором бы чередовались бы числа всех
трех последовательностей, т.е. d1= a0 d1= b0; d2=c0; d3 = c1; d4 = b1; d5 =a1; d6 =
a2.
---
## 1. Алгоритм и блок схема

### Алгоритм
1. **Начало**
2. Объявить переменные.
3. Сгенерировать размер массивов
4. Выделить память для массивов
5. Заполнить массивы
6. Вывести массивы
7. Создать перемешанный массив
8. Вывести перемешанный массив
9. Освободить память
10. **Конец**

### Блок-схема
![Блок-схема алгоритма](Lab16_schema.png)

 [Ссылка на блок-схему](https://viewer.diagrams.net/?tags=%7B%7D&lightbox=1&highlight=0000ff&edit=_blank&layers=1&nav=1&title=%D0%94%D0%B8%D0%B0%D0%B3%D1%80%D0%B0%D0%BC%D0%BC%D0%B0%20%D0%B1%D0%B5%D0%B7%20%D0%BD%D0%B0%D0%B7%D0%B2%D0%B0%D0%BD%D0%B8%D1%8F.drawio&dark=auto#Uhttps%3A%2F%2Fdrive.google.com%2Fuc%3Fid%3D1-fc0O3Zp2nHwWk-cmJ98_hK3LuCX0qF1%26export%3Ddownload)

 ## 2. Реализация программы

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>


double* full_elements(double*, int );
double* mix_elements(double*,double*, double*, int);
int put_elements(double*, int);


int main()
{
	srand(time(NULL));

	int size = rand() % 41 + 10;
	double* masA = (double*)malloc(size * sizeof(double));
	double* masB = (double*)malloc(size * sizeof(double));
	double* masC = (double*)malloc(size * sizeof(double));
	double* masRes;

	if (masA == NULL || masB == NULL || masC == NULL)
		return -1;

	full_elements(masA, size);
	full_elements(masB, size);
	full_elements(masC, size);

	put_elements(masA, size);
	put_elements(masB, size);
	put_elements(masC, size);

	masRes = mix_elements(masA, masB, masC, size);

	put_elements(masRes, size * 3);

	free(masA);
	free(masB);
	free(masC);
	free(masRes);

	system("pause");

	return 0;
}

double* full_elements(double* array, int size)
{
	for (int i = 0; i < size; i++) {
		double y = (rand() - RAND_MAX / 2) * ((double)rand()/RAND_MAX);
		array[i] = y;
	}
	return array;
}

double* mix_elements(double* arrayA, double* arrayB, double* arrayC, int size)
{
	double cntA = 0;
	double* arrayRes = (double*)malloc(size * 3 * sizeof(double));
	if (arrayRes == NULL)
		return -1;

	for (int i = 0; i < size; i++) {
		arrayRes[i * 3] = arrayA[i];    
		arrayRes[i * 3 + 1] = arrayB[i];   
		arrayRes[i * 3 + 2] = arrayC[i];  
	}

	return arrayRes;
}

int put_elements(double* ptr_array, int n)
{
	for (int i = 0; i < n; i++)
		printf("%.1lf ",ptr_array[i]);
	printf("\n\n");
	return 0;
}
```
# 3. Результаты работы программы
<br>Введите массив: 0
<br>3629.6 403.8 14079.9 1316.8 8717.1 30.1 5074.0 2647.4 2801.0 -4037.7 4462.8 1071.9 -1847.4 11133.2 -1283.6 -5353.9 -2436.1 6721.8 -913.9 3403.6

<br>-1782.9 3390.3 -8131.0 -2072.9 1902.2 559.9 -8676.2 7221.6 14692.5 -2964.0 9706.9 -5012.6 1439.0 5059.4 2628.4 2430.3 -8243.0 1839.3 -599.6 -2432.3

<br>8118.3 3243.0 8443.6 -332.1 -7183.9 962.0 -414.3 7486.6 -5434.5 -2077.4 830.6 -11305.6 -406.0 -3336.7 531.5 -1747.1 -443.0 -4121.5 3232.4 -6848.8

<br>3629.6 -1782.9 8118.3 403.8 3390.3 3243.0 14079.9 -8131.0 8443.6 1316.8 -2072.9 -332.1 8717.1 1902.2 -7183.9 30.1 559.9 962.0 5074.0 -8676.2 -414.3 2647.4 7221.6 7486.6 2801.0 14692.5 -5434.5 -4037.7 -2964.0 -2077.4 4462.8 9706.9 830.6 1071.9 -5012.6 -11305.6 -1847.4 1439.0 -406.0 11133.2 5059.4 -3336.7 -1283.6 2628.4 531.5 -5353.9 2430.3 -1747.1 -2436.1 -8243.0 -443.0 6721.8 1839.3 -4121.5 -913.9 -599.6 3232.4 3403.6 -2432.3 -6848.8

# 4. Информация о разработчике
Авраменко Дмитрий бИПТ-251
