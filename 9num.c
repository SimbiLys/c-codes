#include<stdio.h>
int main(){
    int i = 2;
    int is_prime = 1;
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (i < num){
            if (num% i ==0){
                    is_prime = 0;
            }

        i++;

    }

    if (is_prime){
        printf("%d is prime\n", num);
    }
    else{
        printf("%d is not prime", num);
    }
    return 0;

}
