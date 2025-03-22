
#include "../include/inventaire.h"
/* Définition des fonctions dans Inventaire.c 
- C’est ici qu'on écrit le code réel des fonctions déclarées dans Inventaire.h.
- Cela permet de  garder main.c propre et clair.
*/


// Functions definitions

int ajouterProduit( item_details inventaire[], int taille) // Ajouter un produit à l'inventaire
{
    if (taille > MAX_ITEMS)
    {
        printf(" Inventaire plein\n");
        return taille;
    }

    printf("name of the product:\n");
    scanf("%s", inventaire[taille].name);
    printf("id of the product:\n");
    scanf("%d", &inventaire[taille].id);
    printf("price of the product:\n");
    scanf("%f", &inventaire[taille].price);

    printf("produit ajouter avec success");
    return taille +1;

} 

void afficherInventaire(const item_details inventaire[], int taille) 
{
    if (taille == 0) 
    {
        printf("L'inventaire est vide.\n");
        return;
    }

    printf("Inventaire du magasin :\n");
    for (int i = 0; i < taille; i++) 
    {
        printf("ID: %d | Nom: %s | Prix: %.2f\n",
            inventaire[i].id, inventaire[i].name, inventaire[i].price);
    }
}

int supprimerProduit(item_details inventaire[], int taille, int id) //Supprimer un produit de l'inventaire
{
    int index = rechercherProduit(inventaire, taille, id);
    if (index == -1)
    {
        printf("produit introuvable\n");
        return taille; // la taille est retournée sans problème
    }

    for (int i = index; i <taille-1 ; i++) // decaler un produit pour combler l'espace creer par le produit supprimer
    {
        inventaire[i]= inventaire[i+1];
    }

    printf("produit supprimé avec succes ");
    return taille -1; // retourner la nouvelle taille de l'inventaire


}
//Afficher l'inventaire complet

int rechercherProduit( const item_details inventaire[], int taille, int id) //Rechercher un produit par son identifiant, tableau inventaire ne peut etre modifié
{ 
    for (int i=0; i< taille; i++) // parcourir l'inventaire de produit
    {
        if (inventaire[i].id == id) // si l'id parcouru correspond a l'index donné
        {
            return i; // return index of found product
        }
    }
    return -1; // sinon retourner -1

}

void modifierPrix(item_details inventaire[], int taille, int id, float newprice) //Modifier le prix d'un produit donné
{
    int index = rechercherProduit(inventaire, taille, id);
    if (index == -1)
    {
        printf("produit introuvable\n");

    }
    inventaire[index].price = newprice;
    printf("price modified with success");
}

