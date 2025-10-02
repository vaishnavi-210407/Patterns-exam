#include<stdio.h>

int main() {

    // pattern 1

    int i, j, s;
    // int k = 41;

    // for(i = 1; i <= 5; i++){
    //     for(j = 1; j <= i; j++){
    //         printf("%d ", k);
    //         k++;
    //     }
    //     printf("\n");
    // }

    // pattern 2
    int k = 11;

    for(i = 1; i <= 4; i++){
        for(j = 1; j <= i; j++){
            printf("%d ", k);
            k++;
        }
        printf("\n");
    }

    // pattern 4

    // for(i = 5; i >= 1; i--){

    //     for(s = i; s < 5; s++){
    //         printf("  ");
    //     }

    //     for(j = 1; j <= i; j++){
    //         printf("%d ", j % 2);
    //     }
    //     printf("\n");
    // }

    // pattern 5
    

    // for(i = 5; i >= 1; i--){
    //     for(j = 5; j >= i; j--){
    //         printf("%d ", j);
    //     }
    //     printf("\n");
    // }

    // pattern 6

    // for(i = 1; i <= 5; i++){
    //     for(j = 1; j <= i; j++){
    //         printf("%d ", j);
    //     }

    //     for(s = i; s < 5; s++){
    //         printf("  ");
    //     }

    //     for(j = 1; j <= i; j++){
    //         printf("%d ", j);
    //     }
    //     printf("\n");
    // }

    // pattern 7

    // for(i = 1; i <= 5; i++){
    //     for(j = 1; j <= 5; j++){
    //         if((i == 1), (j == 1), (i == 3), (i <= 3 )) {
    //             printf("* ");
    //         }
    //     }
    //     printf("\n");
    // }

    return 0;
}

