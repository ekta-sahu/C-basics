# include <stdio.h>

int main(){
    int a[6] = {10, 20, 25, 30, 40, 50};
    int n = 6;
    int position;

    printf("Enter the position of the element that you want to delete:\n");
    scanf("%d",&position);

    for( int i = position -1; i < n -1; i++){
        a[i] = a[i+1];
    } 

    n--;

    printf("New array:\n");
    for ( int i = 0; i < n; i++){
        printf("%d ",a[i]);
    }

    return 0;

}