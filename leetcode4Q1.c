#include <stdio.h>
int climbStairs(int n);
int climbStairs(int n){
	if(n<=2){
		return n;
	}else{
		return climbStairs(n-1) + climbStairs(n-2);
	}
}
int main(){
	int n;
	int result;
	printf("Enter the number of stairs you want to climb: ");
	scanf("%d", &n);
	if(n>45||n<1){
		printf("error");
		return 0;
	}
	result=climbStairs(n);
	printf("%d", result);
}
/* for n = 5
climbStairs(5) = climbStairs(4)+climbStairs(3)   5+3=8
climbStairs(4) = climbStairs(3)+climbStairs(2)   3+2=5
climbStairs(3) = climbStairs(2)+climbStairs(1)   2+1=3
climbStairs(2) = 2
climbStairs(1) = 1
result = 8
*/

