#include <stdio.h>
int main (){
	int num1 , num2;
	char op;
	
printf ("Enter the number :");
scanf (" %d ",&num1);
printf ("Enter the operator");
fflush(stdin);
scanf ("%c",&op);
printf  ("Enter the number");
scanf ("%d ",&num2);

	switch (op){
	case '+':
		printf ("%d + %d = %d ", num1 , num2 , num1 + num2);
		break;
	case '-':
		printf ("%d - %d = %d ", num1 , num2 , num1 - num2);
		break;
	case '*':
		printf ("%d * %d = %d", num1 , num2 , num2 * num1 );
		break;
	
	case '/':
		printf ("%d / %d = %d ", num1 , num2 , num1 / num2 );
		break ;
		default : 
		printf ("error");
	
	}
	

	
	return 0;
}