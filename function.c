/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
 void add(int a, int b){
     printf("sum=%d\n",a+b);
 }
  void sub(int a, int b){
     printf("sub=%d\n",a-b);
 }
  void mul(int a, int b){
     printf("mul=%d\n",a*b);
 }
  void divi(int a, int b){
     printf("divi=%d\n",a/b);
 }
  void main() {
    int a,b;
   scanf("%d %d",&a,&b);
   add(a,b);
   sub(a,b);
   mul(a,b);
   divi(a,b);
}