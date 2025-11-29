#include <stdio.h>//rotate an array 90 degree by using another array
#define n 4 
#define m 4 
int main (){
    int arr[n][m]={{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    int new[n][m];
    for (int i = 0 ;i <n; i++){
        for (int j =0; j<m ; j++){
            printf("%d  ",arr[i][j]);
        }
        printf("\n");
    }
    for (int i = 0 ;i <n; i++){
        for (int j =0; j<m ; j++){
           new[j][n-1-i]= arr[i][j];
        }
    }
    for (int i = 0 ;i <n; i++){
        for (int j =0; j<m ; j++){
            printf("%d  ",new[i][j]);
        }
        printf("\n");
    }
}