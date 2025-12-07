#include <stdio.h>
int main() {
    char s[100], ch;
    gets(s);
    scanf("%c", &ch);
    int count=0;
    for(int i=0;s[i]!='\0';i++)
        if(s[i]==ch) count++;
    printf("Frequency=%d", count);
    return 0;
}
