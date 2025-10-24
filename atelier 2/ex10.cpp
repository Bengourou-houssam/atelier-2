#include <iostream>
using namespace std;

class Complexe {
private:
    double re, im;

public:
   
    Complexe(double r = 0, double i = 0) : re(r), im(i) {}

   
    void afficher() const {
        if(im >= 0)
            cout << re << " + " << im << "i";
        else
            cout << re << " - " << -im << "i";
    }

    
    Complexe addition(const Complexe &c) const {
        return Complexe(re + c.re, im + c.im);
    }

    Complexe soustraction(const Complexe &c) const {
        return Complexe(re - c.re, im - c.im);
    }

    Complexe multiplication(const Complexe &c) const {
        return Complexe(re*c.re - im*c.im, re*c.im + im*c.re);
    }

    Complexe division(const Complexe &c) const {
        double denom = c.re*c.re + c.im*c.im;
        if(denom == 0) {
            cout << "Erreur : devision par zero !" << endl;
            return Complexe();
        }
        return Complexe((re*c.re + im*c.im)/denom, (im*c.re - re*c.im)/denom);
    }

    bool egal(const Complexe &c) const {
        return (re == c.re && im == c.im);
    }
};

int main() {
    double r1, i1, r2, i2;
    cout << "Entrez la partie reelle du premier nombre complexe : ";
    cin >> r1;
    cout << "Entrez la partie imaginaire du premier nombre complexe : ";
    cin >> i1;
    cout << "Entrez la partie reelle du second nombre complexe : ";
    cin >> r2;
    cout << "Entrez la partie imaginaire du second nombre complexe : ";
    cin >> i2;

    Complexe c1(r1, i1), c2(r2, i2);
    int choix;

    do {
        cout << "\n=== Menu ===\n";
        cout << "1. Addition\n";
        cout << "2. Soustraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. eguax ?\n";
        cout << "0. Quitter\n";
        cout << "Choisissez une operation : ";
        cin >> choix;

        Complexe resultat;
        switch(choix) {
            case 1:
                resultat = c1.addition(c2);
                cout << "resultat : ";
                resultat.afficher();
                cout << endl;
                break;
            case 2:
                resultat = c1.soustraction(c2);
                cout << "resultat : ";
                resultat.afficher();
                cout << endl;
                break;
            case 3:
                resultat = c1.multiplication(c2);
                cout << "resultat : ";
                resultat.afficher();
                cout << endl;
                break;
            case 4:
                resultat = c1.division(c2);
                cout << "resultat : ";
                resultat.afficher();
                cout << endl;
                break;
            case 5:
                if(c1.egal(c2))
                    cout << "Les nombres complexes sont egaux." << endl;
                else
                    cout << "Les nombres complexes sont differents." << endl;
                break;
            case 0:
                cout << "au revoir !" << endl;
                break;
            default:
                cout << "erreur de choix !" << endl;
        }
    } while(choix != 0);

    return 0;
}
