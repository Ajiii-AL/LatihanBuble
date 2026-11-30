#include <stdio.h>


int main(){

    int nilai[5];
    int i, j, temp;

    for(i = 0; i < 5; i++){
        printf("Inputkan nilai ke-%d : ", i+1);
        scanf("%d", &nilai[i]);
    };

    for(i = 0; i < 5; i++){
        for(j = 0; j < 4; j++){
            if(nilai[j] > nilai[j+1]){
                temp = nilai[j];
                nilai[j] = nilai[j+1];
                nilai[j+1] = temp;
            }
        }
    }

    for(i = 0; i < 5; i++){
        printf("%d ", nilai[i]);
    }

    return 0;
}