#include <stdio.h>
#include <time.h>


int fibo (int n);
long int array[100];
int main (){
    clock_t start = clock();
    printf ("enter the number :");
    int n;
    scanf("%d", &n);
    printf ("0 ");
    long int a = fibo(n);
    printf("ans : %li ", a );
    
    clock_t end = clock();
    double time_taken= (double)(end-start)/CLOCKS_PER_SEC;
    printf ("\n time taken = %f seconds\n", time_taken);
}
int fibo (int n ){
    if ( n == 0 ){ return 0 ;}
    if ( n == 1 ){ return 1 ;}
    if (array[n]!=0){
        return array[n];
    }
    long int nthfibo= fibo (n-1)+ fibo (n-2);
    array[n]=nthfibo;
    return nthfibo;
}
