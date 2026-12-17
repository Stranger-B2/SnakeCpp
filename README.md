# Projet Snake :

## Execution du programme:

Pour éxecuter ce jeu il vous suffit de tapper la commande ./snake dans un terminal se trouvant dans le dossier SnakeC++

En cas de difficulté ou d'erreur liée à la librairie graphique vous pouvez aller sur la branche terminalSnake qui contient seulement la version terminal de ce projet

## Avancement du projet:

Le jeu permet aux joueur de choisir les paramètres de sa partie avant de jouer, puis de faire une partie classic de Snake, lorsqu'il à perdu son score est affiché et l'option de recommencer lui est proposé (dans la version terminal, le joueur peut choisir de finir sa partie en appuyant sur échap, dans la version graphique, appuyer sur échap à n'importe qu'elle moment permet d'arrêter le jeu)

### Améliorations et bonus:

- l'option de la forme du plateau et de la taille est proposée au joueur, le joueur peux aussi choisir la taille éxacte du plateau (la taille du plateau ne peux pas causer d'erreur, si il est trop petit avant le lancement du jeu, il n'est pas autorisé, si il n'y a plus de place pour faire apparaitre une pomme, alors aucune pomme n'est créer)

- une pomme ne peux pas apparaitre là ou le joueur va se déplacer au prochain mouvement ( il serait embêtant qu'un joueur mange deux pommes d'affilé sans avoir à ne rien faire)

- mode Graphique: le jeu à un mode graphique avec la librairie piksel, je n'ai pas trouver comment arrêter l'application une fois qu'elle est lancer.
Ainsi on peut passer du mode terminal au mode graphique, mais pas l'inverse.
    - Chaque bout du serpent est plus petit que le précédent, cependant il y a un limite à la taille d'un bout.
    - Le serpent se déplace via une animation, ne donnant pas l'impression qu'il se téléporte mais qu'il coullisse
    - La vitesse du serpent ne dépend pas de la vitesse d'éxecution du code car la partie graphique utilise le temp actuelle et non la fonction sleep

- l'option de rejouer: à la fin de chaque partie l'option de rejouer est accessible

### structure choisit:

le body du snake est un vecteur dont le premier élément est la tête du Snake et le dernier élement sa queue 
le plateau est représenter par une position, n'ayant pas rajouter l'option de mur intégrer, pour savoir si le serpent c'est cogner à un mur, il suffit de vérifier que la tête du serpent n'a pas l'absisse ou l'ordonée inférieur à 0 ou supérieur à la taille du plateau.
la ou les pommes sont stockées dans un vecteur de positions


## Organisation du code:

le code est séparé en 1 fichier et 6 modules, les modules sont composés d'une version cpp qui contient toute les fonctions et un version hpp qui contient les includes, le noms des fonctions utilisables par d'autres fichiers, et une éxplications de ce qu'elles font:

-le main est le seul fichier qui n'est composé que d'un cpp, il contient le code de la boucle priincipal.

-Position contient la structure position

-Apple contient la fonction qui permet de créer une nouvelle pomme, elle aurait pu contenir toute les fonctions liée aux pommes, mais cela me paraissait éxessif car peut de code est lié au pommes

-Snake contient toute les fonctions liées aux Snake

-Menu contient les fonctions liée à des demande de l'utilisateur, ces fonctions ne sont utilisés que par la version terminal du jeu

-GraphTerminal contient toutes les fonctions liée à l'affichage terminal du jeu Snake 

-GraphPiksel contient toutes les fonctions liée à l'affichage graphiques du jeu et du menu, ce module utilise une libraire graphique nomée piksel

## problème rencontré

- La majorité des problèmes rencontrés sont liées à l'interface graphique utilisé. Cette dernière empêche l'éxecution du main forçant d'intégré toute les fonctionnalités du main dans l'App de GraphPiksel.
 
- un autre problème rencontré est l'option de mettre plusieurs pommes à la fois dans la même parties c'est avéré causer des erreurs inatendus, par manque de temps l'option à été abandonnée.
