#include<stdio.h>

int main(void){
	// 1234
	// chia lay du cho 10
	// 1234 % 10 ---> du 4
	// loi dung kieu du lieu integer
	// 1234 % 10 ---> 123
	// ---> 12
	// ---> 1
	// b0. tao bien sum = 0 (tich luy cac so trong goc)
	int sum = 0;
	// b1. tao ra mot so nguyen bat ki
	int number = 1234;
	// b2. chia lay du 10 de lay ra so bat dau tu hang don vi
	while(number != 0){
	int sum;
	int digit = number % 10;
	// b3. loai bo hang don vi do khi da lay ra thanh cong
	// chia 10 va luu ket qua vao bien nguyen
	number = number / 10;
	sum = sum + digit;
	}
	printf("%d\n", digit);
	return sum;
}
