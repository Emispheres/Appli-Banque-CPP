#ifndef BANQUE_H
#define BANQUE_H

#include <iostream>
#include <string>
#include <vector>

#include "Client.h"

using namespace std;

class Banque {
    protected:
        int nbClients;
        vector<Client> tabClients;
        Date DateActuelle;

    public:
        //Constructeur par défaut/paramètres
        Banque(Date DateActuelle, vector<Client> tabClients, int nbClients = 0);
        //Constructeur par copie
        Banque(const Banque &B);
        //constructeur MOVE
        Banque(Banque &&B) noexcept;
        //Affectation par copie
        Banque &operator=(const Banque &B);
        //Affectation MOVE
        Banque &operator=(Banque &&B) noexcept;

        //Destructeur
        ~Banque();

    /*OPERATEURS*/
        friend ostream &operator<<(ostream &out, const Banque &B);
        friend istream &operator>>(istream &in, Banque &B);

    /*FONCTIONS*/
        //Affiche les informations du Banque
        void Afficher() const;
        //Fait saisir les inforamtions du client
        void Saisir();
        //Sauvegarde les données de la banque dans un fichier
        void Sauvegarder() const;
        //Charge les données d'un fichier dans la banque
        void Charger();
        //Ajoute un client dans la banque
        void AjouterClient();
};

#endif