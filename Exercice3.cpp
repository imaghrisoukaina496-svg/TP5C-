#include <iostream>
#include <string>
using namespace std;

class Utilisateur {
private:
    string nom;
    string role;
    static int nbUtilisateursConnectes; 

public:
    // Constructeur : simule la connexion
    Utilisateur(string n, string r) {
        nom = n;
        role = r;
        nbUtilisateursConnectes++;
        cout << nom << " connecte. Nombre d'utilisateurs connectes : " 
             << nbUtilisateursConnectes << endl;
    }

    // Destructeur : simule la déconnexion
    ~Utilisateur() {
        nbUtilisateursConnectes--; // Décrémente à la déconnexion
        cout << nom << " déconnecte. Nombre d'utilisateurs connectes : " 
             << nbUtilisateursConnectes << endl;
    }

    // Méthode statique pour accéder au nombre d'utilisateurs connectés
    static int getNbUtilisateursConnectes() {
        return nbUtilisateursConnectes;
    }

    // Méthode pour afficher les informations de l'utilisateur
    void afficher() const {
        cout << "Nom : " << nom << ", Role : " << role << endl;
    }
};

// Initialisation de l'attribut statique
int Utilisateur::nbUtilisateursConnectes = 0;

int main() {
    cout << "Nombre initial d'utilisateurs connectes : " 
         << Utilisateur::getNbUtilisateursConnectes() << endl;

    // Connexion de plusieurs utilisateurs
    Utilisateur u1("Alice", "admin");
    Utilisateur u2("Bob", "visiteur");
    Utilisateur u3("Charlie", "visiteur");

    cout << "\nNombre actuel d'utilisateurs connectes : " 
         << Utilisateur::getNbUtilisateursConnectes() << endl;

    {
        // Connexion temporaire
        Utilisateur u4("David", "admin");
        cout << "Apres connexion temporaire : " 
             << Utilisateur::getNbUtilisateursConnectes() << endl;
    } // u4 est détruit ici

    cout << "\nAprès deconnexion de l'utilisateur temporaire : " 
         << Utilisateur::getNbUtilisateursConnectes() << endl;

    return 0;
}
