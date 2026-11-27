// matricula: 1618056 Nome:João Pedro Augusto de Souza

#include "io.h"
#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

using namespace std;

class matrix{

    private:

    int m;
    int n;
    int** ma;

    public:

        matrix(int a,int b){

            this->m = a;
            this->n = b;
            this->ma = (int**) malloc(m*sizeof(int*));

            for(int i = 0;i<m;i++){

                ma[i] = (int*) malloc(n*sizeof(int));

            }

            for(int i = 0;i<m;i++){
                for(int j = 0;j<n;j++){
                    ma[i][j] = 0;
                }
            }

        }
        matrix(){

            this->m = 0;
            this->n = 0;
            this->ma = nullptr;

        }

        ~matrix(){

            if(ma != nullptr){
                for(int i = 0;i<m;i++){
                    free(ma[i]);
                }
                free(ma);
                ma = nullptr;
            }

        }

        int getM(){
            return m;
        }

        int getN(){
            return n;
        }

        void set(int i,int j,int valor){

            if(i<0 || i>=m || j<0 || j>=n){
                cout<<"ERRO: posicao invalida."<<endl;
            }else {
                ma[i][j] = valor;
            }

        }

        int get(int i,int j){

            int valor = 0;

            if(i<0 || i>=m || j<0 || j>=n){
                cout<<"ERRO: posicao invalida."<<endl;
            }else {
                valor = ma[i][j];
            }
            return valor;
        }

        void mostrar(){

            cout<<endl;
            for(int i = 0;i<m;i++){
                for(int j = 0;j<n;j++){
                    cout<<ma[i][j]<<"\t";
                }
                cout<<endl;
            }
            cout<<endl;

        }

        void gravar(string nome){

            ofstream arquivo;

            arquivo.open(nome);
            arquivo<<m<<endl;
            arquivo<<n<<endl;

            for(int i = 0;i<m;i++){
                for(int j = 0;j<n;j++){
                    arquivo<<ma[i][j]<<endl;
                }
            }

            arquivo.close();

        }

        // 1211
        void randomIntGenerate(int inferior,int superior){

            for(int i = 0;i<m;i++){
                for(int j = 0;j<n;j++){
                    ma[i][j] = inferior + rand() % (superior - inferior + 1);
                }
            }

        }

        // 1212
        matrix* scalar(int k){

            matrix *resultado = new matrix(m,n);

            for(int i = 0;i<m;i++){
                for(int j = 0;j<n;j++){
                    resultado->ma[i][j] = ma[i][j] * k;
                }
            }
            return resultado;
        }

        // 1213
        bool identidade(){

            bool resultado = false;
            int i = 0;
            int j = 0;

            if(m>0 && m == n){
                resultado = true;
                while(i<m && resultado){
                    j = 0;
                    while(j<n && resultado){
                        if(i == j){
                            resultado = (ma[i][j] == 1);
                        }else {
                            resultado = (ma[i][j] == 0);
                        }
                        j++;
                    }
                    i++;
                }
            }
            return resultado;
        }

        // 1214
        bool operator==(matrix &outra){

            bool resultado = false;
            int i = 0;
            int j = 0;

            if(m != outra.m || n != outra.n){
                cout<<"ERRO: dimensoes diferentes."<<endl;
            }else {
                resultado = true;
                while(i<m && resultado){
                    j = 0;
                    while(j<n && resultado){
                        resultado = (ma[i][j] == outra.ma[i][j]);
                        j++;
                    }
                    i++;
                }
            }
            return resultado;
        }

        // 1215
        matrix* add(matrix &outra){

            matrix *resultado = nullptr;

            if(m != outra.m || n != outra.n){
                cout<<"ERRO: dimensoes diferentes."<<endl;
            }else {
                resultado = new matrix(m,n);
                for(int i = 0;i<m;i++){
                    for(int j = 0;j<n;j++){
                        resultado->ma[i][j] = ma[i][j] + outra.ma[i][j];
                    }
                }
            }
            return resultado;
        }

        // 1216
        void addRows(int l1,int l2,int k){

            if(l1<0 || l1>=m || l2<0 || l2>=m){
                cout<<"ERRO: linha invalida."<<endl;
            }else {
                for(int j = 0;j<n;j++){
                    ma[l1][j] = ma[l1][j] + ma[l2][j] * k;
                }
            }

        }

        // 1217
        void subtractRows(int l1,int l2,int k){

            if(l1<0 || l1>=m || l2<0 || l2>=m){
                cout<<"ERRO: linha invalida."<<endl;
            }else {
                for(int j = 0;j<n;j++){
                    ma[l1][j] = ma[l1][j] - ma[l2][j] * k;
                }
            }

        }

        // 1218
        int searchRows(int procurado){

            int linha = -1;
            int i = 0;
            int j = 0;

            while(i<m && linha == -1){
                j = 0;
                while(j<n && linha == -1){
                    if(ma[i][j] == procurado){
                        linha = i;
                    }
                    j++;
                }
                i++;
            }
            return linha;
        }

        // 1219
        int searchColumns(int procurado){

            int coluna = -1;
            int i = 0;
            int j = 0;

            while(j<n && coluna == -1){
                i = 0;
                while(i<m && coluna == -1){
                    if(ma[i][j] == procurado){
                        coluna = j;
                    }
                    i++;
                }
                j++;
            }
            return coluna;
        }

        // 1220
        void transpose(){

            int** nova = (int**) malloc(n*sizeof(int*));

            for(int i = 0;i<n;i++){
                nova[i] = (int*) malloc(m*sizeof(int));
            }

            for(int i = 0;i<m;i++){
                for(int j = 0;j<n;j++){
                    nova[j][i] = ma[i][j];
                }
            }

            for(int i = 0;i<m;i++){
                free(ma[i]);
            }
            free(ma);

            int aux = m;
            this->m = n;
            this->n = aux;
            this->ma = nova;

        }

        // 12E1
        bool sequencia(){

            bool resultado = false;
            int i = 0;
            int j = 0;

            if(m>0 && n>0){
                resultado = true;
                while(i<m && resultado){
                    j = 0;
                    while(j<n && resultado){
                        resultado = (ma[i][j] == i*n + j + 1);
                        j++;
                    }
                    i++;
                }
            }
            return resultado;
        }

        // 12E2
        void decrescente(){

            for(int i = 0;i<m;i++){
                for(int j = 0;j<n;j++){
                    ma[i][j] = m*n - (i*n + j);
                }
            }

        }
};

matrix* readMatrixFromFile(string nome){

    ifstream arquivo;
    matrix *a = nullptr;
    int m = 0;
    int n = 0;
    int valor = 0;

    arquivo.open(nome);
    arquivo>>m;
    arquivo>>n;

    if(m<=0 || n<=0){
        cout<<"ERRO: arquivo invalido ou nao encontrado."<<endl;
    }else {
        a = new matrix(m,n);
        for(int i = 0;i<m;i++){
            for(int j = 0;j<n;j++){
                arquivo>>valor;
                a->set(i,j,valor);
            }
        }
    }
    arquivo.close();
    return a;
}

string lerNome(void){

    string nome;

    cout<<"Informe o nome do arquivo: ";
    cin>>nome;

    return nome;
}

void method_01(void){

    int m = 0;
    int n = 0;
    int inferior = 0;
    int superior = 0;

    cout<<"Informe o m: ";
    cin>>m;

    cout<<"Informe o n: ";
    cin>>n;

    cout<<"Informe o inferior: ";
    cin>>inferior;

    cout<<"Informe o superior: ";
    cin>>superior;

    if(m<=0 || n<=0){
        cout<<"ERRO: tamanho invalido."<<endl;
    }else if(inferior<1 || superior>100 || inferior>superior){
        cout<<"ERRO: intervalo invalido, use valores entre 1 e 100."<<endl;
    }else {
        matrix *a = new matrix(m,n);

        a->randomIntGenerate(inferior,superior);
        a->mostrar();
        a->gravar("DADOS.TXT");

        cout<<"Dados gravados em DADOS.TXT"<<endl;

        delete a;
    }
}

void method_02(void){

    int k = 0;
    matrix *a = readMatrixFromFile(lerNome());

    if(a != nullptr){
        cout<<"Informe a constante: ";
        cin>>k;

        matrix *b = a->scalar(k);

        cout<<"Original:";
        a->mostrar();
        cout<<"Multiplicada:";
        b->mostrar();

        delete a;
        delete b;
    }
}

void method_03(void){

    matrix *a = readMatrixFromFile(lerNome());

    if(a != nullptr){
        a->mostrar();
        if(a->identidade()){
            cout<<"E identidade."<<endl;
        }else {
            cout<<"Nao e identidade."<<endl;
        }
        delete a;
    }
}

void method_04(void){

    matrix *a = readMatrixFromFile(lerNome());
    matrix *b = readMatrixFromFile(lerNome());

    if(a != nullptr && b != nullptr){
        a->mostrar();
        b->mostrar();
        if(*a == *b){
            cout<<"Sao iguais."<<endl;
        }else {
            cout<<"Nao sao iguais."<<endl;
        }
    }
    delete a;
    delete b;
}

void method_05(void){

    matrix *a = readMatrixFromFile(lerNome());
    matrix *b = readMatrixFromFile(lerNome());

    if(a != nullptr && b != nullptr){
        matrix *soma = a->add(*b);
        if(soma != nullptr){
            cout<<"Soma:";
            soma->mostrar();
            delete soma;
        }
    }
    delete a;
    delete b;
}

void method_06(void){

    int l1 = 0;
    int l2 = 0;
    int k = 0;
    matrix *a = readMatrixFromFile(lerNome());

    if(a != nullptr){
        a->mostrar();

        cout<<"Informe a primeira linha: ";
        cin>>l1;
        cout<<"Informe a segunda linha: ";
        cin>>l2;
        cout<<"Informe a constante: ";
        cin>>k;

        a->addRows(l1,l2,k);
        a->mostrar();

        delete a;
    }
}

void method_07(void){

    int l1 = 0;
    int l2 = 0;
    int k = 0;
    matrix *a = readMatrixFromFile(lerNome());

    if(a != nullptr){
        a->mostrar();

        cout<<"Informe a primeira linha: ";
        cin>>l1;
        cout<<"Informe a segunda linha: ";
        cin>>l2;
        cout<<"Informe a constante: ";
        cin>>k;

        a->subtractRows(l1,l2,k);
        a->mostrar();

        delete a;
    }
}

void method_08(void){

    int procurado = 0;
    matrix *a = readMatrixFromFile(lerNome());

    if(a != nullptr){
        a->mostrar();

        cout<<"Informe o valor procurado: ";
        cin>>procurado;

        int linha = a->searchRows(procurado);

        if(linha == -1){
            cout<<"Valor nao encontrado."<<endl;
        }else {
            cout<<"Valor na linha "<<linha<<endl;
        }
        delete a;
    }
}

void method_09(void){

    int procurado = 0;
    matrix *a = readMatrixFromFile(lerNome());

    if(a != nullptr){
        a->mostrar();

        cout<<"Informe o valor procurado: ";
        cin>>procurado;

        int coluna = a->searchColumns(procurado);

        if(coluna == -1){
            cout<<"Valor nao encontrado."<<endl;
        }else {
            cout<<"Valor na coluna "<<coluna<<endl;
        }
        delete a;
    }
}

void method_10(void){

    matrix *a = readMatrixFromFile(lerNome());

    if(a != nullptr){
        cout<<"Original:";
        a->mostrar();

        a->transpose();

        cout<<"Transposta:";
        a->mostrar();

        delete a;
    }
}

void extra_01(void){

    matrix *a = readMatrixFromFile(lerNome());

    if(a != nullptr){
        a->mostrar();
        if(a->sequencia()){
            cout<<"Tem a caracteristica."<<endl;
        }else {
            cout<<"Nao tem a caracteristica."<<endl;
        }
        delete a;
    }
}

void extra_02(void){

    int m = 0;
    int n = 0;

    cout<<"Informe o m: ";
    cin>>m;

    cout<<"Informe o n: ";
    cin>>n;

    if(m<=0 || n<=0){
        cout<<"ERRO: tamanho invalido."<<endl;
    }else {
        matrix *a = new matrix(m,n);

        a->decrescente();
        a->mostrar();

        delete a;
    }
}

int main(){

    int informe = 0;

    srand(time(NULL));

    do{
        cout<<"Caso queira encerrar o programa aperte 0."<<endl;
        cout<<"Informe um exercicio (1 a 10, 11 = extra 1, 12 = extra 2): ";
        cin>>informe;
        switch (informe){
            case 1:
                method_01();
                break;
            case 2:
                method_02();
                break;
            case 3:
                method_03();
                break;
            case 4:
                method_04();
                break;
            case 5:
                method_05();
                break;
            case 6:
                method_06();
                break;
            case 7:
                method_07();
                break;
            case 8:
                method_08();
                break;
            case 9:
                method_09();
                break;
            case 10:
                method_10();
                break;
            case 11:
                extra_01();
                break;
            case 12:
                extra_02();
                break;
        }
    }while(informe != 0);

}