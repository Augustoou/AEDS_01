// Nome: João Pedro Augusto   Matricula: 911589
// fiz matriz com malloc para eu treinar

#include "io.h"

double** SetMatrix(int a,int b){

    double** retorno = (double**) malloc(a*sizeof(double*));

    for(int i = 0;i<a;i++){

        retorno[i] = (double*) malloc(b*sizeof(double));

        for(int j = 0;j<b;j++){

            do{

                printf("%s","Informe um valor da matriz: ");
                scanf("%lf",&retorno[i][j]); getchar();

                if(retorno[i][j] < 0){

                    printf("%s\n","ERRO: o valor nao pode ser negativo.");

                }

            }while(retorno[i][j] < 0);

        }
    }

    return retorno;
}

void FreeMatrix(int a,double** matrix){

    for(int i = 0;i<a;i++){

        free(matrix[i]);

    }

    free(matrix);

}

void PrintMatrix(int a,int b,double** matrix){

    for(int i = 0;i<a;i++){
        for(int j = 0;j<b;j++){
            printf("%s%lf\n","Resultado: ",matrix[i][j]);
        }
    }

    printf("\n");

}

void SetMatrixFile(char* nome,int a,int b,double** matrix){

    FILE* arquivo = fopen(nome,"wt");

    fprintf(arquivo,"%d\n",a);
    fprintf(arquivo,"%d\n",b);

    for(int i = 0;i<a;i++){
        for(int j = 0;j<b;j++){

            fprintf(arquivo,"%lf\n",matrix[i][j]);
        }
    }

    fclose(arquivo);

}

int GetLinhaFile(char* nome){

    int a = 0;

    FILE* arquivo = fopen(nome,"rt");

    if(arquivo != NULL){

        fscanf(arquivo,"%d",&a);

        fclose(arquivo);

    }

    return a;
}

int GetColunaFile(char* nome){

    int b = 0;

    FILE* arquivo = fopen(nome,"rt");

    if(arquivo != NULL){

        fscanf(arquivo,"%d",&b);
        fscanf(arquivo,"%d",&b);

        fclose(arquivo);

    }

    return b;
}

double** GetMatrixFile(char* nome,int a,int b){

    int x = 0;

    FILE* arquivo = fopen(nome,"rt");

    double** retorno = (double**) malloc(a*sizeof(double*));

    fscanf(arquivo,"%d",&x);
    fscanf(arquivo,"%d",&x);

    for(int i = 0;i<a;i++){

        retorno[i] = (double*) malloc(b*sizeof(double));

        for(int j = 0;j<b;j++){

            fscanf(arquivo,"%lf",&retorno[i][j]);

        }
    }

    fclose(arquivo);

    return retorno;
}

void PrintDiagonal(int a,int b,double** matrix){

    if(a != b){

        printf("%s\n","ERRO: a matriz nao e quadrada.");

    }else{

        for(int i = 0;i<a;i++){

            printf("%s%lf\n","Resultado: ",matrix[i][i]);

        }
    }

    printf("\n");

}

void PrintDiagonalSecundaria(int a,int b,double** matrix){

    if(a != b){

        printf("%s\n","ERRO: a matriz nao e quadrada.");

    }else{

        for(int i = 0;i<a;i++){

            printf("%s%lf\n","Resultado: ",matrix[i][a-1-i]);

        }
    }

    printf("\n");

}

void PrintAbaixoDiagonal(int a,int b,double** matrix){

    if(a != b){

        printf("%s\n","ERRO: a matriz nao e quadrada.");

    }else{

        for(int i = 0;i<a;i++){
            for(int j = 0;j<b;j++){

                if(i > j){

                    printf("%s%lf\n","Resultado: ",matrix[i][j]);

                }
            }
        }
    }

    printf("\n");

}

void PrintAcimaDiagonal(int a,int b,double** matrix){

    if(a != b){

        printf("%s\n","ERRO: a matriz nao e quadrada.");

    }else{

        for(int i = 0;i<a;i++){
            for(int j = 0;j<b;j++){

                if(i < j){

                    printf("%s%lf\n","Resultado: ",matrix[i][j]);

                }
            }
        }
    }

    printf("\n");

}

void PrintAbaixoSecundaria(int a,int b,double** matrix){

    if(a != b){

        printf("%s\n","ERRO: a matriz nao e quadrada.");

    }else{

        for(int i = 0;i<a;i++){
            for(int j = 0;j<b;j++){

                if(i + j >= a - 1){

                    printf("%s%lf\n","Resultado: ",matrix[i][j]);

                }
            }
        }
    }

    printf("\n");

}

void PrintAcimaSecundaria(int a,int b,double** matrix){

    if(a != b){

        printf("%s\n","ERRO: a matriz nao e quadrada.");

    }else{

        for(int i = 0;i<a;i++){
            for(int j = 0;j<b;j++){

                if(i + j <= a - 1){

                    printf("%s%lf\n","Resultado: ",matrix[i][j]);

                }
            }
        }
    }

    printf("\n");

}

int ZerosAbaixoDiagonal(int a,int b,double** matrix){

    int resultado = 1;
    int i = 0;
    int j = 0;

    while(i < a && resultado == 1){

        j = 0;

        while(j < b && resultado == 1){

            if(i > j && matrix[i][j] != 0){

                resultado = 0;

            }

            j++;
        }

        i++;
    }

    return resultado;
}

int NaoZerosAcimaDiagonal(int a,int b,double** matrix){

    int resultado = 1;
    int i = 0;
    int j = 0;

    while(i < a && resultado == 1){

        j = 0;

        while(j < b && resultado == 1){

            if(i < j && matrix[i][j] == 0){

                resultado = 0;

            }

            j++;
        }

        i++;
    }

    return resultado;
}

void Ex_01(void){

    int a = 0;
    int b = 0;
    double** matrix;

    do{

        printf("%s","Informe a linha: ");
        scanf("%d",&a); getchar();

        printf("%s","Informe a coluna: ");
        scanf("%d",&b); getchar();

        if(a <= 0 || b <= 0){

            printf("%s\n","ERRO: linha e coluna nao podem ser 0 ou menor que 0.");

        }

    }while(a <= 0 || b <= 0);


    matrix = SetMatrix(a,b);
    PrintMatrix(a,b,matrix);

    FreeMatrix(a,matrix);

}

void Ex_02(void){

    int a = 0;
    int b = 0;
    int a2 = 0;
    int b2 = 0;
    double** matrix;
    double** matrix2;
    char file[] = "MATRIX_01.TXT";

    do{

        printf("%s","Informe a linha: ");
        scanf("%d",&a); getchar();

        printf("%s","Informe a coluna: ");
        scanf("%d",&b); getchar();

        if(a <= 0 || b <= 0){

            printf("%s\n","ERRO: linha e coluna nao podem ser 0 ou menor que 0.");

        }

    }while(a <= 0 || b <= 0);


    matrix = SetMatrix(a,b);

    SetMatrixFile(file,a,b,matrix);

    a2 = GetLinhaFile(file);
    b2 = GetColunaFile(file);

    if(a2 <= 0 || b2 <= 0){

        printf("%s\n","ERRO: arquivo vazio ou nao existe.");

    }else{

        matrix2 = GetMatrixFile(file,a2,b2);

        printf("\n%s\n","Matriz lida do arquivo:");
        PrintMatrix(a2,b2,matrix2);

        FreeMatrix(a2,matrix2);

    }

    FreeMatrix(a,matrix);

}

void Ex_03(void){

    int a = 0;
    int b = 0;
    double** matrix;

    do{

        printf("%s","Informe a linha: ");
        scanf("%d",&a); getchar();

        printf("%s","Informe a coluna: ");
        scanf("%d",&b); getchar();

        if(a <= 0 || b <= 0){

            printf("%s\n","ERRO: linha e coluna nao podem ser 0 ou menor que 0.");

        }

    }while(a <= 0 || b <= 0);


    matrix = SetMatrix(a,b);

    printf("\n%s\n","Diagonal principal:");
    PrintDiagonal(a,b,matrix);

    FreeMatrix(a,matrix);

}

void Ex_04(void){

    int a = 0;
    int b = 0;
    double** matrix;

    do{

        printf("%s","Informe a linha: ");
        scanf("%d",&a); getchar();

        printf("%s","Informe a coluna: ");
        scanf("%d",&b); getchar();

        if(a <= 0 || b <= 0){

            printf("%s\n","ERRO: linha e coluna nao podem ser 0 ou menor que 0.");

        }

    }while(a <= 0 || b <= 0);


    matrix = SetMatrix(a,b);

    printf("\n%s\n","Diagonal secundaria:");
    PrintDiagonalSecundaria(a,b,matrix);

    FreeMatrix(a,matrix);

}

void Ex_05(void){

    int a = 0;
    int b = 0;
    double** matrix;

    do{

        printf("%s","Informe a linha: ");
        scanf("%d",&a); getchar();

        printf("%s","Informe a coluna: ");
        scanf("%d",&b); getchar();

        if(a <= 0 || b <= 0){

            printf("%s\n","ERRO: linha e coluna nao podem ser 0 ou menor que 0.");

        }

    }while(a <= 0 || b <= 0);


    matrix = SetMatrix(a,b);

    printf("\n%s\n","Abaixo da diagonal principal:");
    PrintAbaixoDiagonal(a,b,matrix);

    FreeMatrix(a,matrix);

}

void Ex_06(void){

    int a = 0;
    int b = 0;
    double** matrix;

    do{

        printf("%s","Informe a linha: ");
        scanf("%d",&a); getchar();

        printf("%s","Informe a coluna: ");
        scanf("%d",&b); getchar();

        if(a <= 0 || b <= 0){

            printf("%s\n","ERRO: linha e coluna nao podem ser 0 ou menor que 0.");

        }

    }while(a <= 0 || b <= 0);


    matrix = SetMatrix(a,b);

    printf("\n%s\n","Acima da diagonal principal:");
    PrintAcimaDiagonal(a,b,matrix);

    FreeMatrix(a,matrix);

}

void Ex_07(void){

    int a = 0;
    int b = 0;
    double** matrix;

    do{

        printf("%s","Informe a linha: ");
        scanf("%d",&a); getchar();

        printf("%s","Informe a coluna: ");
        scanf("%d",&b); getchar();

        if(a <= 0 || b <= 0){

            printf("%s\n","ERRO: linha e coluna nao podem ser 0 ou menor que 0.");

        }

    }while(a <= 0 || b <= 0);


    matrix = SetMatrix(a,b);

    printf("\n%s\n","Abaixo e na diagonal secundaria:");
    PrintAbaixoSecundaria(a,b,matrix);

    FreeMatrix(a,matrix);

}

void Ex_08(void){

    int a = 0;
    int b = 0;
    double** matrix;

    do{

        printf("%s","Informe a linha: ");
        scanf("%d",&a); getchar();

        printf("%s","Informe a coluna: ");
        scanf("%d",&b); getchar();

        if(a <= 0 || b <= 0){

            printf("%s\n","ERRO: linha e coluna nao podem ser 0 ou menor que 0.");

        }

    }while(a <= 0 || b <= 0);


    matrix = SetMatrix(a,b);

    printf("\n%s\n","Acima e na diagonal secundaria:");
    PrintAcimaSecundaria(a,b,matrix);

    FreeMatrix(a,matrix);

}

void Ex_09(void){

    int a = 0;
    int b = 0;
    double** matrix;

    do{

        printf("%s","Informe a linha: ");
        scanf("%d",&a); getchar();

        printf("%s","Informe a coluna: ");
        scanf("%d",&b); getchar();

        if(a <= 0 || b <= 0){

            printf("%s\n","ERRO: linha e coluna nao podem ser 0 ou menor que 0.");

        }

    }while(a <= 0 || b <= 0);


    matrix = SetMatrix(a,b);

    if(a != b){

        printf("\n%s\n","ERRO: a matriz nao e quadrada.");

    }else{

        if(ZerosAbaixoDiagonal(a,b,matrix) == 1){

            printf("\n%s\n","Os valores abaixo da diagonal principal sao todos zeros.");

        }else{

            printf("\n%s\n","Os valores abaixo da diagonal principal nao sao todos zeros.");

        }
    }

    FreeMatrix(a,matrix);

}

void Ex_10(void){

    int a = 0;
    int b = 0;
    double** matrix;

    do{

        printf("%s","Informe a linha: ");
        scanf("%d",&a); getchar();

        printf("%s","Informe a coluna: ");
        scanf("%d",&b); getchar();

        if(a <= 0 || b <= 0){

            printf("%s\n","ERRO: linha e coluna nao podem ser 0 ou menor que 0.");

        }

    }while(a <= 0 || b <= 0);


    matrix = SetMatrix(a,b);

    if(a != b){

        printf("\n%s\n","ERRO: a matriz nao e quadrada.");

    }else{

        if(NaoZerosAcimaDiagonal(a,b,matrix) == 1){

            printf("\n%s\n","Os valores acima da diagonal principal nao sao zeros.");

        }else{

            printf("\n%s\n","Tem zero acima da diagonal principal.");

        }
    }

    FreeMatrix(a,matrix);

}

int main(){

    int informe = 0;

    do{

        printf("\n%s\n","Caso queira encerrar o programa aperte 0.");
        printf("%s","Informe um exercicio: ");
        scanf("%d",&informe);   getchar();

        switch (informe){
            case 1:
                Ex_01();
                break;
            case 2:
                Ex_02();
                break;
            case 3:
                Ex_03();
                break;
            case 4:
                Ex_04();
                break;
            case 5:
                Ex_05();
                break;
            case 6:
                Ex_06();
                break;
            case 7:
                Ex_07();
                break;
            case 8:
                Ex_08();
                break;
            case 9:
                Ex_09();
                break;
            case 10:
                Ex_10();
                break;
            default:
                break;
        }
    }while (informe != 0);
}