// Nome: Joao Pedro Augusto de Souza  Matricula: 911589

#include "io.h"

int funcao_06(int qtd){

    double soma = 0.0;
    double valor = 0.0;

    FILE* arquivo = fopen("teste5.txt", "rt");

    for(int i = 0; i < qtd;i++){

        if(fscanf(arquivo,"%lf",&valor) == 1);
        soma = soma + valor;

    }

    fclose(arquivo);

    return soma;

}

double funcao_07(int qtd){
    
    double soma = 0.0;
    double valor = 0.0;
    
    FILE* arquivo = fopen("teste4.txt","rt");
    
    for(int i=0;i<qtd;i++){
        if(fscanf(arquivo,"%lf",&valor)==1){
            soma = soma + valor;
        }
    }
    
    fclose(arquivo);
    
    return soma;
}
int funcao_08(int n){

    int a=1;
    int b=1;
    int c=0;
    int pares=0;

    while(pares<n){

        c=a+b;
        a=b;
        b=c;

        if(c%2==0){
            pares++;
            if(pares==n){
                return c;
            }
        }
    }

    return 2;

}

int funcao_09(char texto[]){

    int cont = 0;

    for(int i=0;texto[i]!='\0';i++){

        if(texto[i]>='a'&&texto[i]<='z'){
            cont++;
        }

    }

    return cont;

}

int funcao_10(char texto[]){

    int cont = 0;

    for(int i=0;texto[i]!='\0';i++){

        if(texto[i]>='0'&&texto[i]<='6'){
            cont++;
        }

    }

    return cont;
}

void Ex_01(void){

    int n;
    int impares = 3;
    int x = 0;

    printf("%s","Informe o valor do N: " );
    scanf("%d",&n); getchar();

    FILE* arquivo = fopen("teste1.txt","wt");

    for(int i = 0;i<n;i++){
        fprintf(arquivo,"%d\n",3+(6*i));
    }

    fclose(arquivo);

    arquivo = fopen("teste.txt","rt");

    for(int i = 0;i<n;i++){
        fscanf(arquivo, "%d", &x);
        printf("%s%d\n","Resultado: ",x);
    }

    fclose(arquivo);

}

void Ex_02(void){

    int n = 0;
    int quatro = 0;
    int x = 0;

    printf("%s","Informe o valor do N: ");
    scanf("%d",&n);

    quatro = n * 4;

    FILE* arquivo = fopen("teste2.txt","wt");

    for(int i = 0;i<n;i++){

        fprintf(arquivo,"%d\n",quatro);
        quatro = quatro - 4;

    }

    fclose(arquivo);

    arquivo = fopen("teste2.txt","rt");

    for(int i = 0;i<n;i++){
        
        fscanf(arquivo,"%d",&x);
        printf("%s%d\n","Resultado: ",x);
    }

    fclose(arquivo);
}

void Ex_03(void){

    int n = 0;
    int vezes = 1;
    int x = 0;

    printf("%s","Informe o valor N: ");
    scanf("%d",&n);

    FILE* arquivo = fopen("teste3.txt","wt");

    for(int i = 0;i<n;i++){

        fprintf(arquivo,"%d\n",vezes);
        vezes = vezes * 4;

    }

    fclose(arquivo);

    arquivo = fopen("teste3.txt","rt");

    for(int i = 0;i<n;i++){
        
        fscanf(arquivo,"%d",&x);
        printf("%s%d\n","Resultado: ",x);

    }

    fclose(arquivo);
}

void Ex_04(void){

    int n = 0;
    double resultado = 0;
    
    printf("%s","Informe o valor N: ");
    scanf("%d",&n); getchar();
    
    FILE* arquivo = fopen("teste4.txt","w");
    
    if(arquivo!=NULL){
        
        for(int i=0;i<n;i++){
            
            resultado=1.0/pow(4.0,(double)((n-1)-i));
             fprintf(arquivo,"%lf\n",resultado);
        
            }
        
        fclose(arquivo);
    
    }
    
    arquivo = fopen("teste4.txt","r");
    
    if(arquivo!=NULL){
        
        for(int i=0;i<n;i++){
            
            if(fscanf(arquivo,"%lf",&resultado)==1){
                printf("%lf\n",resultado);
            }
        }
        
        fclose(arquivo);
    
    }
}

void Ex_05(void){

    int n = 0;
    double t = 0;
    double resultado = 0;
    
    printf("%s","Informe o valor N: ");
    scanf("%d",&n); getchar();
    
    printf("%s","Informe o valor T: ");
    scanf("%lf",&t); getchar();
    
    FILE* arquivo = fopen("teste5.txt","wt");
    
    for(int i=0;i<n;i++){
        
        resultado=1.0/pow(t,2*i);
        
        
        fprintf(arquivo,"%lf\n",resultado);
    }
    
    fclose(arquivo);
    
    arquivo=fopen("teste5.txt","rt");
    
    for(int i=0;i<n;i++){
        
        fscanf(arquivo,"%lf",&resultado);
        
        printf("%lf\n",resultado);
    }
    
    fclose(arquivo);

}


void Ex_06(void){
    
    int qtd = 0;
    double total = 0;

    printf("%s", "Informe a quantidade: ");
    scanf("%d", &qtd); getchar();

    total = funcao_06(qtd);

    FILE* arquivo = fopen("RESULTADO06.TXT", "wt");

    fprintf(arquivo,"%d %lf\n", qtd, total);

    fclose(arquivo);

    printf("%s%lf\n","Resultado guardado: ", total);

}

void Ex_07(void){
    
    int qtd = 0;
    double total = 0;
    
    printf("%s","Informe a quantidade: ");
    scanf("%d",&qtd);getchar();
    
    total = funcao_07(qtd);
    
    FILE* arquivo=fopen("RESULTADO07.TXT","w");
    
    if(arquivo!=NULL){
        
        fprintf(arquivo," %d %lf\n",qtd,total);
        fclose(arquivo);

    }
    
    printf("%s%lf\n","Resultado guardado: ", total);

}

void Ex_08(void){

    int n = 0;
    int valor = 0;

    printf("%s","Informe a quantidade N: ");
    scanf("%d",&n);getchar();

    FILE* arquivo=fopen("RESULTADO08.TXT","w");

    if(arquivo!=NULL){

        fprintf(arquivo,"Quantidade: %d\nValores: ",n);

        for(int i=1;i<=n;i++){

            valor = funcao_08(i);
            fprintf(arquivo,"%d ",valor);
            printf("%d\n",valor);

        }

        fprintf(arquivo,"\n");
        fclose(arquivo);

    }

}

void Ex_09(void){

    char linha[100];
    int minusculas = 0;

    printf("%s","Informe a cadeia de caracteres: ");
    fgets(linha,sizeof(linha),stdin);

    minusculas=funcao_09(linha);

    FILE* saida=fopen("RESULTADO09.TXT","w");

    if(saida!=NULL){

        fprintf(saida," %s %d\n",linha,minusculas);
        fclose(saida);

    }

    printf("%s%s%s%d\n","Cadeia: ",linha,"Quantidade de digitos: ",minusculas);

}

void Ex_10(void){
    
    char linha[100];
    int quantidade=0;

    printf("%s","Informe a cadeia de caracteres: ");
    fgets(linha,sizeof(linha),stdin);

    quantidade = funcao_10(linha);

    FILE* saida=fopen("RESULTADO10.TXT","w");

    if(saida!=NULL){

        fprintf(saida,"%s %d\n",linha,quantidade);
        fclose(saida);

    }

    printf("%s%s%s%d\n","Cadeia: ",linha,"Quantidade de digitos: ",quantidade);

}

int main(){ 
   
    int informe = 0;
        do{
            printf("%s\n","Caso queira encerrar o programa aperte 0.");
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
