#ifndef CLIENT_H
#define CLIENT_H

#include <iostream>
#include <string>
#include <vector>

#include "Compte.h"

using namespace std;

class Client {
    protected:
        string nom;
        string prenom;
        string adresse;
        int age;
        int id;
        vector<Compte> tabComptes;

    public:
        //Constructeur par défaut/paramètres
        Client(vector<Compte> tabComptes, string nom = "Doe", string prenom = "John", string adresse = "inconnue", int age = 0, int id = 0);
        //Constructeur par copie
        Client(const Client &C);
        //constructeur MOVE
        Client(Client &&C) noexcept;
        //Affectation par copie
        Client &operator=(const Client &C);
        //Affectation MOVE
        Client &operator=(Client &&C) noexcept;

        //Destructeur
        ~Client();

    /*OPERATEURS*/
        friend ostream &operator<<(ostream &out, const Client &C);
        friend istream &operator>>(istream &in, Client &C);

    /*FONCTIONS*/
        //Affiche les informations du client
        void Afficher() const;
        //Fait saisir les inforamtions du client
        void Saisir();
        //Affiche les informations des comptes du client
        void Consulter() const;
        //Fait modifier l'ADRESSE du client
        void Modifier();
        //Ajoute un compte au client
        void AjouterCompte();
        //Supprime le compte C du client
        void SupprimerCompte(Compte &C);
    };

#endif