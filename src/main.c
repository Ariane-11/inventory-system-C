
#include "../include/inventaire.h"

int main (){
    item_details inventaire[MAX_ITEMS];
    int taille = 0; // Nombre de produits
    int choix, id;
    float prix;

    do
    {
        printf("\n--- Gestion de l'Inventaire ---\n");
        printf("1. Ajouter un produit\n");
        printf("2. Supprimer un produit\n");
        printf("3. Afficher l'inventaire\n");
        printf("4. Rechercher un produit\n");
        printf("5. Modifier le prix d'un produit\n");
        printf("6. Quitter\n");
        printf("Choix : ");
        scanf("%d", &choix);

        switch (choix)
        {
        case 1:
            taille = ajouterProduit(inventaire, taille);
            break;
        case 2:
            printf("ID du produit à supprimer : ");
            scanf("%d", &id);
            taille = supprimerProduit(inventaire, taille, id);
            break;
        case 3:
            afficherInventaire(inventaire, taille);
            break;
        case 4:
            printf("ID du produit à rechercher : ");
            scanf("%d", &id);
            int index = rechercherProduit(inventaire, taille, id);
            if (index != -1)
                printf("Produit trouvé - Nom: %s, Prix: %.2f\n", inventaire[index].name, inventaire[index].price);
            else
                printf("Produit introuvable !\n");
            break;
        case 5:
            printf("ID du produit à modifier : ");
            scanf("%d", &id);
            printf("Nouveau prix : ");
            scanf("%f", &prix);
            modifierPrix(inventaire, taille, id, prix);
            break;
        case 6:
            printf("Fermeture du programme.\n");
            break;
        default:
            printf("Choix invalide !\n");
        }
    } while (choix !=6);
     
    return 0;
}

