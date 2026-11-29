# include <stdio.h>

int main(){
    int sum;
    int arows, acols;
    int brows, bcols;

    printf("Enter the number and columns of matrix a:\n");
    scanf("%d%d",&arows, &acols);
    int a[arows][acols];

    printf("Enter the number and columns of matrix b:\n");
    scanf("%d%d",&brows, &bcols);
    int b[brows][bcols];

    printf("Enter the elements of matrix a:\n");
    for( int i = 0; i < arows; i++){
        for (int j = 0; j < acols; j++){
           scanf("%d",& a[i][j] );
        }
    }


    printf("Enter the elements of matrix b:\n");
    for( int i = 0; i < brows; i++){
        for (int j = 0; j < bcols; j++){
           scanf("%d",& b[i][j] );
        }
    }

    if ( acols == brows){
        int c[arows][bcols];
        for( int i = 0; i < arows; i++){
            for(int j = 0; j < bcols; j++){
                for( int k = 0; k < brows; k++){
                    sum+=  a[i][k] * b[k][j];
                }
                c[i][j] = sum;
                sum = 0;
            }
        }
        printf("Resultant matrix c:\n");
        for( int i = 0; i < arows; i++){
            for (int j = 0; j < bcols; j++){
                printf("%d ", c[i][j] );
            }printf("\n");
        }
        
    }else{
        printf("Invalid matrix multiplication.");
    }

    return 0;

}