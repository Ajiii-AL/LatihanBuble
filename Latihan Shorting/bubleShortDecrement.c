#include <stdio.h>


int main(){

    int nilai[6] = {25, 10, 40, 5, 30, 15};
    int i, j, temp;

    for(i = 0; i < 6; i++ ){
        for(j = 0; j < 6; j++){
            if( nilai[j+1] > nilai[j] ){
                temp = nilai[j];
                nilai[j] = nilai[j+1];
                nilai[j+1] = temp;
            }
        }
    }

    for(i = 0; i < 6; i++){
        printf("%d ", nilai[i]);
    } 

    return 0;
}