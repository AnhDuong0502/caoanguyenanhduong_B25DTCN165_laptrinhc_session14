#include<stdio.h>
int perfect_number(int n){
	int sum =0;
	for(int i=1;i<n-1;i++){
	
		if(n%i==0){
			sum+=i;
		}
}
		if(sum==n){
			return 1;
			
		}else{
			return 0;
		}
	}

int main(){
	int a,b;
	printf("Moi ban nhap 2 so a va b:");
	scanf("%d %d",&a,&b);
	perfect_number(a);
	if(perfect_number(a)==1){
		printf("a la so hoan hao\n");
	}else {
		printf("a ko phai so hoa hao\n");
	}
	perfect_number(b);
		if(perfect_number(b)==1){
		printf("b la so hoan hao\n");
	}else {
		printf("b ko phai so hoa hao\n");
	}
return 0;
}
