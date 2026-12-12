/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby,
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
	int a=5;
	int *ptr=&a;
	int **ptr1=&ptr;
	printf("%d\n",a);
	printf("%d\n",&a);
	printf("%d\n",ptr);
	printf("%d\n\n",*ptr);


	printf("%d\n",ptr1);
	printf("%d\n",*ptr1);
	printf("%d\n",**ptr1);
	printf("%d\n",&ptr1);
	return 0;
}