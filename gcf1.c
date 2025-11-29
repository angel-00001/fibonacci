#include <stdio.h>

int min(int nu1 , int nu2){
    return (nu1>nu2? nu2 : nu1 );
}
                                 int max(int numb1 , int numb2){
                                  return (numb1>numb2? numb1 : numb2 );
                                 }
int gcf (int n1, int n2){
    if (n1 ==0 || n2 ==0 ){
        return n1; 
    }else return gcf(n2, n1%n2);
}
int main (){
    int num1, num2 ;
    printf("enter number 1 :");
    scanf ("%d",&num1);
    printf("enter number 2 :");
    scanf ("%d",&num2);
    printf ("the greatest common factor of the two numbers is :%d",gcf (num1 , num2));

}