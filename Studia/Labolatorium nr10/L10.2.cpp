// sekcja 10.4
#include <iostream>
#include <ctime>
using namespace std;
void wczytywanie_n(int &n){
    cin >> n;
}
void wypelnianie(int** tablica, int n){
    for(int i = 0;i < n;i++){
        for(int j =0;j<n;j++){
            tablica[i][j] = rand()% 51;
        }
    }
}
void dodawanie(int** tablicaC, int** tablicaA, int** tablicaB, int n){
    for(int i = 0;i < n;i++){
        for(int j =0;j<n;j++){
            tablicaC[i][j] = tablicaA[i][j] + tablicaB[i][j];
        }
    }
}
void wyswietlanie(int** tablica, int n){
    for(int i = 0;i < n;i++){
        for(int j =0;j<n;j++){
            cout << tablica[i][j] << "\t";
        }
        cout << endl;
    }
}
int main(){
    srand(time(0));
    int n;
    int** A;
    wczytywanie_n(n);
    A = new int*[n];
    for(int i = 0;i < n; i++){
        A[i] = new int[n];
    }
    int** B;
    B = new int*[n];
    for(int i = 0;i < n; i++){
        B[i] = new int[n];
    }
    int** C;
    C = new int*[n];
    for(int i = 0;i < n; i++){
        C[i] = new int[n];
    }
    wypelnianie(A, n);
    wypelnianie(B, n);
    dodawanie(C,A,B,n);
    cout <<"\nA:\n";
    wyswietlanie(A,n);
    cout <<"\nB:\n";
    wyswietlanie(B,n);
    cout << endl << "C:" << endl;
    wyswietlanie(C,n);

    cin.ignore(1000,'\n');
    cin.get();
}