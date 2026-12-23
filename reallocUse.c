#include<stdio.h>
#include<stdlib.h>
int main(void) {
    int *a = malloc(sizeof(int) * 5);
    for(int i=0;i<5;i++) a[i] = i;

    for(int i=0;i<5;i++) printf("a[%d] = %d\n",i,a[i]);
    printf("\n");
    a = realloc(a, sizeof(int) *10); //reallocated more memory
    //the new additions
    for(int i=5;i<10;i++) a[i] = i;

    for(int i=0;i<10;i++) printf("a[%d] = %d\n",i,a[i]);
    
    free(a);
    printf("\n");
    int *arr1 = malloc(sizeof(int) * 5);
    int *arr2 = malloc(sizeof(int) * 5);
    
    for(int i=0;i<5;i++) arr1[i] = i;
    for(int i=0;i<5;i++) arr2[i] = i;

    //they are very close in memory
    printf("arr1: %p\n",arr1);
    printf("arr2: %p\n",arr2);

    for(int i = 0;i<20;i++) printf("arr1[%d]: %d\n",i,arr1[i]);
    free(arr1);
    free(arr2);
    return 0;
}
