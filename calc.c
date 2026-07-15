#include<stdio.h>
int main(){
	int a,b,res;
	char op;
	printf("Enter number 1: ");
	scanf("%d",&a);
	printf("Enter number 2: ");
	scanf("%d",&b);
	printf("Enter an operator: ");
	scanf(" %c",&op);

	switch (op){
		case '+':
			res=a+b;
			break;
		case '-':
			res=a-b;
			break;
		case '*':
			res=a*b;
			break;
		case '/':
			res=a/b;
			break;
		default:
			printf("INVALID OPERATOR");

	}
	printf("RESULT = %d",res);
	return 0;
}
