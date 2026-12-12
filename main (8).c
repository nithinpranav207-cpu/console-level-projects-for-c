/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
void pall(int n){
    int rev=0, a, b;
    b=n;
    while(n>0){
        a=n%10;
        rev=(rev*10)+a;
        n/=10;
    }if(b==rev){
    printf(" pallindrome is  %d",rev);
}else{
    printf("it is not a palindrome");
}
}
    
int main()
{
  int n;
  scanf("%d",&n);
  pall(n);
    return 0;
}
