    // matricula: 1618056   Nome: João Pedro Augusto
    #include "io.h"
    void Extra_01(void){
        // Variaveis iniciais
        double area = 0.0;
        double area2 = 0.0;
        double raio = 0.0;
        
        // Pedir valores
        printf("%s","Informe o valor da area: ");
        scanf("%lf",&area); getchar();

        // Aplicar valores
        area2 = (area/8);
        raio = (sqrt((area2/M_PI)));

        // Mostra o valor final
        printf("%s%.2lf","Valor do raio: ",raio);
    }
    void Extra_02(void){
        // Constante necessarias
        const double PI = M_PI;
        
        // Variaveis inicias
        double volume = 0.0;
        double volume2 = 0.0;
        double raio = 0.0;
        double area = 0.0;
        
        // Pedir o valor
        printf("%s","Informe o volume: ");
        scanf("%lf",&volume);getchar();

        // Aplicar valores
        volume2 = (volume/3.0);
        raio = cbrt((3.0*volume2)/(4.0*PI));
        area = ((4.0*PI)*pow(raio, 2.0));

        // Mostra o valor final
        printf("%s%.2lf\n%s%.2lf","Valor do raio: ",raio,"Valor da area: ",area);

    }
    int main(void){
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