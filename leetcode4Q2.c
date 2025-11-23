#include <Stdio.h>

int tribonacci(int n);
int tribonacci(int n){
	if(n==0){
		return n;
	}else if(n==1||n==2){
		return 1;
	}else{
		return tribonacci(n-1) + tribonacci(n-2) + tribonacci(n-3);
		}
}

int main(){
	int n,result;
	printf("Enter a number to start the series: ");
	scanf("%d", &n);
	if(n<0||n>37){
		printf("error\n");
	}
	result=tribonacci(n);
	printf("%d", result);
}

