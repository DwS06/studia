#include <iostream>
#include <ctime>
#include <cmath>
using namespace std;
void wypelnianie(int **tablica, int n, int m){
    for(int i = 0; i < n; i++){
        for(int j = 0;j < m; j++){
            tablica[i][j] = rand() % 11 - 5;
        }
    }
}
void wyswietlanie(int **tablica, int n, int m){
    for(int i = 0; i < n; i++){
        cout << endl;
        for(int j = 0;j < m; j++){
            cout << tablica[i][j] << '\t';
        }
    }
}
void znajdz(int **tablica, int n, int m){
    int suma;
    int szukana;
    pair<int,int> adres_szukanej;
    float odleglosc_szukanej;
    float srednia;
    bool pierwsza = true;
    for(int i = 0; i < n; i++){
        cout << endl;
        for(int j = 0;j < m; j++){
            suma += tablica[i][j];
        }
    }
    srednia = suma /(n*m);
    for(int i = 0; i < n; i++){
        cout << endl;
        for(int j = 0;j < m; j++){
            if(pierwsza){
                szukana = tablica[i][j];
                odleglosc_szukanej = abs(tablica[i][j] - srednia);
                adres_szukanej = {i,j};
                pierwsza = false;
            }else if(abs(tablica[i][j] - srednia) >= odleglosc_szukanej){
                szukana = tablica[i][j];
                odleglosc_szukanej = abs(tablica[i][j] - srednia);
                adres_szukanej = {i,j};
            }
        }
    }
    cout << "\nAdres szukanej: [" << adres_szukanej.first << ", " << adres_szukanej.second << ']';
    cout << "\nSzukama: " << szukana;
}
int main(){
    srand(time(0));
    int n,m;
    cin >> n; 
    cin >> m;
    int ** tablica;
    tablica = new int*[n];
    for(int i = 0; i<n;i++){
        tablica[i] = new int[m];
    }
    wypelnianie(tablica,n,m);
    wyswietlanie(tablica,n,m);
    znajdz(tablica,n,m);
    for(int i = 0; i<n;i++){
        delete[] tablica[i];
    }
    delete[] tablica;
    cin.ignore(1000,'\n');
    cin.get();
    return 0;
}