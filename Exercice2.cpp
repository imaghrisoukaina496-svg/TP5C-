#include <iostream>
#include <string>
using namespace std;

class Produit {
private:
    string nom;
    float prixHT;
    static float tauxTVA;

public:
    // Constructeur
    Produit(string n, float p) {
        nom = n;
        prixHT = p;
    }

    
    float getPrixTTC() const {
        return prixHT * (1 + tauxTVA / 100.0f);
    }

    
    void afficher() const {
        cout << "Produit : " << nom 
             << ", Prix HT : " << prixHT 
             << ", Prix TTC : " << getPrixTTC() << endl;
    }

    
    static void modifierTVA(float nouveauTaux) {
        tauxTVA = nouveauTaux;
    }
};

// Initialisation de l'attribut statique
float Produit::tauxTVA = 20.0f;

int main() {
    Produit p1("Stylo", 2.0f);
    Produit p2("Cahier", 5.0f);
    Produit p3("Calculatrice", 50.0f);

    cout << "Prix TTC avant modification du taux de TVA :" << endl;
    p1.afficher();
    p2.afficher();
    p3.afficher();

    
    Produit::modifierTVA(10.0f);

    cout << "\nPrix TTC après modification du taux de TVA :" << endl;
    p1.afficher();
    p2.afficher();
    p3.afficher();

    return 0;
}
