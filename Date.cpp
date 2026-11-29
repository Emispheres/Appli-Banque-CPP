#include"Date.h"

// Constructeur par défaut/paramètres
Date::Date(int jour, int mois, int an) {
    this->jour = jour;
    this->mois = mois;
    this->an = an;
}

// Constructeur par copie
Date::Date(const Date & D) : jour(D.jour), mois(D.mois), an(D.an) {
    /*
    jour = D.jour;
    mois = D.mois;
    an = D.an;
    */
}

// Constructeur par déplacement
Date::Date(Date && D) noexcept {
    jour = D.jour;
    mois = D.mois;
    an = D.an;

    D.jour = 1;
    D.mois = 1;
    D.an = 0;
}

// Destructeur
Date::~Date() {

}

// Operateur =
Date& Date::operator=(const Date &D)  {
    jour = D.jour;
    mois = D.mois;
    an = D.an;
    return *this;
}

// Opérateur = par mouvement
Date& Date::operator=(Date && D) noexcept {
    jour = D.jour;
    mois = D.mois;
    an = D.an;

    D.jour = 1;
    D.mois = 1;
    D.an = 0;
    return *this;
}


Date Date::operator+(int entier) const {
    Date D;
    D.jour = jour;
    D.mois = mois;
    D.an = an + entier;
    return D;
}

bool Date::operator==(const Date & D) const {
    if((jour == D.jour) && (mois == D.mois) && (an == D.an)) {
        return true;
    }
    else {
        return false;
    }
}

// Fonction à améliorer
bool Date::operator<(const Date & D) const {
    if(an < D.an) {
        return true;
    }
    else {
        return false;
    }
}

ostream& operator<<(ostream &out,const Date &D) {
    out<<D.jour<<"/"<<D.mois<<"/"<<D.an<<endl;
    return out;
}

istream& operator>>(istream &in, Date & D) {
    cout<<"Saisir jour mois an :\n";
    in>>D.jour>>D.mois>>D.an;
    return in;
}

// Opération déjà codée en donnée membre
Date operator+(int entier, const Date & D) {
    return D+entier;
}