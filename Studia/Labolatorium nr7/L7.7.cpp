#include <iostream>
using namespace std;
struct Pracownik
    {
        char nazwisko[20];
        char adres[20];
        float brutto;
        bool pali; bool UWS;
    };
int main(){
    Pracownik a;
    cout << "nazwisko="; cin >> a.nazwisko;
    cout << "adres="; cin >> a.adres;
    cout << "brutto="; cin >> a.brutto;
    cout << "czy_pali(0/1)"; cin >> a.pali;

    cout << "\nnazwisko= " << a.nazwisko;
    cout << "\nadres= " << a.adres;
    cout << "\nbrutto= " << a.brutto;
    cout << "\nczy_pali(0/1) " << a.pali;

    cin.ignore(1000,'\n');
    cin.get();

}