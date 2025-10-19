#include <iostream>
using namespace std;

class Boite {
private:
    double longueur;
    double largeur;
    double hauteur;

    static int nbBoites;

public:
    Boite(double l, double L, double h) {
        longueur = l;
        largeur = L;
        hauteur = h;
        nbBoites++;
    }

    ~Boite() {
        nbBoites--;
    }

    void afficher() const {
        cout << "Boite : " << longueur << " x " << largeur << " x " << hauteur << endl;
    }

    static int getNombreBoites() {
        return nbBoites;
    }
}; 

int Boite::nbBoites = 0;

int main() {
    cout << "Nombre de boites avant creation : " << Boite::getNombreBoites() << endl;

    Boite b1(2.0, 3.0, 4.0);
    Boite b2(5.0, 6.0, 7.0);
    Boite b3(1.0, 1.0, 1.0);

    cout << "Apres creation : " << Boite::getNombreBoites() << endl;

    {
        Boite b4(10.0, 10.0, 10.0);
        cout << "Dans le bloc : " << Boite::getNombreBoites() << endl;
    }

    cout << "Apres destruction de b4 : " << Boite::getNombreBoites() << endl;

    return 0;
}
