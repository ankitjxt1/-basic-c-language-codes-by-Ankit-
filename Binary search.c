#include <stdio.h>
int main() {
    int a[5], key, low=0, high=4, mid;
    for(int i=0;i<5;i++) scanf("%d",&a[i]); // sorted input
    scanf("%d",&key);
    while(low <= high){
        mid = (low+high)/2;
        if(a[mid] == key){
            printf("Found at index %d", mid);
            return 0;
        }
        else if(a[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    printf("Not Found");
    return 0;
}
