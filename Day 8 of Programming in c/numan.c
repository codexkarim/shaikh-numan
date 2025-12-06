#include<stdio.h>

void main() {
char s[200]; 
printf("Enter a number : ");
scanf("%s",s);
getchar();
fgets(s, sizeof(s), stdin);
printf("Wellcome %s",s);

}