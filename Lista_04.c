// Matricula: 1618056      Nome: João Pedro Augusto
#include "io.h"

int cadeia(char palavra[]){
    int contar = 0;

    for(int i = 0;i<=49 && palavra[i] != '\0';i++){
    contar = contar + 1;
    }
    return contar;
}

char* cadeia2(char palavra[], int tamanho,char reescrever[20]){
    int n = 0;
    for(int i = 0;i<tamanho+1;i++){
        if(palavra[i] >= 'l' && palavra[i] <= 'q' || palavra[i] == '\0'){
            reescrever[n] = palavra[i];
            n = n+1;
        }
    }
    return reescrever;
}

int contar1(char palavra[],int tamanho){
    int contar = 0;
    for(int i  = 0; i<tamanho;i++){
        if(palavra[i]>=76 && palavra[i]<=81 || palavra[i]>=108 && palavra[i]<=113){
            contar = contar + 1;
        }
    }
    return contar;
}

char* contar_mostrar(char palavra[], int tamanho,char reescrever[20]){
    int n = 0;
    for(int i  = 0; i<tamanho;i++){
        if(palavra[i]>=76 && palavra[i]<=81 || palavra[i]>=108 && palavra[i]<=113){
            reescrever[n] = palavra[i];
            n = n + 1;
        }
    }
    
    reescrever[n] = '\0';
    
    return reescrever;
}

int contar(char palavra[], int quantidade){
    int contar = 0;

    for(int i = 0;i<quantidade;i++){
        if(palavra[i] % 2 != 0){
            contar = contar+1;
        }
    }
    return contar;
}

char* nao_caractere(char palavra[],int tamanho,char resultado[] ){
    
    int inicio = 0;
    for(int i=0;i<tamanho;i++){
        if (!((palavra[i] >= 48 && palavra[i] <= 57) || (palavra[i] >= 65 && palavra[i] <= 90) || (palavra[i] >= 97 && palavra[i] <= 122))){
        resultado[inicio] = palavra[i];
        inicio = inicio + 1;
        }
    }

    resultado[inicio] = '\0';

    return resultado;
}

char* nao_simbulo(char palavra[],int tamanho,char resultado[] ){
    
    int inicio = 0;
    for(int i=0;i<tamanho;i++){
        if (((palavra[i] >= 48 && palavra[i] <= 57) || (palavra[i] >= 65 && palavra[i] <= 90) || (palavra[i] >= 97 && palavra[i] <= 122))){
        resultado[inicio] = palavra[i];
        inicio = inicio + 1;
        }
    }

    resultado[inicio] = '\0';

    return resultado;
}

int contar_mostrar2(char palavra[],int tamanho){
    
    int inicio = 0;
    for(int i=0;i<tamanho;i++){
        if (((palavra[i] >= 48 && palavra[i] <= 57) || (palavra[i] >= 65 && palavra[i] <= 90) || (palavra[i] >= 97 && palavra[i] <= 122))){
        printf("%c",palavra[i]);
        inicio = inicio + 1;
        }
    }
    printf("\n%d\n",inicio);
    return inicio;
}

void contar_final(int quantidade[],int tamanho){
    int conta = 0;
    for(int i =0;i<tamanho;i++){
        conta = conta + quantidade[i];
    }
    printf("%d\n",conta);
}

void EX_01(void){
    
    int n;
    int contar1 = 0;
    int contar2 = 0;
    double menor = 0.0;
    double maior = 0.0;


    printf("%s","Informe a quantidade de valores reais: ");
    scanf("%d",&n); getchar();

    printf("%s","Informe o menor valor fechado: ");
    scanf("%lf",&menor); getchar();

    printf("%s","Informe o maior valor fechado: ");
    scanf("%lf",&maior); getchar();

    double quantidade[n];

    for(int i = 0;i<n;i++){
        printf("%s","Informe o valor real: ");
        scanf("%lf",&quantidade[i]); getchar();
    }
    
    for(int i = 0;i<n;i++){
        if(((quantidade[i] >= menor) && (quantidade[i] <= maior))){
            contar1 = contar1 + 1;
        }else {
            contar2 = contar2 + 1;
        }
    }

    printf("\n%s%d","Quantidade de valores dentro do intervalo: ",contar1);
    printf("\n%s%d\n","Quantidade de valores fora do intervalo: ",contar2);

}

void EX_02(void){
    
    char palavra[50];
    int tamanho = 0;
    int contar = 0;
    int contar2 = 0;

    printf("%s","Informe uma sequencia de caracteres : ");
    scanf("%s",palavra); getchar();

    for(int i = 0;i<=49 && palavra[i] != '\0';i++){
        contar = contar + 1;
    }

    tamanho = contar;

    for(int i = 0;i<tamanho;i++){
        if(palavra[i] >= 'l' && palavra[i] <= 'q'){
            contar2 = contar2 + 1;
        }
    }

    printf("\n%s%d\n","Quantidade de letras: ",contar2);
}

void EX_03(void){
    char palavra[50];
    int contar = 0;
    int tamanho = 0;

    printf("%s","Informe uma sequencia de caracteres : ");
    scanf("%s",palavra); getchar();

    tamanho = cadeia(palavra);

    for(int i = 0;i<tamanho;i++){
        if(palavra[i] >= 'l' && palavra[i] <= 'q'){
            contar = contar + 1;
        }
    }

    printf("\n%s%d\n","Quantidade de letras: ",contar);

}

void EX_04(void){
    
    char palavra[50];
    int tamanho = 0;
    char* letras;
    char reescrever[50];

    printf("%s","Informe uma sequencia de caracteres : ");
    scanf("%s",palavra); getchar();

    tamanho = cadeia(palavra);

    letras = cadeia2(palavra,tamanho,reescrever);

    printf("%s\n",letras);
}

void EX_05(void){

    char palavra[50];
    int tamanho = 0;
    char reescrever[50];
    int contar = 0;


    printf("%s","Informe uma sequencia de caracteres : ");
    scanf("%s",palavra); getchar();

    tamanho = cadeia(palavra);

    contar = contar1(palavra,tamanho);

    printf("%s%d\n","Quantidade de Letras:",contar);

}

void EX_06(void){

    char palavra[50];
    int tamanho = 0;
    char* letras;
    char reescrever[50];
    int contar = 0;


    printf("%s","Informe uma sequencia de caracteres : ");
    scanf("%s",palavra); getchar();

    tamanho = cadeia(palavra);
    letras = contar_mostrar(palavra,tamanho,reescrever);
    contar = contar1(palavra,tamanho);

    printf("%s\n",letras);

}

void EX_07(void){

    char palavra[50];
    int tamanho = 0;
    int quantidade = 0;

    printf("%s","Informe uma sequencia de caracteres : ");
    scanf("%s",palavra); getchar();

    tamanho = cadeia(palavra);
    quantidade = contar(palavra,tamanho);
    
    printf("%d\n",quantidade);

}

void EX_08(void){
    
    char palavra[50];
    int tamanho = 0;
    char* resultado;
    char resultado2[50];

    printf("%s","Informe uma sequencia de caracteres : ");
    scanf("%s",palavra); getchar();

    tamanho = cadeia(palavra);
    resultado = nao_caractere(palavra,tamanho,resultado2);
    
    printf("%s\n",resultado);

}

void EX_09(void){

    char palavra[50];
    int tamanho = 0;
    char* resultado;
    char resultado2[50];

    printf("%s","Informe uma sequencia de caracteres : ");
    scanf("%s",palavra); getchar();

    tamanho = cadeia(palavra);
    resultado = nao_simbulo(palavra,tamanho,resultado2);
    
    printf("%s\n",resultado);

}

void EX_10(void){

    int quantidade = 0;


    printf("%s","Quantas palavras voce quer escrever: ");
    scanf("%d",&quantidade); getchar();

    char palavras[quantidade][20];
    int tamanho[quantidade];
    int quantidade2[quantidade];
    
    for(int i = 0;i<quantidade;i++){
        printf("%s","Informe a palavra:");
        scanf("%s",palavras[i]); getchar();
        tamanho[i] = cadeia(palavras[i]);
        quantidade2[i] = contar_mostrar2(palavras[i],tamanho[i]);
    }

    contar_final(quantidade2,quantidade);

}

int main(){
   int informe = 0;
        do{
            printf("%s\n","Caso queira encerrar o programa aperte 0.");
            printf("%s","Informe um exercicio: ");
            scanf("%d",&informe);   getchar();
            switch (informe){
                case 1:
                    EX_01();
                    break;
                case 2:
                    EX_02();
                    break;
                case 3:
                    EX_03();
                    break;
                case 4:
                    EX_04();
                    break;
                case 5:
                    EX_05();
                    break;
                case 6:
                    EX_06();
                    break;
                case 7:
                    EX_07();
                    break;
                case 8:
                    EX_08();
                    break;
                case 9:
                    EX_09();
                    break;
                case 10:
                    EX_10();
                    break;
                default:
                    break;
                }   
        }while (informe != 0);   
}
