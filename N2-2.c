#include <stdio.h>

int main(){

    FILE*ma,*mb;
    int mata[3][3], matb[3][3],matc[3][3], i, j, detc;

    ma=fopen("mat2a.txt","r");
    if(ma == NULL)
        printf("O arquivo não foi aberto");
    while(!feof(ma)){
        for(i=0;i<3;i++){
            for(j=0;j<3;j++){
                fscanf(ma,"%d",&mata[i][j]);
            }
        }
    }
    fclose(ma);

    mb=fopen("mat2b.txt","r");
    if(mb == NULL)
        printf("O arquivo não foi aberto");
    while(!feof(mb)){
        for(i=0;i<3;i++){
            for(j=0;j<3;j++){
                fscanf(mb,"%d",&matb[i][j]);
            }
        }
    }
    fclose(mb);

        matc[0][0]= mata[0][0]*matb[0][0] + mata[0][1]*matb[1][0] + mata[0][2]*matb[2][0];

        matc[0][1]= mata[0][0]*matb[0][1] + mata[0][1]*matb[1][1] + mata[0][2]*matb[2][1];

        matc[0][2]= mata[0][0]*matb[0][2] + mata[0][1]*matb[1][2] + mata[0][2]*matb[2][2];


        matc[1][0]= mata[1][0]*matb[0][0] + mata[1][1]*matb[1][0] + mata[1][2]*matb[2][0];

        matc[1][1]= mata[1][0]*matb[0][1] + mata[1][1]*matb[1][1] + mata[1][2]*matb[2][1];

        matc[1][2]= mata[1][0]*matb[0][2] + mata[1][1]*matb[1][2] + mata[1][2]*matb[2][2];
        
        
        matc[2][0]= mata[2][0]*matb[0][0] + mata[2][1]*matb[1][0] + mata[2][2]*matb[2][0];

        matc[2][1]= mata[2][0]*matb[0][1] + mata[2][1]*matb[1][1] + mata[2][2]*matb[2][1];

        matc[2][2]= mata[2][0]*matb[0][2] + mata[2][1]*matb[1][2] + mata[2][2]*matb[2][2];

        detc=(matc[2][0]*matc[0][1]*matc[1][2] + matc[0][0]*matc[1][1]*matc[2][2] + matc[1][0]*matc[2][1]*matc[0][2])-(matc[1][0]*matc[0][1]*matc[2][2] + matc[2][0]*matc[1][1]*matc[0][2]+matc[0][0]*matc[2][1]*matc[1][2]);







    printf("\n\nMatriz A:");
    for(i=0;i<3;i++){
        printf("\n");
        for(j=0;j<3;j++){
            printf("%d\t",mata[i][j]);
        }
    }
    printf("\n\nMatriz B:");

    for(i=0;i<3;i++){
        printf("\n");
        for(j=0;j<3;j++){
            printf("%d\t",matb[i][j]);
        }
    }
    printf("\n\nMatriz C:");

    for(i=0;i<3;i++){
        printf("\n");
        for(j=0;j<3;j++){
            printf("%d\t",matc[i][j]);
        }
    }
    printf("\n\nDeterminante de C eh %d\n\n",detc);

}