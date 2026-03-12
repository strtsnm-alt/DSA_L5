#include <stdio.h>
#include <stdlib.h>

int lin_search(int l[], int s, int n){
    int c=0;
    printf("\nPositions : ");

    for (int i=0; i<n; i++){
            if (l[i]==s){
                printf("%d ", i+1);
                c++;
            }
    }
    if (c==0){
        printf("Element not found\n");
        return 1;
    }
    return 0;

}

void main(){
    int n;
    printf("Enter number of elements to insert : ");
    scanf("%d", &n);
    getchar();
    int l[n];
    for (int i=0; i<n; i++)
        scanf("%d", &l[i]);
    int s;
    printf("Enter element to search : ");
    scanf("%d", &s);
    getchar();
    lin_search(l, s, n);

}
