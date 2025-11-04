/*
NAME:KABARU ALLAN KAMAU
REG NO:PA106/G/28220/25
DESCRIPTION:Q1 CAT2 ARRAY 2D
*/

#include<stdio.h>

int main()
{
	//1.defination of array
	printf("An array is a collection of elements of the same data type stored in a contigious memory location.\n");
	
	//declare and initialize a 2D array named scores
	int scores1[2][2]={
	{65,92},
	{84,72}
	};
	int scores2[2][2]={
	{35,70},
	{59,67}
	};
	
	//print the elements of the array
	for(int i=0;i<2;i++){
		for(int j=0;j<2;j++){
			printf("%d",scores1[i][j]);
		}
		printf("\n");
	}
	printf("\n");
	for(int i=0;i<2;i++){
		for(int j=0;j<2;j++){
			printf("%d",scores2[i][j]);
		}
		printf("\n");
	}
	return 0;
}