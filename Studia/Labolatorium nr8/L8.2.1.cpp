#include <iostream>
#include <ctime>
using namespace std;
void wypelnianie(float *tablica, int n){
    for(int i = 0;i<n;i++){
        tablica[i] = rand() / (RAND_MAX + 1.0) + 3;
    }
}
void wyswietlanie(float *tablica, int n){
    cout << endl;
    for(int i = 0;i<n;i++){
        cout << tablica[i] << '\t';
    }
}
void sredni_kurs(float *tablica, int n){
    cout << endl;
    float suma;
    for(int i = 0;i<n;i++){
        suma += tablica[i];
    }
    cout << "sredni kurs: " << suma / n;
}
int main(){
    srand(time(0));
    int n;
    cout << "Podaj liczbe dni: ";
    cin >> n;
    float * tablica;
    tablica = new float[n];
    wypelnianie(tablica, n);
    wyswietlanie(tablica,n);
    sredni_kurs(tablica,n);
    cin.ignore(1000,'\n');
    cin.get();
}