#include<stdio.h>
int sum(int a, int b);
int sum(int a,int b){
	return a+b;
}
int main(){
	int result=sum(2,5);
	printf("Tong 2 so la %d",result);
	
	return 0;
}

