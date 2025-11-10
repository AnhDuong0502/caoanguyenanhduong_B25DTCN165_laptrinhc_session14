#include<stdio.h>
int array(int arr[],int size){

	
		int max=arr[0];
	for(int i=0;i<size;i++){
		if(arr[i]>max){
			max=arr[i];
		}
	}
	return max;
}
int main(){
	
	int arr[5]={1,3,4,5,9};
	array(arr,5);
	printf("Gia tri lon nhat cua mang so nguyen la %d",array(arr,5));
	return 0;
}
