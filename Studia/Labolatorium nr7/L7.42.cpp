#include <iostream>
using namespace std;
struct zwierze{
    string nazwa = "";
    float waga = 0;
    int wiek = 0;
    string data = "";
};
void wyswietlanie(zwierze tablica[100]){
    cout << "nazwa\twaga\twiek\tdata\n";
    for(int i = 0;i<100;i++){
        if(tablica[i].nazwa != ""){
            cout << tablica[i].nazwa << "\t";
            cout << tablica[i].waga << "\t";
            cout << tablica[i].wiek << "\t";
            cout << tablica[i].data << "\n";
        }
    }
}
int main(){
    zwierze tablica[100];
    tablica[0].nazwa = "krowa";
    tablica[0].waga = 614.54;
    tablica[0].wiek = 913;
    tablica[0].data = "24-04-08r";

    tablica[1].nazwa = "swinia";
    tablica[1].waga = 234.21;
    tablica[1].wiek = 523;
    tablica[1].data = "24-04-08r";
    
    tablica[2].nazwa = "pies";
    tablica[2].waga = 8.52;
    tablica[2].wiek = 432;
    tablica[2].data = "06-05-02r";

    tablica[3].nazwa = "swinia";
    tablica[3].waga = 234.21;
    tablica[3].wiek = 523;
    tablica[3].data = "24-04-08r";

    tablica[4].nazwa = "koza";
    tablica[4].waga = 50.12;
    tablica[4].wiek = 423;
    tablica[4].data = "23-02-09r";

    tablica[5].nazwa = "kura";
    tablica[5].waga = 2.31;
    tablica[5].wiek = 390;
    tablica[5].data = "23-02-09r";

    wyswietlanie(tablica);
    // druga czesc zadania
    char end = ' ';
    for(int i = 6; i <100;i++){
        cout << "nazwa: "; cin >> tablica[i].nazwa;
        cout << "waga: "; cin >> tablica[i].waga;
        cout << "Wpisz 0 jesli chcesz skonczyc wpisywanie, w przeciwnym razie wpisz jakąkolwiek literkę.";cin >> end;
        if(end == '0'){
            break;
        }
    }
    cout << "nazwa\twaga\twiek\tdata\n";
    for(int i = 99;i>=6;i--){
        if(tablica[i].nazwa != ""){
            cout << tablica[i].nazwa << "\t";
            cout << tablica[i].waga << "\t";
            cout << tablica[i].wiek << "\t";
            cout << tablica[i].data << "\n";
        }
    }
    cin.ignore(1000,'\n');
    cin.get();
}