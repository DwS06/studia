// sekcja 10.4
#include <iostream>
#include <ctime>
using namespace std;
void wczytywanie_nm(int &n, int&m){
    cin >> n;
    cin >> m;
}
void wypelnianie(int** tablica, int n, int m){
    for(int i = 0;i < n;i++){
        for(int j =0;j<m;j++){
            tablica[i][j] = rand()% 51;
        }
    }
}
void wyswietlanie(int** tablica, int n, int m){
    for(int i = 0;i < n;i++){
        for(int j =0;j<m;j++){
            cout << tablica[i][j] << " ";
        }
        cout << endl;
    }
}
void znajdowanie(int** tablica,int n ,int m){
    pair<int, int> max = {0,0};
    for(int i = 0;i < n;i++){
        for(int j =0;j<m;j++){
            if(tablica[i][j] >= max.first){
                max.first = tablica[i][j];
                max.second = j;
            }
        }
        cout << "wiersz: " << i +1 << ", max: " << max.first <<", kolumna: "<< max.second +1 << endl;
         max = {0,0};
    }
}
int main(){
    srand(time(0));
    int n,m;
    wczytywanie_nm(n,m);
    int** tablica;
    tablica = new int*[n];
    for(int i = 0;i<n;i++){
        tablica[i] = new int[m];
    }
    wypelnianie(tablica,n,m);
    wyswietlanie(tablica,n,m);
    znajdowanie(tablica,n,m);

    cin.ignore(1000,'\n');
    cin.get();
}