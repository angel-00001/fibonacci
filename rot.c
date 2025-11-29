#include <stdio.h>//in place hint: we see that the elements which are in column now will be in row in the revised matrix 
                        //so take hint of a transpose 
void swap (int *m,int *k ){
    int temp = *m;
    *m=*k;
    *k=temp;
}
int main(){
#define n 4 
#define m 4 
    int arr[n][m]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    for (int i = 0; i < n-1; i++){
        for (int j=i+1 ; j<m ; j++){
            swap(&arr[i][j],&arr[j][i]);
        }
        
    }
    for (int i = 0 ; i< n ; i++){
        for (int j=0 ; j<(n+1)/2 ; j++){
            swap(&arr[i][j],&arr[i][n-1-j]);
        }
    }
    for (int i = 0 ;i <n; i++){
        for (int j =0; j<m ; j++){
            printf("%d  ",arr[i][j]);
        }
        printf("\n");
    }
}