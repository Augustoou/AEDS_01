// Nome: João Pedro Augusto        Matricula: 911589

#include "io.h"
#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <ctime>

typedef struct s_int_Array{

        int x;
        int* p;

}ValorArray;

// Funcoes de arranjo

int randomIntGenerate(int inferior,int superior){

    int valor = 0;

    valor = inferior + rand() % (superior - inferior + 1);

    return valor;
}

ValorArray readArrayFromFile(std::string nome){

    int n = 0;
    ValorArray a;

    a.x = 0;
    a.p = nullptr;

    std::ifstream arquivo(nome);

    if(arquivo.is_open()){

        arquivo >> n;

        if(n > 0){

            a.p = new int[n];

            for(int i = 0;i < n;i++){

                arquivo >> a.p[i];

            }

            a.x = n;

        }else{

            std::cout << "Quantidade invalida no arquivo." << std::endl;

        }

        arquivo.close();

    }else{

        std::cout << "Arquivo nao encontrado." << std::endl;

    }

    return a;
}

void freeArray(ValorArray a){

    if(a.p != nullptr){

        delete[] a.p;

    }

}

void printArray(ValorArray a){

    for(int i = 0;i < a.x;i++){

        std::cout << i << " : " << a.p[i] << std::endl;

    }

}

void setFileArray(std::string nome){

    int q = 0;
    int x = 0;

    std::cout << "Arquivo: " << nome << std::endl;

    std::cout << "Informe a quantidade de elementos: ";
    std::cin >> q;

    std::ofstream arquivo(nome);

    if(arquivo.is_open()){

        arquivo << q << std::endl;

        for(int i = 0;i < q;i++){

            std::cout << "Informe o conteudo do arquivo: ";
            std::cin >> x;

            arquivo << x << std::endl;

        }

        arquivo.close();

    }else{

        std::cout << "Erro ao abrir o arquivo." << std::endl;

    }

}

bool intervaloValido(ValorArray a,int inicio,int fim){

    bool n = false;

    if(a.x > 0 && 0 <= inicio && inicio <= fim && fim < a.x){

        n = true;

    }

    return n;
}

int searchBiggestOdd(ValorArray a,bool& achou){

    int maior = 0;

    achou = false;

    for(int i = 0;i < a.x;i++){

        if(a.p[i] % 2 != 0){

            if(achou == false || a.p[i] > maior){

                maior = a.p[i];
                achou = true;

            }

        }

    }

    return maior;
}

int searchSmallestEvenMult5(ValorArray a,bool& achou){

    int menor = 0;

    achou = false;

    for(int i = 0;i < a.x;i++){

        if(a.p[i] % 2 == 0 && a.p[i] % 5 == 0){

            if(achou == false || a.p[i] < menor){

                menor = a.p[i];
                achou = true;

            }

        }

    }

    return menor;
}

int addInterval(ValorArray a,int inicio,int fim){

    int soma = 0;

    for(int i = inicio;i <= fim;i++){

        soma = soma + a.p[i];

    }

    return soma;
}

double averageInterval(ValorArray a,int inicio,int fim){

    double media = 0.0;

    media = (double) addInterval(a,inicio,fim) / (fim - inicio + 1);

    return media;
}

bool positives(ValorArray a){

    bool resultado = (a.x > 0);
    int i = 0;

    while(i < a.x && resultado){

        if(a.p[i] <= 0 || a.p[i] >= 100){

            resultado = false;

        }

        i = i + 1;

    }

    return resultado;
}

bool isDecrescent(ValorArray a){

    bool resultado = (a.x > 0);
    int i = 0;

    while(i < a.x - 1 && resultado){

        if(a.p[i] < a.p[i+1]){

            resultado = false;

        }

        i = i + 1;

    }

    return resultado;
}

bool searchInterval(ValorArray a,int procurado,int inicio,int fim){

    bool achou = false;
    int i = inicio;

    while(i <= fim && achou == false){

        if(a.p[i] == procurado){

            achou = true;

        }

        i = i + 1;

    }

    return achou;
}

ValorArray scalar(ValorArray a,int constante,int inicio,int fim){

    ValorArray b;

    b.x = a.x;
    b.p = new int[a.x];

    for(int i = 0;i < a.x;i++){

        if(i >= inicio && i <= fim){

            b.p[i] = a.p[i] * constante;

        }else{

            b.p[i] = a.p[i];

        }

    }

    return b;
}

void sortDown(ValorArray a){

    int n = 0;

    for(int i = 0;i < a.x-1;i++){

        for(int j = 0;j < a.x-1-i;j++){

            if(a.p[j] < a.p[j+1]){

                n = a.p[j];
                a.p[j] = a.p[j+1];
                a.p[j+1] = n;

            }

        }

    }

}

bool arrayDifferent(ValorArray a,ValorArray b){

    bool diferente = false;
    int i = 0;

    if(a.x != b.x){

        diferente = true;

    }else{

        while(i < a.x && diferente == false){

            if(a.p[i] != b.p[i]){

                diferente = true;

            }

            i = i + 1;

        }

    }

    return diferente;
}

int countDifferences(ValorArray a,ValorArray b){

    int quantidade = 0;
    int i = 0;

    while(i < a.x){

        if(a.p[i] != b.p[i]){

            quantidade = quantidade + 1;

        }

        i = i + 1;

    }

    return quantidade;
}

// Metodos / Chamadas

void method_01(){

    int n = 0;
    int inferior = 0;
    int superior = 0;

    srand((unsigned int)time(NULL));

    std::cout << "Informe o valor do comeco do intervalo: ";
    std::cin >> inferior;

    std::cout << "Informe o valor do final do intervalo: ";
    std::cin >> superior;

    std::cout << "Digite a quantidade de elementos: ";
    std::cin >> n;

    if(n <= 0 || inferior > superior || superior > 1000000){

        std::cout << "Valores invalidos." << std::endl;

    }else{

        int* array = new int[n];

        for(int i = 0;i < n;i++){

            array[i] = randomIntGenerate(inferior,superior);

        }

        std::ofstream arquivo("DADOS.TXT");

        if(arquivo.is_open()){

            arquivo << n << std::endl;

            for(int i = 0;i < n;i++){

                arquivo << array[i] << std::endl;

            }

            arquivo.close();

            std::cout << "Valores gravados em DADOS.TXT." << std::endl;

        }else{

            std::cout << "Erro ao abrir o arquivo." << std::endl;

        }

        delete[] array;

    }

}

void method_02(std::string nome){

    bool achou = false;
    int maior = 0;
    ValorArray a;

    a = readArrayFromFile(nome);

    maior = searchBiggestOdd(a,achou);

    if(achou == true){

        std::cout << "Maior impar: " << maior << std::endl;

    }else{

        std::cout << "Nao ha valores impares." << std::endl;

    }

    freeArray(a);

}

void method_03(std::string nome){

    bool achou = false;
    int menor = 0;
    ValorArray a;

    a = readArrayFromFile(nome);

    menor = searchSmallestEvenMult5(a,achou);

    if(achou == true){

        std::cout << "Menor par multiplo de 5: " << menor << std::endl;

    }else{

        std::cout << "Nao ha pares multiplos de 5." << std::endl;

    }

    freeArray(a);

}

void method_04(std::string nome){

    int inicio = 0;
    int fim = 0;
    ValorArray a;

    a = readArrayFromFile(nome);

    std::cout << "Informe a posicao inicial: ";
    std::cin >> inicio;

    std::cout << "Informe a posicao final: ";
    std::cin >> fim;

    if(intervaloValido(a,inicio,fim) == true){

        std::cout << "Soma: " << addInterval(a,inicio,fim) << std::endl;

    }else{

        std::cout << "Intervalo invalido." << std::endl;

    }

    freeArray(a);

}

void method_05(std::string nome){

    int inicio = 0;
    int fim = 0;
    ValorArray a;

    a = readArrayFromFile(nome);

    std::cout << "Informe a posicao inicial: ";
    std::cin >> inicio;

    std::cout << "Informe a posicao final: ";
    std::cin >> fim;

    if(intervaloValido(a,inicio,fim) == true){

        std::cout << "Media: " << averageInterval(a,inicio,fim) << std::endl;

    }else{

        std::cout << "Intervalo invalido." << std::endl;

    }

    freeArray(a);

}

void method_06(){

    ValorArray a;

    a = readArrayFromFile("DADOS.TXT");

    if(positives(a) == true){

        std::cout << "Todos sao positivos e menores que 100." << std::endl;

    }else{

        std::cout << "Nem todos sao positivos e menores que 100." << std::endl;

    }

    freeArray(a);

}

void method_07(){

    ValorArray a;

    a = readArrayFromFile("DADOS.TXT");

    if(isDecrescent(a) == true){

        std::cout << "Decrescente." << std::endl;

    }else{

        std::cout << "Nao decrescente." << std::endl;

    }

    freeArray(a);

}

void method_08(){

    int procurado = 0;
    int inicio = 0;
    int fim = 0;
    ValorArray a;

    a = readArrayFromFile("DADOS.TXT");

    std::cout << "Informe um numero para procurar: ";
    std::cin >> procurado;

    std::cout << "Informe a posicao inicial: ";
    std::cin >> inicio;

    std::cout << "Informe a posicao final: ";
    std::cin >> fim;

    if(intervaloValido(a,inicio,fim) == false){

        std::cout << "Intervalo invalido." << std::endl;

    }else if(searchInterval(a,procurado,inicio,fim) == true){

        std::cout << "Numero encontrado." << std::endl;

    }else{

        std::cout << "Numero nao encontrado." << std::endl;

    }

    freeArray(a);

}

void method_09(){

    int constante = 0;
    int inicio = 0;
    int fim = 0;
    ValorArray a;
    ValorArray b;

    a = readArrayFromFile("DADOS.TXT");

    std::cout << "Informe uma constante: ";
    std::cin >> constante;

    std::cout << "Informe a posicao inicial: ";
    std::cin >> inicio;

    std::cout << "Informe a posicao final: ";
    std::cin >> fim;

    if(intervaloValido(a,inicio,fim) == true){

        b = scalar(a,constante,inicio,fim);

        std::cout << "Original:" << std::endl;
        printArray(a);

        std::cout << "Novo:" << std::endl;
        printArray(b);

        freeArray(b);

    }else{

        std::cout << "Intervalo invalido." << std::endl;

    }

    freeArray(a);

}

void method_10(){

    ValorArray a;

    a = readArrayFromFile("DADOS.TXT");

    if(a.x > 0){

        sortDown(a);

        std::cout << "Ordenado:" << std::endl;
        printArray(a);

    }else{

        std::cout << "Arranjo vazio." << std::endl;

    }

    freeArray(a);

}

void extra_01(){

    ValorArray a;
    ValorArray b;

    setFileArray("DADOS1.TXT");
    setFileArray("DADOS2.TXT");

    a = readArrayFromFile("DADOS1.TXT");
    b = readArrayFromFile("DADOS2.TXT");

    if(arrayDifferent(a,b) == true){

        std::cout << "Sao diferentes." << std::endl;

    }else{

        std::cout << "Sao iguais." << std::endl;

    }

    freeArray(a);
    freeArray(b);

}

void extra_02(){

    ValorArray a;
    ValorArray b;

    setFileArray("DADOS1.TXT");
    setFileArray("DADOS2.TXT");

    a = readArrayFromFile("DADOS1.TXT");
    b = readArrayFromFile("DADOS2.TXT");

    if(a.x != b.x || a.x <= 0){

        std::cout << "Tamanhos diferentes." << std::endl;

    }else{

        std::cout << "Quantidade de diferencas: " << countDifferences(a,b) << std::endl;

    }

    freeArray(a);
    freeArray(b);

}

int main(){

    int opcao = 0;

    do{

        std::cout << std::endl;
        std::cout << "0 - Sair" << std::endl;
        std::cout << "1 a 10 - Exercicios" << std::endl;
        std::cout << "11 e 12 - Extras" << std::endl;
        std::cout << "Opcao: ";
        std::cin >> opcao;

        switch(opcao){

            case 0: break;

            case 1: method_01(); break;

            case 2: method_02("DADOS.TXT"); break;

            case 3: method_03("DADOS.TXT"); break;

            case 4: method_04("DADOS.TXT"); break;

            case 5: method_05("DADOS.TXT"); break;

            case 6: method_06(); break;

            case 7: method_07(); break;

            case 8: method_08(); break;

            case 9: method_09(); break;

            case 10: method_10(); break;

            case 11: extra_01(); break;

            case 12: extra_02(); break;

            default: std::cout << "Opcao invalida." << std::endl; break;

        }

    }while(opcao != 0);

    return 0;

}