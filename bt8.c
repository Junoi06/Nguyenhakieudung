#include<stdio.h>
int deleteElement(int arr[], int size, int index){
	for(int i=0; i<size; i++){
		arr[i] = arr[i+1];
	}
	return size-1;
}
int removeDuplicates(int arr[], int size){
	int j;
	int newSize = size;
	for(int i= 0; i<newSize; i++){
		for(j=0; j = i+1; j++){
			if(arr[i] == arr[j]){
				newSize = deleteElement(arr, newSize,j);
				j--;
			}
		}
	}
	return newSize;
}
int main(){
	int arr[] = { 1,2,3,2,4,5,1,6};
	int size = sizeof(arr)/sizeof(arr[0]);
	int newSize = removeDuplicates(arr, size);
	int i;
	
	printf("Mang sau khi xoa cac phan tu trung lap: ");
	for(i=0; i<size; i++){
		printf("Mang sau khi xoa la %d", arr[i] );
		return 0;
	}
}
