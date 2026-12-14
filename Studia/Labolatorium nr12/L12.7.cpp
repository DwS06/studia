#include <iostream>
using namespace std;
void wczytywanie(int *tablica, int i = 0, int n = 0){
    if(i < n){
        cout << "Wpisz liczbe: ";
        cin >> tablica[i];
        wczytywanie(tablica,i+1,n);
    }
}
void wstawianie(int *tablica,int liczba, int k, int n = 0, int i = 0, int pomoc = 0){
    if(k < n){
        if(i != n){
            tablica[i] = 
            pomoc = tablica[i];
            tablica[k] = liczba;
            wstawianie(tablica,liczba,)
        }
        

    }
}
void wyswietlanie(int *tablica, int i = 0, int n = 0){
    if(i < n){
        cout << tablica[i] << '\t';
        wyswietlanie(tablica,i+1,n);
    }
}
int main(){
    int n;
    cin >> n;
    int * tablica;
    tablica = new int[n+1];
    wczytywanie(tablica,0,n);
    cout << endl;
    wyswietlanie(tablica,0,n);
    int k;
    cout << "\n Podaj k: "; cin >> k;
    int liczba;
    cout << "\n Podaj liczbe: "; cin >> liczba;
    wstawianie(tablica,liczba,k,n,k);
    cout << endl;
    wyswietlanie(tablica,0,n +1);
    cin.ignore(1000,'\n');
    cin.get();
}
