// sekcja 10.4
#include <iostream>
#include <ctime>
using namespace std;
void wczytywanie_przedzialu(int &x,int &y){
    cin >> x;
    cin >> y;
}
bool czy_pierwsza(int a){
    for(int i = 2; i <a;i++){
        if(a % i == 0)return false;
    }
    return true;
}
void wypelnianie(int tablica[10], int x, int y){
    for(int i = 0;i<10;i++){
        tablica[i] = rand() %(y-x + 1) +x;
    }
}
void wyswietlanie(int tablica[10], int x, int y){
    for(int i = 0;i<10;i++){
        cout << tablica[i] << " ";
    }
    cout << endl;
}
int main(){
    srand(time(0));
    int x,y;
    wczytywanie_przedzialu(x,y);
    int tablica[10];
    wypelnianie(tablica,x,y);
    wyswietlanie(tablica,x,y);
    for(int i = 0;i < 10; i++){
        if(czy_pierwsza(tablica[i])){
            cout <<"liczba " << tablica[i] << " jest pierwsza\n";
        }else{
            cout <<"liczba " << tablica[i] << " nie jest pierwsza\n";           
        }
    }
    cin.ignore(1000,'\n');
    cin.get();
}