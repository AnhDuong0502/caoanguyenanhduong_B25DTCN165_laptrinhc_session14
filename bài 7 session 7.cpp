#include<stdio.h>
#include<math.h>
int is_prime(int n){
	int check=0;
	if(n<2){
		
		return 0;
	}else {
		for(int i=2;i<sqrt(n);i++){
		if(n%i==0)
			return 0;
		}
	}
	
		return 1;
	}


int main(){
	int n=5;
	is_prime(n);
	if(is_prime(n)==0){
		printf("Day ko phai so nguyen to");
	}else{
		printf("Day la so nguyen to");
	}

return 0;
}

