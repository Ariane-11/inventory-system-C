
/* Déclaration dans Inventaire.h 
- Permet aux autres fichiers (main.c, inventaire.c) d'utiliser ces fonctions.
- Définit la structure du programme clairement.*/

#ifndef INVENTAIRE_H
#define INVENTAIRE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct // definition de la structure d'un produit
{
    char name[15]; // name of the product
    int id;        // id of the product
    float price;   // Price of the product
} item_details;

#define MAX_ITEMS 180 // definir la taille maximale de l'inventaire : Objectif le # montre le preprocesseur, de definir une variable a cette taille, cest global

//Functions Declarations
int ajouterProduit( item_details inventaire[], int taille); // Ajouter un produit à l'inventaire

void afficherInventaire(const item_details inventaire[], int taille); // Afficher un produit

int supprimerProduit(item_details inventaire[], int taille, int id); //Supprimer un produit de l'inventaire
//Afficher l'inventaire complet

int rechercherProduit(const item_details inventaire[], int taille, int id); //Rechercher un produit par son identifiant

void modifierPrix(item_details inventaire[], int taille, int id, float newprice); //Modifier le prix d'un produit donné

#endif