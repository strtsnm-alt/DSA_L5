#include <stdio.h>

int bin_search(int l[], int k, int high, int low){
    if (low > high)
        return -1;
    int mid = (high + low)/2;
    if (l[mid] == k){
        printf("Element present at index %d", mid);
        return 0;
    }
    else if (l[mid]>k)
        return bin_search(l, k, mid-1, 0);
    else
        return bin_search(l, k, high, mid+1);
}


void main(){
    int l[] = {1,2,3,4,5,6,10,12,14,15,16,17,20,22,25};
    int n = 15;
    int s;
    printf("Enter Roll number to search : ");
    scanf("%d", &s);
    getchar();
    int r = bin_search(l, s, n-1, 0);
    if (r!=0)
        printf("Element not found");

}
