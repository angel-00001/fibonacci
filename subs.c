#include<stdio.h>
#define k 6

int main (){
    int arr[k]={9,10,22,21,33,50};
    int length ;
    int f, n, max = 0;

    for (int i=0 ; i < k ; i++){
        printf ("y");
        length=0;
        for (int j=i; j< k ; j++){
            printf ("l");
            f=arr[j];
            n=arr[j+1];
            if (f<=n){
                length++;
                f=arr[i+1];
                n=arr[i+2];
            }else{
                n=arr[i+2];
            }   
        }
        if (length > max){
            max = length ;
        }
    }
    
    printf ("length:%d",max);
}