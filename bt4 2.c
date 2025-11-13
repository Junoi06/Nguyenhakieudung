#include<stdio.h>

int sum( int arr[], int size){
	int sum = 0; 
	int i;
	for(i=0; i<size; i++){
		sum = sum + arr[i] ;
	} 
	return sum; 
} 
int main(void){
	int arr[100] = {0,1,2,3,4};
	int size = 5;
	// input, arr, size
	// output, sum 
	int result = sum(arr, size) ;
	printf("%d\n", result);
	return 0;
	
} 
