// Matricula: 1618056        Nome: João Pedro Augusto de Souza
#include "io.h"
void Extra_01(void){

    // variaveis iniciais
    char texto[100];
    int contar2 = 0;

    // pegar valores
    printf("%s","Informe o texto: ");
    fgets(texto,sizeof(texto),stdin);
    texto[strcspn(texto,"\n")] = '\0';

    // primeiro for
    for(int i=0;i<100 && texto[i] != '\0';i++){
        if(texto[i] != '\0'){
            contar2 = contar2 + 1;
        }
    }

    // segundo for
    for(int i=0;i<contar2;i++){
        if(texto[i]<48 || texto[i]>57 && texto[i] < 65 || texto[i] > 90 && texto[i] < 97 || texto[i]>122){
            printf("\n%c",texto[i]);

        }  
    }
}

void Extra_02(void){

    // variaveis iniciais
    char texto[100];
    int contar = 0;
    int contar2 = 0;
    
    // pegar valores
    printf("%s","Informe o texto: ");
    fgets(texto,sizeof(texto),stdin);
    texto[strcspn(texto,"\n")] = '\0';

    // primeiro for
    for(int i=0;i<100 && texto[i] != '\0';i++){
        if(texto[i] != '\0'){
            contar = contar + 1;
        }
    }

    // segundo for
    for(int i=0;i<contar && texto[i] != '\0';i++){
        if(texto[i]<48 || texto[i]>57 && texto[i] < 65 || texto[i] > 90 && texto[i] < 97 || texto[i]>122){
            contar2 = contar2 + 1;

        }
    }
    
    // Informacao final
    if(contar2 == contar){
        printf("%s\n","Todas as caracteres sao simbulos.");
    }else {
        printf("%s\n","Nem todos os caracteres sao simbulos");
    }

}

void main(void){
    
    int informe = 0;
    
    do{
        printf("%s\n","Caso queira encerrar o programa aperte 0.");
        printf("%s","Informe um exercicio: ");
        scanf("%d",&informe);   getchar();
        switch (informe){
            case 1:
                Extra_01();
                break;
            case 2:
                Extra_02();
                break;
            default:
                break;
        }
    }while(informe != 0);
}