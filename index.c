#include <stdio.h>
void swap (int *m,int *k ){
    int temp = *m;
    *m=*k;
    *k=temp;
}
int main (){
    int arr[]={50,40,70,60,90}, index[]={3,0,4,1,2};
    int n = 5;
    for (int i = 0 ; i < n ; i++){
            while (index[i]!=i){
            swap (&arr[i],&arr[index[i]]);
            swap (&index[i],&index[index[i]]);
        } 
    }
    for (int i=0 ; i<n ; i++){
        printf ("%d ",arr[i]);
    }
}