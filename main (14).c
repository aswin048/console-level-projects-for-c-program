/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
 void add(int a,int b){
     printf("%d\n",a+b);
 }
 
 void sub(int a,int b){
     printf("%d\n",a-b);
 } 
 void div(int a,int b){
     printf("%d\n",a/b);
 }
 void mul(int a,int b){
     printf("%d\n",a*b);
 }
 void main(){
     int x,y;
     scanf("%d%d",&x,&y);
     add(x,y);
     sub(x,y);
     div(x,y);
     mul(x,y);
     
 }

  
   
