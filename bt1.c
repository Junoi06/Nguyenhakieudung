#include<stdio.h>

int calculateDifferent(number1, number2){
	int result = abs(number1 - number2);
	return result;
}

int main(void){
	int result = calculateDifferent(10, 20);
	/* b1 tao ra 2 so nguyen
	int number1 = 10;
	int number2 = 20;
	// tinh hieu cua hai so nguyen
	int result = abs(number1 - number2);
	// b3. hien thi hieu
	printf("Hieu cua hai so: %d\n", result);
	// input: number1 ,number2
	// output: result
	// calculateDifferent*/
	printf("result = %d",result );
	return 0;
}
