#include <stdio.h>

int main(){
    int rows, cols;

    printf("Enter the number of rows :\n");
    scanf("%d",&rows);

    printf("Enter the number of columns :\n");
    scanf("%d",&cols);
    int arr[rows][cols];

     
    // int rows = sizeof(arr) / sizeof(arr[0]);
    // int cols = sizeof(arr[0]) / sizeof(arr[0][0]);
    
    printf("Enter the elemnts of the matrix :\n");
    
    for (int i = 0; i <rows; i++){
        for (int j = 0; j <cols; j++){
            scanf("%d",&arr[i][j]);
        }
    }

    printf("Your matrix is :\n");
     for (int i = 0; i <rows; i++){
        for (int j = 0; j <cols; j++){
            printf("%d  ",arr[i][j]);
        } printf("\n");
    }

    printf("Transpose of your matrix: \n");
     for (int i = 0; i <rows; i++){
        for (int j = 0; j <cols; j++){
            printf("%d  ",arr[j][i]);
        } printf("\n");
    }
        

    return 0;
}
