#include<iostream>
using namespace std ;

class voiture {
    private:
    string marque ;
    string modele ;
    int annee ;
    float kilometrage ;
    float vitesse ;
    public: 
     voiture() {
        marque = "Inconnue";
        modele = "Inconnu";
        annee = 2000;
        kilometrage = 0.0;
        vitesse = 0.0;
    }
    voiture(string mrc, string mdl, int an, float km, float vit) {
        marque = mrc ;
        modele = mdl ;
        annee = an ;
        kilometrage = km ;
        vitesse = vit ;
    }
    void accelerer(float increment) {
        vitesse += increment ;
        cout << "La voiture accelere de " << increment << " km/h. Vitesse actuelle : " << vitesse << " km/h" << endl;
    }
    void freiner(float decrement) {
    vitesse -= decrement;
    if (vitesse < 0) vitesse = 0;
    cout << "La voiture freine de " << decrement << " km/h. Vitesse actuelle : " << vitesse << " km/h" << endl;
}

    void afficherinfos() {
        cout << "Marque: " << marque << endl ;
        cout << "Modele: " << modele << endl ;
        cout << "Annee: " << annee << endl ;
        cout << "Kilometrage: " << kilometrage << " km" << endl ;
        cout << "Vitesse actuelle: " << vitesse << " km/h" << endl ;
    }   
    void avancer(float distance) {
    if (distance < 0) {
        cout << "Distance invalide !" << endl;
        return;
    }
    kilometrage += distance;
    cout << "La voiture a parcouru " << distance << " km. Kilometrage total : " << kilometrage << " km" << endl;
}


      ~voiture() {
        cout << "La voiture " << marque << " " << modele << " a ete detruite." << endl;
    }

};


int main() {
    voiture v1("Toyota", "Corolla", 2020, 15000.0, 0.0);
    v1.afficherinfos();
    v1.accelerer(50.0);
    v1.avancer(100.0);
    v1.freiner(20.0);
    v1.afficherinfos();
    return 0;
}