#include<iostream>
#include<cmath>
using namespace std ;

class Vecteur3D {
    private:
    float x ;
    float y ;
    float z ;
    public:
    Vecteur3D(float a = 0, float b = 0, float c = 0) : x(a), y(b), z(c) {}
    
    void afficher()const {
        cout << "Vecteur(" << x << ", " << y << ", " << z << ")" << endl ;
    }   
    Vecteur3D somme(const Vecteur3D &v)const {
        return Vecteur3D(x + v.x, y + v.y, z + v.z);
    }
    float produitScalaire(const Vecteur3D &v) const{
        return x * v.x + y * v.y + z * v.z;
    }
    bool coincider(const Vecteur3D &v) const {
        return (x == v.x) && (y == v.y) && (z == v.z);
}
    float norme() const{
        return sqrt(x*x + y*y + z*z);
    }

     Vecteur3D normaxValeur(const Vecteur3D& v) const {
        return (this->norme() >= v.norme()) ? *this : v;
    }

      const Vecteur3D* normaxAdresse(const Vecteur3D* v) const {
        return (this->norme() >= v->norme()) ? this : v;
    }
      const Vecteur3D& normaxReference(const Vecteur3D& v) const {
        return (this->norme() >= v.norme()) ? *this : v;
    }
};
    int main(){
        Vecteur3D v1(1, 2, 3);
        Vecteur3D v2(4, 5, 6);

        cout << "Vecteur v1 : "; v1.afficher();
        cout << "Vecteur v2 : "; v2.afficher();

        Vecteur3D v3 = v1.somme(v2);
        cout << "Somme v1 + v2 : "; v3.afficher();

        cout << "Produit scalaire v1 . v2 : " << v1.produitScalaire(v2) << endl;

        cout << "v1 coincide avec v2 ? " << (v1.coincider(v2) ? "Oui" : "Non") << endl;

         cout << "Norme de v1 : " << v1.norme() << endl;
         cout << "Norme de v2 : " << v2.norme() << endl;

         Vecteur3D vmax_valeur = v1.normaxValeur(v2);
         cout << "Vecteur de norme maximale (valeur) : "; vmax_valeur.afficher();

   
         const Vecteur3D* vmax_adresse = v1.normaxAdresse(&v2);
         cout << "Vecteur de norme maximale (adresse) : "; vmax_adresse->afficher();

    
         const Vecteur3D& vmax_ref = v1.normaxReference(v2);
         cout << "Vecteur de norme maximale (référence) : "; vmax_ref.afficher();

    return 0;



    }