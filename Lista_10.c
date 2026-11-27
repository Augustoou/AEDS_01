// Nome: João Pedro Augusto        Matricula: 911589

#include "io.h"

typedef struct s_int_Array{
    
        int x;
        int* p;
    
}ValorArray;

typedef struct s_int_Matrix{

    int x;
    int y;
    int** p;

}ValorMatrix;

// Funcoes de arranjo

int RandomIntGenerate(int inferior,int superior){

    int valor = 0;

    valor = inferior + rand() % (superior - inferior + 1);

    return valor;
}

ValorArray ReadArrayFromFile(char* nome){
    
    int n = 0;
    ValorArray a;
    
    FILE* arquivo = fopen(nome,"rt");

    if(arquivo == NULL){

        printf("%s\n","Arquivo nao encontrado");
        a.x = 0;
        a.p = NULL;

        return a;
    }

    fscanf(arquivo,"%d",&n);
    
    int* array = malloc(n*sizeof(int));
    
    for(int i = 0 ; i < n; i++){

        fscanf(arquivo,"%d",&array[i]);

    }

    fclose(arquivo);

    a.x = n;
    a.p = array;
    
    return a;
}

bool ArraySearch(int n,ValorArray Array){

    int* arranjo = Array.p;
    bool m = 0;
    
    for(int i = 0; i < Array.x; i++){
        
        if(n == arranjo[i]){
            m = 1;
        }
    }
    
    return m;
}

bool ArrayCompare(ValorArray a,ValorArray b){

    int n = 1;

    if(a.x != b.x){

        n = 0;

    }else{

        for(int i = 0;i < a.x;i++){
            
            if(a.p[i] != b.p[i]){

                n = 0;

            }

        }

    }

    return n;

}

ValorArray ArrayAdd(ValorArray a , int n , ValorArray b){

    ValorArray c;

    if(a.x != b.x){

        printf("%s\n","Tamanhos diferentes.");
        c.x = 0;
        c.p = NULL;

        return c;
    }

    c.p = (int*) malloc(a.x*sizeof(int));
    
    for(int i = 0;i < a.x;i++){

        c.p[i] = (a.p[i]+(b.p[i]*n));
    
    }

    c.x = a.x;

    return c;
}

bool IsArrayDecrescent(ValorArray a){

    int count = 0;

    for(int i = 0;i<a.x-1;i++){

        if(a.p[i] > a.p[i+1]){
            count = count + 1;
        }else{
            count = 0;
            i = a.x;
        }

    }

    return count;

}

ValorArray SortArrayDown(ValorArray a){

    ValorArray b;
    int n = 0;

    b.p = (int*) malloc(a.x*sizeof(int));

    for(int i = 0;i < a.x;i++){

        b.p[i] = a.p[i];

    }

    b.x = a.x;

    for(int i = 0;i < b.x-1;i++){

        for(int j = 0;j < b.x-1-i;j++){

            if(b.p[j] < b.p[j+1]){

                n = b.p[j];
                b.p[j] = b.p[j+1];
                b.p[j+1] = n;

            }

        }

    }

    return b;
}

// Funcoes de matriz

int** MakeMatrix(int x,int y){

    int** n = (int**)malloc(x*sizeof(int*));

    for(int i = 0; i < x;i++){

        n[i] = (int*) malloc(y*sizeof(int));

    }

    return n;
}

void FreeMatrix(ValorMatrix a){

    for(int i = 0;i < a.x;i++){

        free(a.p[i]);

    }

    free(a.p);

}

void PrintMatrix(ValorMatrix a){

    for(int i = 0;i < a.x;i++){

        for(int j = 0;j < a.y;j++){

            printf("%d\t",a.p[i][j]);

        }

        printf("\n");

    }

}

void SetFileMatrix(char* nome){

    int q = 0;
    int q2 = 0;
    int x = 0;

    printf("%s%s\n","Arquivo: ",nome);

    printf("%s","Informe a quantidade de linhas do arquivo: ");
    scanf("%d",&q); getchar();

    printf("%s","Informe a quantidade de colunas do arquivo: ");
    scanf("%d",&q2); getchar();
    
    FILE* dados1 = fopen(nome,"wt");

    if(dados1 == NULL){

        printf("%s\n","Erro ao abrir o arquivo.");

        return;
    }
    
    fprintf(dados1,"%d\n",q);
    fprintf(dados1,"%d\n",q2);

    for(int i = 0;i<q;i++){                                 
        
        for(int j = 0; j<q2;j++){
            
            printf("%s","Informe o conteudo do arquivo: ");
            scanf("%d",&x); getchar();

            fprintf(dados1,"%d\n",x);
        
        }

    }

    fclose(dados1);

}

ValorMatrix readMatrixFromFile (char* a){

    int x = 0;
    int y = 0;
    int n = 0;
    
    ValorMatrix b;

    FILE* arquivo = fopen(a,"rt");

    if(arquivo == NULL){

        printf("%s\n","Arquivo nao encontrado");
        b.x = 0;
        b.y = 0;
        b.p = NULL;

        return b;
    }

    fscanf(arquivo,"%d",&x);
    fscanf(arquivo,"%d",&y);

    b.p = MakeMatrix(x,y);

    for(int i = 0;i<x;i++){
        
        for(int j = 0;j<y;j++){
            
            fscanf(arquivo,"%d",&n);
            b.p[i][j] = n;
        
        }
    }

    fclose(arquivo);

    b.x = x;
    b.y = y;

    return b;
}

ValorMatrix matrixTranspose(ValorMatrix a){

    ValorMatrix b;

    if(a.x <= 0 || a.y <= 0){

        printf("%s\n","Matriz vazia.");
        b.x = 0;
        b.y = 0;
        b.p = NULL;

        return b;
    }

    b.p = MakeMatrix(a.y,a.x);

    for(int i = 0;i < a.x;i++){

        for(int j = 0;j < a.y;j++){

            b.p[j][i] = a.p[i][j];

        }

    }

    b.x = a.y;
    b.y = a.x;

    return b;
}

bool matrixZero(ValorMatrix a){

    int n = 1;

    if(a.x <= 0 || a.y <= 0){

        n = 0;

    }else{

        for(int i = 0;i < a.x;i++){

            for(int j = 0;j < a.y;j++){

                if(a.p[i][j] != 0){

                    n = 0;

                }

            }

        }

    }

    return n;
}

bool matrixCompare(ValorMatrix a,ValorMatrix b){

    int n = 1;

    if(a.x != b.x || a.y != b.y){

        n = 0;

    }else{

        for(int i = 0;i < a.x;i++){

            for(int j = 0;j < a.y;j++){

                if(a.p[i][j] != b.p[i][j]){

                    n = 0;

                }

            }

        }

    }

    return n;
}

ValorMatrix matrixAdd(ValorMatrix a,int n,ValorMatrix b){

    ValorMatrix c;

    if(a.x != b.x || a.y != b.y){

        printf("%s\n","Tamanhos diferentes.");
        c.x = 0;
        c.y = 0;
        c.p = NULL;

        return c;
    }

    c.p = MakeMatrix(a.x,a.y);

    for(int i = 0;i < a.x;i++){

        for(int j = 0;j < a.y;j++){

            c.p[i][j] = (a.p[i][j]+(b.p[i][j]*n));

        }

    }

    c.x = a.x;
    c.y = a.y;

    return c;
}

ValorMatrix matrixProduct(ValorMatrix a,ValorMatrix b){

    ValorMatrix c;

    if(a.x <= 0 || b.x <= 0 || a.y != b.x){

        printf("%s\n","Tamanhos incompativeis.");
        c.x = 0;
        c.y = 0;
        c.p = NULL;

        return c;
    }

    c.p = MakeMatrix(a.x,b.y);

    for(int i = 0;i < a.x;i++){

        for(int j = 0;j < b.y;j++){

            c.p[i][j] = 0;

            for(int k = 0;k < a.y;k++){

                c.p[i][j] = c.p[i][j] + (a.p[i][k]*b.p[k][j]);

            }

        }

    }

    c.x = a.x;
    c.y = b.y;

    return c;
}

bool identityMatrix(ValorMatrix a){

    int n = 1;

    if(a.x <= 0 || a.x != a.y){

        n = 0;

    }else{

        for(int i = 0;i < a.x;i++){

            for(int j = 0;j < a.y;j++){

                if(i == j && a.p[i][j] != 1){

                    n = 0;

                }

                if(i != j && a.p[i][j] != 0){

                    n = 0;

                }

            }

        }

    }

    return n;
}

// Metodos / Chamadas

void Ex_01(void){


    int n = 0;
    int n2 = 0;
    int q = 0;

    srand(time(NULL));
    
    printf("%s","Informe o valor do começo do intervalo: "); 
    scanf("%d",&n); getchar();
    
    printf("%s","Informe o valor do final do intervalo: ");
    scanf("%d",&n2); getchar();
    
    printf("%s","Informe a quantidade de numeros a serem gerados: ");
    scanf("%d",&q); getchar();

    if(n > n2 || n2 > 1000000 || q <= 0){

        printf("%s\n","Valores invalidos.");

        return;
    }
    
    int* valores = malloc(q*sizeof(int));
    
    for(int i = 0;i<q;i++){
        
        valores[i] = RandomIntGenerate(n,n2);

    }

    FILE* arquivo = fopen("DADOS.TXT","wt");

    if(arquivo == NULL){

        printf("%s\n","Erro ao abrir o arquivo.");

        free(valores);

        return;
    }

    fprintf(arquivo,"%d\n",q);

    for(int i = 0; i < q;i++){

        fprintf(arquivo,"%d\n",valores[i]);
    
    }

    fclose(arquivo);

    free(valores);

    printf("%s\n","Valores gravados em DADOS.TXT.");

}

void Ex_02(void){

    char nome[] = "DADOS.TXT";
    int n = 0;
    ValorArray array;

    printf("%s","Informe um numero para procurar: ");
    scanf("%d",&n); getchar();

    array = ReadArrayFromFile(nome);

    if(ArraySearch(n,array) == true){
        
        printf("%s\n","Numero encontrado.");

    } else {
        
        printf("%s\n","Numero nao encontrado.");
    
    }

    free(array.p);
}

void Ex_03(void){
    
    int q = 0;
    int x = 0;
    ValorArray a;
    ValorArray b;
    
    printf("%s","Informe o tamanho dos dois arquivos: ");
    scanf("%d",&q); getchar();
    
    FILE* dados1 = fopen("DADOS1.TXT","wt");

    if(dados1 == NULL){

        printf("%s\n","Erro ao abrir o arquivo.");

        return;
    }
    
    fprintf(dados1,"%d\n",q);

    for(int i = 0;i<q;i++){
        
        printf("%s","Informe o conteudo do arquivo 1: ");
        scanf("%d",&x); getchar();

        fprintf(dados1,"%d\n",x);

    }

    fclose(dados1);

    FILE* dados2 = fopen("DADOS2.TXT","wt");

    if(dados2 == NULL){

        printf("%s\n","Erro ao abrir o arquivo.");

        return;
    }

    fprintf(dados2,"%d\n",q);

    for(int i = 0;i<q;i++){
        
        printf("%s","Informe o conteudo do arquivo 2: ");
        scanf("%d",&x); getchar();

        fprintf(dados2,"%d\n",x);

    }

    fclose(dados2);

    char arquivo1[] = "DADOS1.TXT";
    char arquivo2[] = "DADOS2.TXT";

    a = ReadArrayFromFile(arquivo1);
    b = ReadArrayFromFile(arquivo2);

    if(ArrayCompare(a,b) == true){
        
        printf("%s\n","São iguais.");

    }else{

        printf("%s\n","São diferentes.");

    }

    free(a.p);
    free(b.p);

}

void Ex_04(void){

    ValorArray a;
    ValorArray b;
    ValorArray c;
    int n = 0;
    
    char arquivo1[] = "DADOS1.TXT";
    char arquivo2[] = "DADOS2.TXT";

    printf("%s","Informe uma constante: ");
    scanf("%d",&n); getchar();

    a = ReadArrayFromFile(arquivo1);
    b = ReadArrayFromFile(arquivo2);
    c = ArrayAdd(a,n,b);


    for(int i = 0;i<c.x;i++){

        printf("%s%d\n","Soma: ",c.p[i]);

    }

    free(a.p);
    free(b.p);
    free(c.p);

}

void Ex_05(void){

    bool resposta = false;

    ValorArray a;

    char arquivo1[] = "DADOS1.TXT";

    a = ReadArrayFromFile(arquivo1);    

    resposta = IsArrayDecrescent(a);

    if(resposta == true){
        printf("%s\n","Decrescente.");
    }else{
        printf("%s\n","Nao decrescente.");
    }

    free(a.p);

}

void Ex_06(void){

    ValorMatrix a;
    ValorMatrix b;

    char arquivo1[] = "MATRIZ1.TXT";

    SetFileMatrix(arquivo1);

    a = readMatrixFromFile(arquivo1);
    b = matrixTranspose(a);

    printf("%s\n","Matriz:");
    PrintMatrix(a);

    printf("%s\n","Transposta:");
    PrintMatrix(b);

    FreeMatrix(a);
    FreeMatrix(b);

}

void Ex_07(void){

    ValorMatrix a;

    char arquivo1[] = "MATRIZ1.TXT";

    SetFileMatrix(arquivo1);

    a = readMatrixFromFile(arquivo1);

    if(matrixZero(a) == true){

        printf("%s\n","So tem zeros.");

    }else{

        printf("%s\n","Nao tem so zeros.");

    }

    FreeMatrix(a);

}

void Ex_08(void){

    ValorMatrix a;
    ValorMatrix b;

    char arquivo1[] = "MATRIZ1.TXT";
    char arquivo2[] = "MATRIZ2.TXT";

    SetFileMatrix(arquivo1);
    SetFileMatrix(arquivo2);

    a = readMatrixFromFile(arquivo1);
    b = readMatrixFromFile(arquivo2);

    if(matrixCompare(a,b) == true){

        printf("%s\n","São iguais.");

    }else{

        printf("%s\n","São diferentes.");

    }

    FreeMatrix(a);
    FreeMatrix(b);

}

void Ex_09(void){

    ValorMatrix a;
    ValorMatrix b;
    ValorMatrix c;
    int n = 0;

    char arquivo1[] = "MATRIZ1.TXT";
    char arquivo2[] = "MATRIZ2.TXT";

    SetFileMatrix(arquivo1);
    SetFileMatrix(arquivo2);

    printf("%s","Informe uma constante: ");
    scanf("%d",&n); getchar();

    a = readMatrixFromFile(arquivo1);
    b = readMatrixFromFile(arquivo2);
    c = matrixAdd(a,n,b);

    if(c.x > 0){

        printf("%s\n","Soma:");
        PrintMatrix(c);

    }

    FreeMatrix(a);
    FreeMatrix(b);
    FreeMatrix(c);

}

void Ex_10(void){

    ValorMatrix a;
    ValorMatrix b;
    ValorMatrix c;

    char arquivo1[] = "MATRIZ1.TXT";
    char arquivo2[] = "MATRIZ2.TXT";

    SetFileMatrix(arquivo1);
    SetFileMatrix(arquivo2);

    a = readMatrixFromFile(arquivo1);
    b = readMatrixFromFile(arquivo2);
    c = matrixProduct(a,b);

    if(c.x > 0){

        printf("%s\n","Produto:");
        PrintMatrix(c);

    }

    FreeMatrix(a);
    FreeMatrix(b);
    FreeMatrix(c);

}

void Extra_01(void){

    ValorArray a;
    ValorArray b;

    char arquivo1[] = "DADOS1.TXT";

    a = ReadArrayFromFile(arquivo1);
    b = SortArrayDown(a);

    for(int i = 0;i<b.x;i++){

        printf("%d\n",b.p[i]);

    }

    free(a.p);
    free(b.p);

}

void Extra_02(void){

    ValorMatrix a;
    ValorMatrix b;
    ValorMatrix c;

    char arquivo1[] = "MATRIZ1.TXT";
    char arquivo2[] = "MATRIZ2.TXT";

    SetFileMatrix(arquivo1);
    SetFileMatrix(arquivo2);

    a = readMatrixFromFile(arquivo1);
    b = readMatrixFromFile(arquivo2);
    c = matrixProduct(a,b);

    if(identityMatrix(c) == true){

        printf("%s\n","O produto e a matriz identidade.");

    }else{

        printf("%s\n","O produto nao e a matriz identidade.");

    }

    FreeMatrix(a);
    FreeMatrix(b);
    FreeMatrix(c);

}

int main(){

    int opcao = 0;

    do{

        printf("\n");
        printf("%s\n","0 - Sair");
        printf("%s\n","1 a 10 - Exercicios");
        printf("%s\n","11 e 12 - Extras");
        printf("%s","Opcao: ");
        scanf("%d",&opcao); getchar();

        switch(opcao){

            case 0: break;

            case 1: Ex_01(); break;

            case 2: Ex_02(); break;

            case 3: Ex_03(); break;

            case 4: Ex_04(); break;

            case 5: Ex_05(); break;

            case 6: Ex_06(); break;

            case 7: Ex_07(); break;

            case 8: Ex_08(); break;

            case 9: Ex_09(); break;

            case 10: Ex_10(); break;

            case 11: Extra_01(); break;

            case 12: Extra_02(); break;

            default: printf("%s\n","Opcao invalida."); break;

        }

    }while(opcao != 0);

    return 0;

}