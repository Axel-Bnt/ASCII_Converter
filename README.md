# ASCII_Converter

## Présentation

ASCII_Converter est un programme développé en C++ qui permet de convertir des images au format PGM en représentations ASCII.

Le principe consiste à associer les niveaux de gris de chaque pixel à des caractères, afin de reproduire l'image originale sous forme de texte. Plusieurs palettes de caractères sont disponibles, permettant de varier le rendu obtenu.

Le projet a été réalisé dans un cadre pédagogique, afin de mettre en pratique la programmation en C++, la manipulation de fichiers et le traitement de données graphiques.

## Fonctionnalités

- Lecture d'images au format PGM (P5).
- Conversion des pixels en caractères ASCII selon leur niveau de gris.
- Utilisation de plusieurs palettes de caractères prédéfinies.
- Possibilité de charger une palette personnalisée.
- Affichage du résultat directement dans la console.
- Export de l'image convertie dans un fichier texte `.txt`.
- Affichage de l'aide et des paramètres disponibles.

## Stack technique

Langages, outils et principales technologies utilisées :

- Langage : C++
- Standard : C++20
- Environnement de développement : Visual Studio
- Format d'image : PGM (P5)
- Stockage des résultats : fichiers texte `.txt`

## Lancement

Les commandes et étapes à suivre depuis un clone vierge du dépôt :

```bash
# Cloner le dépôt
git clone https://github.com/Axel-Bnt/AsciiArt.git

# Se placer dans le dossier du projet
cd AsciiArt
```

Ouvrir ensuite le fichier `AsciiArt.slnx` avec Visual Studio, puis compiler le projet en sélectionnant la configuration souhaitée (`Debug` ou `Release`).

Une fois compilé, lancer le programme depuis son répertoire d'exécution.

### Utilisation

```bash
# Convertir une image
AsciiArt.exe --input image

# Enregistrer le résultat dans un fichier texte
AsciiArt.exe --input image --output resultat

# Utiliser une palette personnalisée
AsciiArt.exe --input image --palette paletteUTF8

# Afficher l'aide
AsciiArt.exe --help
```

Les noms des fichiers sont indiqués sans extension : le programme ajoute automatiquement `.pgm` pour les images et `.txt` pour les palettes et les fichiers de sortie.

## Structure du projet

```text
AsciiArt/
│
├── AsciiArt/
│   ├── main.cpp
│   ├── fonctions.cpp
│   ├── fonctions.h
│   ├── affichage.cpp
│   ├── affichage.h
│   ├── palette.txt
│   ├── palette2.txt
│   ├── paletteUTF8.txt
│   └── palette2UTF8.txt
│
├── AsciiArt.slnx
└── README.md
```

## Pistes d'amélioration

- Prendre en charge d'autres formats d'image (PNG, JPEG...).
- Ajouter un redimensionnement des images avant conversion.
- Améliorer la gestion des erreurs et des fichiers invalides.
- Permettre de personnaliser davantage le rendu ASCII.
- Ajouter des tests automatisés.

## Auteur

Axel Benoit – @Axel-Bnt
