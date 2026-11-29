# include <stdio.h>

int main(){
    int a[6] = {10, 20, 30, 40, 50};
    int n = 5;
    int value, position;

    printf("Enter the element that you want to add :\n");
    scanf("%d",&value);

    printf("Enter the position of the element in the array:\n");
    scanf("%d",&position);

    for( int i = n; i >= position; i--){
        a[i] = a[i-1];
    }

    a[position - 1] = value;
    n++;

    printf("New array:\n");
    for ( int i = 0; i < n; i++){
        printf("%d ",a[i]);
    }

    return 0;

}