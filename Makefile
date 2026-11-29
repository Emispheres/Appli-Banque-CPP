mabanque.exe : main.cpp Banque.o Client.o Compte.o CompteCourant.o Epargne LivretA.o PEL.o Transaction.o Date.o 
	g++ $^ -o $@

Banque.o : Banque.h Banque.cpp Client.o 
	g++ -c Banque.cpp

Client.o : Client.h Client.cpp Compte.o
	g++ -c Client.cpp

Compte.o : Compte.h Compte.cpp CompteCourant.o Epargne.o Date.o
	g++ -c Compte.cpp

CompteCourant.o : CompteCourant.h CompteCourant.cpp 
	g++ -c CompteCourant.cpp

Epargne.o : Epargne.h Epargne.cpp PEL.o LivretA
	g++ -c Epargne.cpp

LivretA.o : LivretA.h LivretA.cpp 
	g++ -c LivretA.cpp

PEL.o : PEL.h PEL.cpp 
	g++ -c PEL.cpp

Date.o : Date.h Date.cpp
	g++ -c Date.cpp

# Cible fictive
MrProper :
	@echo "Suppression des fichiers intermédiaires."
	rm *.o 
	rm monentreprise.exe

# Cette commande permet de créer un fichier .tgz qui porte la date et l'horaire de création
TarBall : 
	tar cfvz archive_$(date +%Y-%m-%d-%H%M%S).tgz *.h *.cpp Makefile
