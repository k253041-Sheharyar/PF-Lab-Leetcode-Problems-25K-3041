#include<stdio.h>

int main(){
	
	int nums[6] = {1, 2, 3, 3, 2, 1};
	int arr[6], i, j=0;
	
	for(i=0; i<6; i++){
		arr[j++] = nums[i];
		arr[j++] = nums[i+3];
	}
	
	for(i=0; i<6; i++){
		printf("%d ", arr[i]);
	}
	
	return 0;
}
