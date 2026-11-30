# include <stdio.h>

// Function Array
int add (int a, int b){
    return  a + b;
}
int main(){

    int (*ptr)(int, int);
    ptr = add; // pointer to a function
    printf("%d\n",ptr(10,20)); // indirectly calling of pointer to add()
    // int arr[] = {10,20,30,40};
    // printf("%d\n",arr);
    // printf("%d\n",&arr[0]);
    // printf("%d\n",arr[0]);

    // int *ptr = arr;
    // printf("%d\n",ptr);
    // printf("%d\n",*ptr);
    // printf("%d\n",ptr+2);

    // Pointer Array
    int a = 10, b = 20, c = 30;
    int *p[3] = {&a, &b, &c}; // array of pointers, each elements stores the address of its value
    printf("%d\n",*p[1]);

    return 0;

}