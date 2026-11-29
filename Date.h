#include<iostream>

using namespace std;

#ifndef DATE_H
#define DATE_H

class Date {
    private :
        int jour;
        int mois;
        int an;
    public : 
        // Constructeur par défaut/paramètres
        Date(int jour = 1, int mois = 1, int an = 0);
        // Constructeur par copie
        Date(const Date & D);
        // Constructeur par déplacement
        Date(Date && D) noexcept;
        // Destructeur
        ~Date();
        // Operateur =
        Date& operator=(const Date &D);
        // Opérateur = par mouvement
        Date& operator=(Date && D) noexcept;
        // Operateur + : ajout d'un entier à droite
        Date operator+(int entier) const;
        bool operator==(const Date & D) const;
        bool operator<(const Date & D) const;

        // Fonctions externes amies
        // Operateur <<
        friend ostream& operator<<(ostream &out,const Date &D);
        // Opérateur >>
        friend istream& operator>>(istream &in, Date & D);


};

// Opérateur + : ajout d'un entier à gauche
Date operator+(int entier, const Date & D);

#endif