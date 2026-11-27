// Matricula: 1618056     Nome: João Pedro Augusto de Souza
#include "io.h"

void E_01(void){
    
    // variaveis iniciais
    char palavra[20];
    int contar = 0;

    //pegando valores
    printf("%s","Digite uma palavra: ");
    scanf("%s",palavra);    getchar();
    printf("%s\n",palavra);
    
    // repeticoes necessarias
    for(int i=0; i<20 && palavra[i] != '\0'; i++){
        if(palavra[i] >= 'A' && palavra[i] <= 'L'){
            printf("%c\n",palavra[i]);
            contar = contar + 1;
        }
    }  

    // ultima informacao
    printf("\n%s%d","Letras: ",contar);
}

void E_02(void){
    
    // variaveis iniciais
    char palavra[20];
    int contar = 0;

    // pegando valores
    printf("%s","Digite uma palavra: ");
    scanf("%s",palavra);    getchar();
    
    // repeticoes necessarias
    for(int i=0;i<20 && palavra[i] != '\0'; i++){
        if(palavra[i]>='l' && palavra[i]<= 'z'){
            printf("%c",palavra[i]);
            contar = contar + 1;
        }        
        
    }
    
    // ultima informacao
    printf("\n%s%d","Contagem: ",contar);
}

void E_03(void){
    
    // variaveis iniciais
    char palavra[20];
    int letra = 76;
    int contar = 0;
    int contar2 = 0;
    
    // pegar valores
    printf("%s","Digite uma palavra: ");
    scanf("%s",palavra);    getchar();

    // repeticao necessaria para o segundo for
    for(int i=0;i<20 && palavra[i] != '\0';i++){
        if(palavra[i] != '\0'){
            contar2 = contar2 + 1;
        }
    }

    // repeticao final
    for(int i= contar2-1;i>=0 && palavra[i] != '\0';i--){
        if(palavra[i]<=letra && palavra[i] >= 'A'){
            printf("%c",palavra[i]);
            contar = contar + 1;
        }
    }

    // informacao final
    printf("\n%s%d","Contagem: ",contar);


}

void E_04(void){

    // variaveis iniciais
    char palavra[20];
    int contagem = 0;

    // pegar valores
    printf("%s","Digite uma palavra: ");
    scanf("%s",palavra);    getchar();
    
    // repeticao necessaria
    for(int i=0;i<20&& palavra[i] != '\0';i++){
        if(((palavra[i]>=65 && palavra[i]<=90) || (palavra[i]>=97 && palavra[i]<=122))){
            printf("%c",palavra[i]);
            contagem = contagem + 1;    
        }
    }

    // ultima informacao
    printf("\n%s%d","Contagem: ",contagem);

}

void E_05(void){

    // variaveis iniciais
    char palavra[20];
    int contagem = 0;
    int contar2 = 0;

    // pegar valores
    printf("%s","Digite uma palavra: ");
    scanf("%s",palavra);    getchar();

    // primeiro for necessario
    for(int i=0;i<20 && palavra[i] != '\0';i++){
        if(palavra[i] != '\0'){
            contar2 = contar2 + 1;
        }
    }

    // ultima repeticao
    for(int i=contar2-1;i>=0 && palavra[i];i--){
        if((palavra[i] %2 == 1) && (palavra[i] >= 48 && palavra[i] <= 57)){
            printf("%c",palavra[i]);
            contagem = contagem + 1;
        }   
    }

    // ultima informacao
    printf("%s%d","Contagem: ",contagem);

}

void E_06(void){
    
    // valores iniciais
    char palavra[20];
    int contagem = 0;

    // pegar valores
    printf("%s","Digite uma palavra: ");
    scanf("%s",palavra);    getchar();

    // repeticao necessaria
    for(int i=0;i<20 && palavra[i] != '\0';i++){
        if((((palavra[i]<65 || palavra[i]>90) && (palavra[i]<97 || palavra[i]>122)) && palavra[i] %2 == 1)){
            printf("%c",palavra[i]);
            contagem = contagem + 1;
        }
    }

    // ultima mensagem
    printf("%s%d","Contagem: ",contagem);
}

void E_07(void){
    
    // vairaveis iniciais
    int primeiro = 0;
    int segundo = 0;
    int n = 0;
    int contar = 0;

    // pegar varios valores
    printf("%s","Infome o primeiro valor do intervalo: ");
    scanf("%d",&primeiro);  getchar();
    printf("\n%s","Infome o segundo valor do intervalo: ");
    scanf("%d",&segundo);   getchar();
    printf("\n%s","Infome a quantidade de numeros: ");
    scanf("%d",&n); getchar();

    // vetor necessario
    int numero[n];

    // primeiro for
    for(int i=0;i<n;i++){
        printf("\n%s","Informe o valor do numero: ");
        scanf("%d",&numero[i]); getchar();
    }

    // segundo for
    for(int i=0;i<n;i++){
        if(((numero[i]<=segundo && numero[i] >= primeiro) && numero[i]%3 == 0)){
            printf("\n%d",numero[i]);
            contar = contar + 1;
        }        
    }

    // ultima info
    printf("\n%s%d","Contagem: ",contar);
}

void E_08(void){
    
    // variaveis iniciais
    int primeiro = 0;
    int segundo = 0;
    int n = 0;
    int contar = 0;

    // pegar valores
    printf("%s","Infome o primeiro valor do intervalo: ");
    scanf("%d",&primeiro);  getchar();
    printf("\n%s","Infome o segundo valor do intervalo: ");
    scanf("%d",&segundo);   getchar();
    printf("\n%s","Infome a quantidade de numeros: ");
    scanf("%d",&n); getchar(); 

    // vetor necessario
    int numero[n];

    // primeiro for
    for(int i=0;i<n;i++){
        printf("\n%s","Informe o valor do numero: ");
        scanf("%d",&numero[i]); getchar();
    }

    // ultimo for
    for(int i=0;i<n;i++){
        if(((numero[i]<=segundo && numero[i] >= primeiro) && (numero[i]%5 == 0 && numero[i]%3 != 0))){
            printf("\n%d",numero[i]);
            contar = contar + 1;
        }        
    }

    // ultima info
    printf("\n%s%d","Contagem: ",contar);
}

void E_09(void){
    
    // variaveis necessarias
    double primeiro = 0.0;
    double segundo = 0.0;
    int n = 0;
    int contar = 0;
    
    // pegar valores com while
    do {
    printf("%s","Infome o primeiro valor do intervalo: ");
    scanf("%lf",&primeiro); getchar();
    printf("\n%s","Infome o segundo valor do intervalo: ");
    scanf("%lf",&segundo);  getchar();
    }while(primeiro>=segundo);
    
    // pegar outros valores
    printf("\n%s","Infome a quantidade de numeros: ");
    scanf("%d",&n); getchar();

    // vetor necessario
    double numero[n];

    // primeiro for
    for(int i=0;i<n;i++){
        printf("\n%s","Informe o valor do numero: ");
        scanf("%lf",&numero[i]);    getchar();
    }
   
    // ultimo for
    for(int i=0;i<n;i++){
        if(((numero[i]< segundo && numero[i] > primeiro) && ((int) numero[i]%2 != 0 && (int) numero[i] < 5))){
            printf("\n%.2lf",numero[i]);
            contar = contar + 1;
        }        
    }

    // ultima mensagem
    printf("\n%s%d","Contagem: ",contar);
}

void E_10(void){
    
    // variaveis necessarias
    double primeiro = 0.0;
    double segundo = 0.0;
    int n = 0;
    int contar = 0;
    
    // pegar valores com o do while
    do {
    printf("%s","Infome o primeiro valor do intervalo: ");
    scanf("%lf",&primeiro); getchar();
    printf("\n%s","Infome o segundo valor do intervalo: ");
    scanf("%lf",&segundo);  getchar();
    }while(((primeiro <= 0 || primeiro >= 1) || (segundo <= 0 || segundo >= 1)));
    
    // pegar outro valor
    printf("\n%s","Infome a quantidade de numeros: ");
    scanf("%d",&n); getchar();

    // vetor necessario
    double numero[n];

    // primeiro for
    for(int i=0;i<n;i++){
        printf("\n%s","Informe o valor do numero: ");
        scanf("%lf",&numero[i]);  getchar();
    }
    
    // ultimo for
    for(int i=0;i<n;i++){
        if(((((numero[i] - (int) numero[i]) < segundo) && (numero[i] - (int) numero[i]) >  primeiro))){
            printf("\n%.2lf",numero[i]);
            contar = contar + 1;
        }        
    }
    
    // ultima infoo
    printf("\n%s%d","Contagem: ",contar);
}

void main(void){
   int informe = 0;
        do{
            printf("%s\n","Caso queira encerrar o programa aperte 0.");
            printf("%s","Informe um exercicio: ");
            scanf("%d",&informe);   getchar();
            switch (informe){
                case 1:
                    E_01();
                    break;
                case 2:
                    E_02();
                    break;
                case 3:
                    E_03();
                    break;
                case 4:
                    E_04();
                    break;
                case 5:
                    E_05();
                    break;
                case 6:
                    E_06();
                    break;
                case 7:
                    E_07();
                    break;
                case 8:
                    E_08();
                    break;
                case 9:
                    E_09();
                    break;
                case 10:
                    E_10();
                    break;
                default:
                    break;
                }   
        }while (informe != 0);   
}