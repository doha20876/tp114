#include <iostream>
#include <stdexcept>
using namespace std;

class MontantInvalideException : public exception {
public:
    const char* what() const noexcept override {
        return "Erreur : montant invalide.";
    }
};

class SoldeInsuffisantException : public exception {
public:
    const char* what() const noexcept override {
        return "Erreur : solde insuffisant.";
    }
};

class Compte {
    double solde;
public:
    Compte(double s = 0) : solde(s) {}
    void deposer(double montant) {
        if (montant <= 0) throw MontantInvalideException();
        solde += montant;
    }
    void retirer(double montant) {
        if (montant <= 0) throw MontantInvalideException();
        if (montant > solde) throw SoldeInsuffisantException();
        solde -= montant;
    }
    double getSolde() const { return solde; }
};

int main() {
    Compte c(100);
    try {
        c.deposer(50);
        c.retirer(200);
    } catch (const MontantInvalideException& e) {
        cout << e.what() << endl;
    } catch (const SoldeInsuffisantException& e) {
        cout << e.what() << endl;
    } catch (const exception& e) {
        cout << e.what() << endl;
    }
    cout << "Solde final : " << c.getSolde() << endl;
    return 0;
}
