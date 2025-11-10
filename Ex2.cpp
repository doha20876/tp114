#include <iostream>
#include <stdexcept>
using namespace std;

class StockInsuffisantException : public exception {
public:
    const char* what() const noexcept override {
        return "Erreur : stock insuffisant pour cette vente.";
    }
};

class Produit {
    int stock;
public:
    Produit(int s) : stock(s) {}
    void vendre(int quantite) {
        if (quantite > stock) throw StockInsuffisantException();
        stock -= quantite;
    }
    int getStock() const { return stock; }
};

int main() {
    Produit p(10);
    try {
        p.vendre(4);
        p.vendre(8);
    } catch (const exception& e) {
        cout << e.what() << endl;
    }
    cout << "Stock restant : " << p.getStock() << endl;
    return 0;
}
