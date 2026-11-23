#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;

void wypelnij(int tablica[], int rozmiar){
    srand(time(0));
    for(int i = 0; i < rozmiar; i++){
        tablica[i] = rand() % 101 - 50;
    }
}

void wypisz(int tablica[], int rozmiar){
    for(int i = 0; i < rozmiar; i++){
        cout << tablica[i] << " ";
    }
    cout << endl;
}

int* bezPowtorzen(const int tablica[], int rozmiar, int& nowyRozmiar){
    int* wynik = new int[rozmiar];
    nowyRozmiar = 0;

    for(int i = 0; i < rozmiar; i++){
        bool znaleziono = false;

        for(int j = 0; j < nowyRozmiar; j++){
            if(wynik[j] == tablica[i]){
                znaleziono = true;
                break;
            }
        }

        if(!znaleziono){
            wynik[nowyRozmiar] = tablica[i];
            nowyRozmiar++;
        }
    }

    return wynik;
}

int main(){
    int rozmiar = 10;
    int* tablica = new int[rozmiar];

    wypelnij(tablica, rozmiar);

    cout << "Oryginalna tablica:" << endl;
    wypisz(tablica, rozmiar);

    int nowyRozmiar;
    int* wynik = bezPowtorzen(tablica, rozmiar, nowyRozmiar);

    cout << "Tablica bez powtorzen:" << endl;
    wypisz(wynik, nowyRozmiar);

    delete[] wynik;
    delete[] tablica;
    cin.ignore(1000,'\n');
    cin.get();

    return 0;
}