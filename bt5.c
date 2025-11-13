#include<stdio.h>

int main(void){
	// y 1:
	// dem so lan xuat hien cua cac phan tu trong mang
	// voi moi mot phan tu 
	// y 2
	// xac dinh phan tu voi so lan xuat hien nhieu nhat
	int i,j;
	int count;
	int maxCount = 0;
	int maxValue;
	int arr[] = {1,2,3,5,5,5,6,6,8,1};
	int size = sizeof(arr)/sizeof(int);
	for(i=0; i<size; i++){
		int count = 1;
		for(j = i+1; j<size; j++){
			// arr[i] - cac phan tu dang duoc duyet qua
			// arr[j] - Phan con lai cua mang can phai so sanh
			if(arr[i] = arr[j]){
				count++;
			}
		}
		printf("\narr[%d] xuat hien %d lan", i, count);
	}
	if(maxCount < count){
		maxCount = count;
		maxValue = arr[i];
	}
	printf("Phan tu lon nhat la %d", maxValue);
	return 0;	
}
