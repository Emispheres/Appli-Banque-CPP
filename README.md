# Application bancaire (C++)

Modélisation orientée objet en **C++** d'une application bancaire destinée aux employés d'une banque.
Projet de formation (Concepteur Développeur d'Applications, LDNR, 2026).

> **État du projet : inachevé.** Seule la phase de conception est présente : les fichiers d'en-tête (`.h`) définissent les classes, et seules `Date.cpp` et `Transaction.cpp` sont implémentées. Le `Makefile` référence des fichiers qui n'existent pas dans ce dépôt (`main.cpp`, `Banque.cpp`…) : le projet ne se compile donc pas en l'état.

## Modèle de classes

- `Banque` : liste de clients, date courante, sauvegarde et chargement dans un fichier
- `Client` : identité, adresse, liste de comptes (ajout, suppression, consultation)
- `Compte` (classe abstraite) : solde, numéro, date d'ouverture, historique de `Transaction` ; dépôt, retrait, virement
  - `CompteCourant` : découvert autorisé, RIB, frais bancaires
  - `Epargne` : taux d'intérêt, plafond, clôture
    - `LivretA`
    - `PEL` : versement annuel minimal, durée limitée (clôturable à partir de 4 ans, obligatoirement à 15 ans)
- `Transaction` et `Date`

## Notions mises en œuvre

Héritage et polymorphisme (méthodes virtuelles pures, `override`), règle des cinq (constructeurs par copie et par déplacement, affectations, destructeur), surcharge des opérateurs `<<` et `>>`, conteneurs `vector`, programme modulaire avec `Makefile`.
