#include <stdio.h>
#include <string.h>
#define maxarray 100

typedef struct{
    char nama[20];
    int nilai;
}Mahasiswa;

typedef Mahasiswa array[maxarray];

int main(){

    Mahasiswa mhs[maxarray];
    int i, j;
    Mahasiswa temp;
    int n;

    printf("Masukkan nilai mahasiswa : ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        printf("Inputkan nama mahasiswa ke-%d : ", i+1);
        scanf("%19s", mhs[i].nama);
        printf("Inputkan nilai mahasiswa ke-%d : ", i+1);
        scanf("%d", &mhs[i].nilai);
    }

/*
Andi    95
Budi    90
Citra   85
Doni    75
Eko     60*/

    for(i = 0; i < n; i++){
        for(j = 0; j < n - 1 - i; j++){
            if(strcmp(mhs[j].nama, mhs[j+1].nama) > 0){
                temp = mhs[j+1];
                mhs[j+1] = mhs[j];
                mhs[j] = temp;
           }
        }
    }

    for(i = 0; i < n; i++){
        printf("%s     %d\n", mhs[i].nama, mhs[i].nilai);
    }

    return 0;
}