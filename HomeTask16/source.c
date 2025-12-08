#include <stdio.h>
#include <stdlib.h>
#include <time.h>


double* full_elements(double*, int );
double* mix_elements(double*,double*, double*, int,int,int);
int put_elements(double*, int);


int main()
{
	srand(time(NULL));

	int sizeA = rand() % 41 + 10;
	int sizeB = rand() % 41 + 10;
	int sizeC = rand() % 41 + 10;
	double* masA = (double*)malloc(sizeA * sizeof(double));
	double* masB = (double*)malloc(sizeB * sizeof(double));
	double* masC = (double*)malloc(sizeC * sizeof(double));

	if (masA == NULL || masB == NULL || masC == NULL)
		return -1;

	full_elements(masA, sizeA);
	full_elements(masB, sizeB);
	full_elements(masC, sizeC);

	put_elements(masA, sizeA);
	put_elements(masB, sizeB);
	put_elements(masC, sizeC);

	mix_elements(masA, masB, masC, sizeA,sizeB,sizeC);

	put_elements(masC, sizeA+sizeB+sizeC);

	free(masA);
	free(masB);
	free(masC);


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

double* mix_elements(double* arrayA, double* arrayB, double* arrayC, int sizeA, int sizeB, int sizeC)
{
	int newSize = sizeA + sizeB + sizeC;
	int a = 0, b = 0, c = 0, cnt = 0;
	double temp;


 	double* tempPTR = (double*)realloc(arrayC, sizeof(double) * newSize);
	if (tempPTR == NULL)
		return NULL;

	arrayC = tempPTR;

	for (int i = newSize-1,j = sizeC-1; j >= 0; i--,j--)
	{
		arrayC[i] = arrayC[j];
	}
	
	while(a < sizeA || b < sizeB || c < sizeC)
	{
		if (a < sizeA)
		{
			arrayC[cnt] = arrayA[a];
			a++;
			cnt++;
		}

		if (b < sizeB)
		{
			arrayC[cnt] = arrayB[b];
			b++;
			cnt++;
		}

		if (c < sizeC)
		{
			arrayC[cnt] = arrayC[newSize-sizeC+c];
			c++;
			cnt++;
		}
	}

	return arrayC;
}

int put_elements(double* ptr_array, int n)
{
	for (int i = 0; i < n; i++)
		printf("%.1lf ",ptr_array[i]);
	printf("\n\n");
	return 0;
}