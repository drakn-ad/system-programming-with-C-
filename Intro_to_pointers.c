#include<stdio.h>
#include <stdlib.h>
    //pointers are variables that store a memory address.
    //pointers typically hold the memory address of another variable
    //pointers have a type, but the type is of the var that the pointer 
        //is pointing to
void swap (int *a,int *b);
int main(void) {
    // int b = 42;
    // int *a = &b;

    // printf("b: %d\n", b);
    // printf("&b: %p\n", &b);
    // printf("a: %p\n", a);

    // *a = 50; //b = 50 now !!

    // printf("b: %d\n", b); //50
    // printf("&b: %p\n", &b); //address
    // printf("a: %p\n", a);  //address
    /*==================================*/
    // int a, b, c;
    // a = b = c = 0;
    // printf("Enter 3 numbers: ");
    // scanf("%d %d %d", &a ,&b ,&c);
    // printf("Result: %d \n", a+b+c);
    /*================================*/
    int x , y;
    scanf("%d %d", &x, &y);
    printf("Before Swapping: &x is %p &y is %p\n", &x , &y);
    printf("Before Swapping: x is %d y is %d\n", x , y);
    swap(&x, &y);
    printf("After Swapping Addresses: &x is %p &y is %p\n", &x , &y);
    printf("After Swapping: x is %d y is %d\n", x , y);
    /*====================================*/
    //malloc
    int *arr;
    int length = 0;
    
    printf("Enter the length: ");
    scanf("%d", &length);

    arr = malloc(length * sizeof(int));

    printf("a: %p\n",arr); //arr points to the beginning of the allocated memory

    for(int i=0;i<length;i++) 
        arr[i] = i;
    for(int i=0;i<length;i++)
        printf("arr[%d] = %d\n",i,arr[i]);

    //when you're done working with data that been dynamically allocated you have to free the space allocated 
    free(arr);
    return 0;
}
void swap (int *a,int *b) {
    printf("a: %p\nb: %p\n",a ,b);
    printf("*a: %d\n*b: %d\n",*a ,*b); //derefrence
    int temp = *a;
    *a = *b;
    *b = temp;
}
