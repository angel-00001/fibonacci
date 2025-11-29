#include <stdio.h>
int fibo (int n);
int main (){
    printf ("enter the number :");
    int n;
    scanf("%d", &n);
    
    printf ("0 ");
    
    
        long int a = fibo(n);
        printf("ans : %li ", a );
    
}
int fibo (int n ){
    if ( n == 0 ){ return 0 ;}
    if ( n == 1 ){ return 1 ;}
    
    
    return fibo (n-1)+ fibo (n-2);
}
