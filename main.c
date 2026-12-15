/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby,
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
	int m,n;
	printf("value of the row and the co:");
	scanf("%d %d",&m,&n);
	int a[m][n];
	printf("matrix a:\n");
	for(int i=0; i<m; i++) {
		for(int j=0; j<n; j++) {
			scanf("%d",&a[i][j]);
		}
	}
	int b[m][n];
	printf("matrix b:\n");
	for(int i=0; i<m; i++) {
		for(int j=0; j<n; j++) {
			scanf("%d",&b[i][j]);
		}
	}
	printf(" sum Matrix:\n");
	for (int i=0; i<m; i++) {
		for(int j=0; j<n; j++) {
			printf("%d ",a[i][j]+b[i][j]);
		}
		printf("\n");
	}
	return 0;
}