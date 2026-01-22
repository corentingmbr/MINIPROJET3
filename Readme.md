# <span style="color:rgba(255,70,250,0.3)">Mini-Projet 2

<span style="color:rgba(255,70,250,0.5)"><small>*made with ❤️ by Corentin*</small>

## <span style="color:rgba(255,70,255,0.5)">Introduction

Ce projet se veut être la suite du **Mini-Projet 1** et **Mini-Projet 2**. Ici, on troque la logique calculatoire d'une mandelbrot pour passer aux triangles de Sierpinski. Le coeur du projet est toujours lié à la génération de fichier ppm.

---

## <span style="color:rgba(255,70,250,0.5)">Partie 1 : Structure de données de base :

Dans cette partie on se concentre sur la mise en place d'un environnement de travail en récupérant ce qui a déjà été fait dans les projets précédents.

Pour visualiser tout se passe dans les fichiers [<span style="color:rgba(255,70,250,0.5)">utils.h](utils.h) et [<span style="color:rgba(255,70,250,0.5)">utils.c](utils.c).  
On y a proprement ré-implémenté la structure color et définie la structure picture,  
Pour la définition des images.

Image d'initialisation : [<span style="color:rgba(255,70,250,0.5)">test_10x10.ppm](test_10x10.ppm)

---

## <span style="color:rgba(255,70,250,0.5)">Partie 2 : Tracé du Premier Triangle :

Dans cette partie, on commence à implémenter les logiques Algorithmiques pour tracer les "diagonales" d'un carré suivant les consignes.  
L'image de référence pour cette fonciton est la suivante : [<span style="color:rgba(255,70,250,0.5)">test_ligne.ppm](test_ligne.ppm)
Cette image est tracée en utilisant la fonction [`draw_line`](utils.c).

Enfin, on implémente la possibilité de tracer notre premier triangle dee sierpinski à travers la fonciton : [`sierpinski`](utils.c).
L'image de référence est la suivante : [<span style="color:rgba(255,70,250,0.5)">premier_triangle.ppm](premier_triangle.ppm)

---

## <span style="color:rgba(255,70,250,0.5)">Partie 3 : Application de la Récursivité pour le tracé :

Comme son nom l'indique cette partie vise à l'implémentation de récursivité pour tracer de manière répétitive trois triangles pour n'en former qu'un tant que la taille

---

## <span style="color:rgba(255,70,250,0.5)">Partie 4 : Un peu de couleur :

J'ai ajouté un assombrissement progressif pour mettre en valeur la répétition infinie du motif. En calculant un ratio entre la taille actuelle et la taille d'origine, les détails les plus fins deviennent plus sombres, ce qui créer un effet de profondeur.

- **Variante colorée** : [<span style="color:rgba(255,70,250,0.5)">sierpinski_classic.ppm](sierpinski_classic.ppm).

---

## <span style="color:rgba(255,70,250,0.5)">Partie 5 : Compréhension du phénomène :

Pour tester la robustesse de ma logique d'héritage, j'ai remplacé le triangle par un motif de croix. On observe que la structure globale de Sierpiński reste inchangée, prouvant que les règles de récursion priment sur le dessin unitaire.

- **Expérience visuelle** : [<span style="color:rgba(255,70,250,0.5)">sierpinski_pattern.ppm](sierpinski_pattern.ppm).

---

<span style="color:rgba(255,70,250,0.3)">*Fin du Fichier*