#include <stdio.h>

int main(){
    int a[2][2], b[2][2], c[2][2] = {0};
    int sum = 0;

    printf("Enter the elements of matrix a:\n");
    for( int i = 0; i <2; i++){
        for ( int j = 0; j <2; j++){
            scanf("%d",&a[i][j]);
        }
    }

    printf("Enter the elements of matrix b:\n");
    for( int i = 0; i <2; i++){
        for ( int j = 0; j <2; j++){
            scanf("%d",&b[i][j]);
        }
    }

    for( int i = 0; i <2; i++){
        for(int j = 0; j<2; j++){
            for (int k = 0; k<2; k++){
                sum = a[i][k] * b[k][j];
            }
            c[i][j] = sum;
            sum = 0;
        }
    }

    printf("Resultant matrix c:\n");
    for( int i = 0; i <2; i++){
        for ( int j = 0; j <2; j++){
            printf("%d ",c[i][j]);
        } printf("\n");
    }

    return 0;
}