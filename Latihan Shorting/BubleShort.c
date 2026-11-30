#include <stdio.h>


int main(){

    int nilai[5] = {70, 40, 90, 30, 60};
    int i, j, temp;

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