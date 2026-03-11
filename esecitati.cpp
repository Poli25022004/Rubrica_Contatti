#include <iostream>
#include <vector>
using namespace std;

class Contatto {
public:
    string nome, cognome;
    int numero;


    Contatto(string n, string c, int num) {
        nome = n;
        cognome = c;
        numero = num;
    }

    void stampaContatto() {
        cout << "-------------------------" << endl;
        cout << "Nome: " << nome << endl;
        cout << "Cognome: " << cognome << endl;
        cout << "Numero: " << numero << endl;
    }
};

int main() {
    vector<Contatto> rubrica;
    int n;

    cout << "Quanti contatti vuoi inserire? ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        string nome, cognome;
        int numero;

        cout << "\nInserisci il contatto #" << (i + 1) << ":" << endl;
        cout << "Nome: ";
        cin >> nome;
        cout << "Cognome: ";
        cin >> cognome;
        cout << "Numero: ";
        cin >> numero;

        rubrica.push_back(Contatto(nome, cognome, numero));
    }

    cout << "\n Rubrica Completa \n" << endl;
    for (int i = 0; i < rubrica.size(); i++) {
        rubrica[i].stampaContatto();
    }

    return 0;
}