#include <stdio.h>
int main() {
    int a[5], key, i, found = 0;
    for(i=0;i<5;i++) scanf("%d",&a[i]);
    scanf("%d",&key);
    for(i=0;i<5;i++){
        if(a[i] == key){
            found = 1;
            break;
        }
    }
    if(found) printf("Found at index %d", i);
    else printf("Not Found");
    return 0;
}
