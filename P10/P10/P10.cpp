#include<stdio.h>
#include<stdlib.h>

void cubebyference(int* nPtr);

int main (void)
{
	int number = 5;
	printf("The original value of number is: %d\n", number);
	
	cubebyference(&number);
	
	printf("The value of number is: %d\n", number);
	system("pause");
	return 0;
}

void cubebyference(int* nPtr)
{
	*nPtr = *nPtr * *nPtr * *nPtr;
}