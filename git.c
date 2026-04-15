#include <stdio.h>
int main(){
char word[30];
    printf("enter a word with numbers(eg: hello123): ");
    scanf("%[^3 ]", word);
    printf("the word entered is: %s", word);

return 0;
}
