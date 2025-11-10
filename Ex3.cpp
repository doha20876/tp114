#include <iostream>
#include <fstream>
#include <stdexcept>
#include <string>
using namespace std;

void lireFichier(const string& nomFichier) {
    ifstream fichier(nomFichier);
    if (!fichier.is_open()) throw runtime_error("Erreur : fichier introuvable.");
    string ligne;
    while (getline(fichier, ligne)) cout << ligne << endl;
    fichier.close();
}

int main() {
    try {
        lireFichier("test.txt");
    } catch (const exception& e) {
        cout << e.what() << endl;
    }
    return 0;
}
