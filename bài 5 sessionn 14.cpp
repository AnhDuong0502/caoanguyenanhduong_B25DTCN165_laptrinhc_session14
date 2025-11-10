#include<stdio.h>
int findresult(int a){
	int result=1;
	
	for(int i=1;i<=a;i++){
		 result*=i;
		 
}
 return result;
}
  int main(){
	int a =5;
	int result =findresult(a);
	
	printf("Giai thua cua %d=%d\n",a,result);
	return 0;
}
