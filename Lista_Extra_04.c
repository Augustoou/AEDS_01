#include "io.h"
// Matricula 1618056 Nome Joao Pedro Augusto
int nao_simbulo2(char palavra[],int tamanho){
    
    int inicio = 0;
    for(int i=0;i<tamanho;i++){
        if ((palavra[i] >= 48 && palavra[i] <= 57)){
        inicio = inicio + 1;
        }
    }
    return inicio;
}
int nao_simbulo(char palavra[],int tamanho){
    
    int inicio = 0;
    for(int i=0;i<tamanho;i++){
        if (((palavra[i] >= 48 && palavra[i] <= 57) || (palavra[i] >= 65 && palavra[i] <= 90) || (palavra[i] >= 97 && palavra[i] <= 122) || palavra[i] == 32)){
        inicio = inicio + 1;
        }
    }
    return inicio;
}

int cadeia(char palavra[]){
    int contar = 0;

    for(int i = 0;i<49 && palavra[i] != '\0';i++){
    contar = contar + 1;
    }
    return contar;
}

int calcular(int tudo[],int tamanho){
    int contar =0;
    for(int i =0;i<tamanho;i++){
        if(tudo[i]>3){
        contar = contar + tudo[i];
        }
    }
    return contar;
}

int menor(char palavra[],char palavra2[]){
    int tamanho = 0;
    int tamanho2 = 0;
    int conta1 = 0;
    int conta2 = 0;

    tamanho = cadeia(palavra);
    tamanho2 = cadeia(palavra2);

    conta1 = nao_simbulo2(palavra,tamanho);
    conta2 = nao_simbulo2(palavra2,tamanho2);

    if(conta1<conta2){
        return conta1;
    }else {
        return conta2;
    }

}

void EXTRA_01(void){

    int quantidade = 0;
    int mostrar = 0;


    printf("%s","Quantas palavras voce quer escrever: ");
    scanf("%d",&quantidade); getchar();

    char palavras[quantidade][50];
    int tamanho[quantidade];
    int quantidade2[quantidade];
    for(int i = 0;i<quantidade;i++){
        printf("%s","Informe a palavra:");
        fgets(palavras[i],50,stdin);
        palavras[i][strcspn(palavras[i],"\n")] = '\0';
        tamanho[i] = cadeia(palavras[i]);
        quantidade2[i] = nao_simbulo(palavras[i],tamanho[i]);
        printf("%d\n",quantidade2[i]);
    }

    mostrar = calcular(quantidade2,quantidade);

    printf("%d\n",mostrar);
}

void EXTRA_02(void){
    char palavra[50];
    char palavra2[50];
    
    int final = 0;

    printf("%s","Primeira palavra: ");
    scanf("%s",palavra); getchar();

    printf("%s","Segunda palavra: ");
    scanf("%s",palavra2); getchar();

    final = menor(palavra,palavra2);

    printf("%d\n",final);
}

int main(){
    
    int informe = 0;
    
    do{
        printf("%s\n","Caso queira encerrar o programa aperte 0.");
        printf("%s","Informe um exercicio: ");
        scanf("%d",&informe);   getchar();
        switch (informe){
            case 1:
                EXTRA_01();
                break;
            case 2:
                EXTRA_02();
                break;
            default:
                break;
        }
    }while(informe != 0);
}
