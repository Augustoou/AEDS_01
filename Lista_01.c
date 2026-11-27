    // Matricula: 1618056   Nome: João Pedro Augusto
    #include "io.h"
    void E1(void){
        // variaveis iniciais
        int lado = 0;
        int lado2= 0;
        int area = 0;
        
        // pegar valor
        printf("%s","Informe o valor: ");
        scanf("%d",&lado); getchar();

        // calcular area
        lado2=(lado/2);
        area = pow(lado2,2);
        
        // mostrar
        printf("%s%d","Quadrado = ",area);
    }
    void E2(void){
        // variaveis iniciais
        int lado = 0;
        int lado2 = 0;
        int area = 0;
        int perimetro = 0;

        // pegar valor
        printf("%s","Infome o lado: ");
        scanf("%d",&lado); getchar();

        // calcular tudo
        lado2 = (lado*4);
        area = pow(lado2,2);
        perimetro = (lado2*4);

        // mostrar tudo
        printf("%s%d\n%s%d","Area : ",area,"Perimetro: ", perimetro);
    }
    void E3(void){
        // constantes adicionais
        const int  v1 = 1;
        const int v2 = 2;
        
        // variaveis iniciais
        int largura = 0;
        int altura = 0;
        int area = 0;
        
        // pegar valores
        printf("%s","Informe o valor da largura: ");
        scanf("%d",&largura); getchar();
        printf("%s","Informe o valor da altura: ");
        scanf("%d",&altura); getchar();
        
        //calcular
        area = (v1+altura)*(v2+largura);

        // mostrar tudo
        printf("%s%d","Area: ", area);
    }
    void E4(void){
        // variaveis iniciais
        int lado = 0;
        int altura = 0;
        int area = 0;
        int perimetro = 0;
        int lado2 = 0;

        // pegar valores
        printf("%s","Informe o valor do lado: ");
        scanf("%d",&lado);  getchar();
        printf("%s","Informe o valor da altura: ");
        scanf("%d",&altura);  getchar();

        // definir valores
        lado2 = (lado/5);
        area = (altura*lado2);
        perimetro = ((lado2*2)+(altura*2));
        
        // mostrar resultado
        printf("%s %d \n %s %d","Area: ",area,"Perimetro: ",perimetro);
    }
    void E5(void){
        // constantes adicionais
        const int div = 3;
        const int div2 = 2;
        
        // variaveis iniciais
        float base = 0;
        float altura = 0;
        float area = 0;
        float altura2 = 0;

        // pegar valores
        printf("%s","Informe o valor da base: ");
        scanf("%f",&base); getchar();
        printf("%s","Informe o valor da altura: ");
        scanf("%f",&altura); getchar();

        // definir valores
        altura2 = (altura/div);
        area = ((base*altura2)/div2);

        // mostrar valores
        printf("%s %.2f","Area: ",area);
    }
    void E6(void){
        // constantes adicionais
        const float div = 3.0f/4.0f;

        // variaveis iniciais
        float lado = 0;
        float altura = 0;
        float area = 0;
        float perimetro = 0;
        float lado2 = 0;

        // pegar valores
        printf("%s","Informe o valor do lado: ");
        scanf("%f",&lado); getchar();
        
        // definir valores
        lado2 = (lado * div);
        altura = ((lado2*sqrt(3))/2);
        area = ((lado2*altura)/2);
        perimetro = (lado2*3);   

        // mostrar valores
        printf("%s %.2f %s %.2f %s %.2f","Area: ",area,"Perimetro: ",perimetro, "Altura: ",altura);
    }
    void E7(void){
        // constantes adicionais
        const int valor = 3;
        
        // variaveis iniciais
        double lado = 0.0;
        double volume = 0.0;
        double lado2 = 0.0;
        
        // pegar valores
        printf("%s","Informe o valor do lado: ");
        scanf("%lf",&lado); getchar();

        // definir valores
        lado2 = 5*lado;
        volume = pow(lado2,valor);

        // mostrar valores
        printf("%s %.2lf","Valor do volume: ", volume);
    }
    void E8(void){
        // variaveis iniciais
        double comprimento = 0.0;
        double largura = 0.0;
        double altura = 0.0;
        double volume = 0.0;
        
        // pegar valores
        printf("%s","Informe o valor do comprimento: ");
        scanf("%lf",&comprimento); getchar();
        printf("%s","Informe o valor da largura: ");
        scanf("%lf",&largura); getchar();
        printf("%s","Informe o valor da altura: ");
        scanf("%lf",&altura);  getchar();

        // defenir valor
        volume = ((comprimento/6)*(largura/6)*(altura/6));

        // mostrar o valor
        printf("%s %.2lf","Valor do volume: ",volume);
    }
    void E9(void){
        // variaveis iniciais
        double raio = 0.0;
        double raio2 = 0.0;
        double area = 0.0;
        
        // pegar valores
        printf("%s","Informe o valor do raio:");
        scanf("%lf",&raio); getchar();

        // defenir os valores
        raio2 = (raio*3);
        area = ((M_PI*pow(raio2,2))/2);

        // mostrar o valor
        printf("%s %.2lf","Valor da area: ",area);
    }
    void E10(void){
        // constantes necessarias
        const double div = (4.0/7.0);
        const double div2 = (4.0/3.0);

        // variaveis iniciais
        double raio = 0.0;
        double raio2 = 0.0;
        double volume = 0.0;

        // informar valores
        printf("%s","Informe o valor do raio: ");
        scanf("%lf",&raio); getchar();

        // atribuir valores
        raio2 = ((div)*raio);
        volume = ((div2)*(M_PI*pow(raio2,3)));

        // mostrar valor final
        printf("%s %.2lf","Volume do circulo: ",volume);
    }
    int main(void){
        int informe = 0;
        do{
            printf("%s\n","Caso queira encerrar o programa aperte 0.");
            printf("%s","Informe um exercicio: ");
            scanf("%d",&informe);   getchar();
            switch (informe){
                case 1:
                    E1();
                    break;
                case 2:
                    E2();
                    break;
                case 3:
                    E3();
                    break;
                case 4:
                    E4();
                    break;
                case 5:
                    E5();
                    break;
                case 6:
                    E6();
                    break;
                case 7:
                    E7();
                    break;

                case 8:
                    E8();
                    break;
                case 9:
                    E9();
                    break;
                case 10:
                    E10();
                    break;
                default:
                    break;
                }   
        }while (informe != 0);   
    }