#include <stdio.h>

int main(){

    FILE*ma,*mb;
    int mata[2][2], matb[2][2],matc[2][2], i, j, detc;

    ma=fopen("mat1a.txt","r");
    if(ma == NULL){
        printf("O arquivo não foi aberto");
        return 0;
    }
    
    while(!feof(ma)){
        for(i=0;i<2;i++){
            for(j=0;j<2;j++){
                fscanf(ma,"%d",&mata[i][j]);
            }
        }
    }
    fclose(ma);

    mb=fopen("mat1b.txt","r");
    if(mb == NULL)
        printf("O arquivo não foi aberto");
    while(!feof(mb)){
        for(i=0;i<2;i++){
            for(j=0;j<2;j++){
                fscanf(mb,"%d",&matb[i][j]);
            }
        }
    }
    fclose(mb);

    matc[0][0]=mata[0][0]*matb[0][0]+mata[0][1]*matb[1][0];

    matc[0][1]=mata[0][0]*matb[0][1]+mata[0][1]*matb[1][1];

    matc[1][0]=mata[1][0]*matb[0][0]+mata[1][1]*matb[1][0];

    matc[1][1]=mata[1][0]*matb[0][1]+mata[1][1]*matb[1][1];

    detc=(matc[0][0]+matc[1][1])-(matc[0][1]+matc[1][0]);


    printf("\n\nMatriz C:");
    for(i=0;i<2;i++){
        printf("\n");
        for(j=0;j<2;j++){
            printf("%d\t",mata[i][j]);
        }
    }
    printf("\n\nMatriz C:");

    for(i=0;i<2;i++){
        printf("\n");
        for(j=0;j<2;j++){
            printf("%d\t",matb[i][j]);
        }
    }
    printf("\n\nMatriz C:");

    for(i=0;i<2;i++){
        printf("\n");
        for(j=0;j<2;j++){
            printf("%d\t",matc[i][j]);
        }
    }
    printf("\n\nDeterminante de C eh %d\n\n",detc);

    return 0;
}
