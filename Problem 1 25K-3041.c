#include<stdio.h>

int main(){
	
	int nums[4] = {1, 2, 3, 4};
	int i, sum[4];
	
	sum[0] = 1;
	for(i=1; i<4; i++){
		sum[i] = sum[i-1] + nums[i];
	}
	for(i=0; i<4; i++){
		printf("%d ", sum[i]);
	}
	
	return 0;
}
