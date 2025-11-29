#include <stdio.h>
#include <time.h>
void printFibo(long int n){
    int a = 0 ;
    long int b = 1 ;
    long int c = a + b; 
    
    for (int i = 1 ; i < n -2 ; i++){
        long int temp = c ;
        c = c + b ;
        b = temp ;
    }
}
int main (){
    clock_t start = clock();
    printf ("enter the number :");
    long int n;
    scanf("%ld",&n);
    long int m =printFibo(n);
    printf ("%ld",m);
    clock_t end = clock();
    double time_taken= (double)(end-start)/CLOCKS_PER_SEC;
    printf ("\n time taken = %f seconds\n", time_taken);
}
