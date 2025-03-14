# Gestion de l'Inventaire Magique

## Description du Projet
Ce projet est une application en langage C permettant de gérer l'inventaire d'un magasin de manière efficace et intuitive. Il a été conçu pour aider un gestionnaire à ajouter, supprimer, afficher et modifier des produits dans l'inventaire.

## Fonctionnalités
- **Ajouter un produit à l'inventaire** : Permet d'intégrer de nouveaux produits avec toutes les informations nécessaires (nom, identifiant, prix, quantité, etc.).
- **Supprimer un produit de l'inventaire** : Supprime un produit lorsqu'il n'est plus en vente ou qu'il est périmé.
- **Afficher l'inventaire complet** : Affiche une liste détaillée de tous les produits avec leurs informations.
- **Rechercher un produit par son identifiant** : Accède rapidement aux détails d'un produit spécifique.
- **Modifier le prix d'un produit** : Permet d'ajuster le prix des articles en fonction des besoins du magasin.

## Technologies Utilisées
- Langage : C
- Concepts clés : structures de données, tableaux statiques, fonctions, boucles, conditions, gestion des erreurs

## Installation et Exécution
1. **Cloner le projet**
   ```bash
   git clone https://gitlab.com/ariane4431011/C-Project.git
   cd C-Project
   ```
2. **Compiler le programme**
   ```bash
   gcc -o gestion_inventaire gestion_inventaire.c
   ou
   clang -o gestion_inventaire.c gestion_inventaire
   ```
3. **Exécuter le programme**
   ```bash
   ./gestion_inventaire
   ```

## Structure du Code
- `main.c` : Point d'entrée du programme
- `inventaire.c` : Implémente les fonctionnalités de gestion de l'inventaire
- `inventaire.h` : Contient les définitions des structures et des fonctions

## Gestion des Erreurs
- Vérification des entrées utilisateur
- Gestion de l'inventaire plein
- Message d'erreur si un produit est introuvable

## Pourquoi ce projet ?
Ce projet est une excellente opportunité d'appliquer les connaissances en programmation C, d'améliorer ses compétences en structuration de code et en gestion de données.

## Auteur
Ariane
## Encadrant
Harouna.K

---
**Note :** Ce projet doit être entièrement réalisé par moi-même. Aucune ligne de code ne doit être copiée sur Internet ou générée par une IA. Une explication orale sera réalisée à la fin du projet pour valider ma compréhension.

