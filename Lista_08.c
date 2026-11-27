#include "io.h"

int funcao_03(int n,int n2){

    return n + rand() % (n2 - n + 1);
}

void Ex_01(void){
    
    int n = 0;
    
    while(n <= 0){
        
        printf("\n%s","INFO: o valor do array nao pode ser 0 ou menor que 0.");
        printf("\n%s","Informe o tamanho do array: ");
    
        
        scanf("%d",&n); getchar();
    }

    int array[n];
    
    for(int i = 0; i < n ; i++){

        array[i] = 0;

        while(array[i] <= 0 || array[i]%2 == 0){
            
            printf("\n%s","INFO: O conteudo do array nao pode ser pares ou negativos.");
            printf("\n%s","Informe o conteudo do array: ");
            
            scanf("%d",&array[i]); getchar();

        }
    }

    for(int i = 0; i < n ; i++){
        
        printf("\n%s%d","Dentro do array: ",array[i]);
    
    }

    printf("\n\n");

}

void Ex_02(void){

    int n = 0;
    int x = 0;
    int count = 0;

    printf("%s","Informe o tamanho de seu array: ");
    scanf("%d",&n); getchar();

    int array[n];

    printf("\n%s\n","INFO: valores menores de 0 e PARES nao entraram no arquivo.");
    
    for(int i = 0; i < n; i++){
        
        printf("%s","Informe o conteudo do vetor: ");
        scanf("%d",&array[i]);  getchar();
    
    }

    FILE* arquivo = fopen("Ex_02.txt","wt");


    for(int i = 0; i < n ; i ++){
        
        if(array[i] >= 0 && array[i]%2 != 0){
    
            count = count + 1;
        
        }
    }

    fprintf(arquivo,"%d\n",count);

    for(int i = 0; i < n ; i ++){
        
        if(array[i] >= 0 && array[i]%2 != 0){
        
            fprintf(arquivo,"%d\n",array[i]);
        
        }
    }

    fclose(arquivo);

    arquivo = fopen("Ex_02.txt","rt");
    
    fscanf(arquivo,"%d",&x);
    printf("\n%s%d\n","Quantidade de conteudos que entraram no aquivo: ",x);

    for(int i = 0; i < count; i++){

        fscanf(arquivo,"%d",&x);
        printf("%s%d\n","Conteudo do arquivo: ",x);
    }
    
    fclose(arquivo);

}

void Ex_03(void){

    int n = 0;
    int n2 = 0;
    int x = 0;
    int i = 0;

    printf("%s","Informe o numero inferior: ");
    scanf("%d",&n); getchar();

    printf("%s","Informe o numero superior: ");
    scanf("%d",&n2); getchar();

    printf("%s","Quantos numeros quer sortear: ");
    scanf("%d",&x); getchar();

    int array[x];

    FILE* arquivo = fopen("DADOS.TXT","wt");

    fprintf(arquivo,"%d\n",x);

    while(i<x){
    
    array[i] = funcao_03(n,n2);
    
    fprintf(arquivo,"%d\n",array[i]);

    i++;
    }

    fclose(arquivo);

}

void Ex_04(void){

    int count = 0;
    int x = 0;


    FILE* arquivo = fopen("DADOS.TXT","rt");

    while(!feof(arquivo)){
        
        if(fgetc(arquivo) == '\n'){
        count = count + 1;
        
        }

    }

    for(int i = 0;i<count;i++){

        printf("%d",fscanf(arquivo,"%d",&x));
        
    }

    fclose(arquivo);


}
int main(void){


    Ex_04();
}