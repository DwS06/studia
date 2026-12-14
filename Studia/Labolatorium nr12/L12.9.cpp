#include <iostream>
using namespace std;
void wczytywanie(string *tablica, int i = 0, int n = 0){
    if(i < n){
        cout << "Wpisz liczbe: ";
        cin >> tablica[i];
        wczytywanie(tablica,i+1,n);
    }
}
int oblicz(string liczba, int i = 0, int wynik = 0){
    if(i >= liczba.size()){
        return wynik;
    }
    return oblicz(liczba,i+1,wynik += (liczba.at(i) - '0'));
}
void wyswietlanie(string *tablica, int i = 0, int n = 0){
    if(i < n){
        cout << tablica[i] << '\t' << oblicz(tablica[i]) << endl;
        wyswietlanie(tablica,i+1,n);
    }
}
int main(){
    int n;
    cin >> n;
    string * tablica;
    tablica = new string[n];
    wczytywanie(tablica,0,n);
    cout << endl;
    wyswietlanie(tablica,0,n);
    cin.ignore(1000,'\n');
    cin.get();
}