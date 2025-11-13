#include<stdio.h>

int main(){
	
	int nums[4] = {2, 5, 7, 4};
	int i, j, temp;
	
	for(i=0; i<4; i++){
		if(nums[i]%2 == 0){
			nums[i] = 0;
		}
		else{
			nums[i] = 1;
		}
	}
	
	for(i=0; i<3; i++){
		for(j=0; j<3-i; j++){
			
			if(nums[j] > nums[j+1]){
			temp = nums[j];
			nums[j] = nums[j+1];
			nums[j+1] = temp;
			}
		}
		
	}
	
	for(i=0; i<4; i++){
		printf("%d ", nums[i]);
	}
	
	return 0;
}
