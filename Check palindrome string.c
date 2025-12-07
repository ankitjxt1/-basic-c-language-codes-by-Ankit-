#include <stdio.h>
#include <string.h>
int main() {
    char s[100], rev[100];
    gets(s);
    int len=strlen(s), i;
    for(i=0;i<len;i++)
        rev[i] = s[len-i-1];
    rev[i]='\0';
    if(strcmp(s,rev)==0) printf("Palindrome");
    else printf("Not Palindrome");
    return 0;
}
