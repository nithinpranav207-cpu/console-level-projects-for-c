/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby,
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int swap(int *ptr1,int *ptr2) {
	int ptr3;
	ptr3= *ptr1;
	*ptr1= *ptr2;
	*ptr2=ptr3;
	printf("%d %d\n",*ptr1,*ptr2);
}
int main()
{
	int a=5;
	int b=10;

	printf("%d %d\n",a,b);
	swap(&a,&b);

	return 0;
}