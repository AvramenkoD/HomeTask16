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