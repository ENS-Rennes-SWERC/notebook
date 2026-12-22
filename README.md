# swerc-ens-rennes
Fiche de pompe pour le SWERC

## Contribuer 
Les points 1,2 et 5 s'addressent à ceux qui ne se sentent pas familiers avec git.
1. **Demander le rôle de contributeur** à un administrateur si vous ne l'avez pas encore. Le président du club d'algorithmique fait normalement partie des administrateurs.
2. **Cloner** : Ouvrir VS Code et faire `Ctrl+Maj+P` puis "Git: Clone" -> "Clone from GitHub" et se connecter sur la page navigateur qui s'ouvre.
3. **Créer une branche** (facultatif) : Si vous voulez modifier un fichier, il est conseillé de le faire dans une branche à part pour qu'il soit plus simple de revenir en arrière si besoin. Pour ce faire, cliquez sur le nom de la branche (en bas à gauche de l'écran) puis sur "Create new branch...".
4. **Modifier le notebook** :
   - Si vous voulez ajouter un fichier au notebook, créer le fichier dans le dossier du chapitre correspondant. Si le dossier correspondant au chapitre n'a pas encore été créé, faites le en créant aussi un fichier.tex du même nom à l'intérieur.
   - **Changer le hash** : Bien penser à recalculer le hash et à modifier le fichier.tex du chapitre associé. Pour ce faire, utilisez `bash content/contest/Hash.sh < content/<chapitre>/<code>.cpp` puis copiez la sortie et collez-le à l'emplacement du hash correspondant dans le fichier `<structure>.tex`.
   - Si vous souhaitez que le changement soit effectif dans le notebook, il faut aussi ajouter une section correspondante dans le fichier.tex du chapitre. Vous trouverez un template dans le dossier exemple si besoin.
   - Si vous avez eu besoin de créer un nouveau chapitre et que vous voulez le rajouter au notebook, insérez-le dans les chapitres de notebook.tex.
5. **Enregistrer les modifications** : Dans l'onglet "Source Control" (sur la barre latérale à gauche de l'écran), ajouter chaque fichier de la rubrique "Changes" que vous voulez enregistrer avec le "+", puis écrire un message et cliquer sur "Commit". Vous pourrez ensuite faire "sync changes" pour envoyer vos commits.

## Règles
- Pour le titre des fichiers, utiliser la convention UpperCamelCase pour les fichiers susceptibles de faire partie du notebook, utiliser la convention lowerCamelCase pour le reste. Dans tous les cas, ne pas mettre d'espace dans un titre de fichier.
- Pour les fichiers de code : 
  - Utiliser des tabulations équivalentes à 2 espaces 
    - Sur VS Code c'est 4 par défaut, vous pouvez le changer dans les paramètres.
  - ne pas écrire de ligne s'étalant sur plus de 65 colonnes. Sur VSCode vous pouvez vous assurer que vous ne dépassez pas :
    - mettez le paramètre `Editor: Word Wrap Column` à 65
    - mettez le paramètre `Editor: Word Wrap` à `Word Wrap Column`
    - cochez `Editor: Word Wrap Indicator`
    - vérifiez qu'aucune flèche n'apparaît à la fin d'une ligne
  - Commencez votre fichier par un commentaire précisant :
    - Ce que fait votre code
    - Comment s'en servir
    - Quelle est sa complexité
    - Toute autre information qui vous semble importante
  - **Recalculer le hash** à chaque fois que vous modifiez un fichier de code qui possédait un hash.
  - Vous êtes encouragés à accompagner votre fichier d'un ou de plusieurs fichiers donnant des informations importantes qui ne sont pas directement utiles en contest (comment vous l'avez testé, quels choix d'implémentation, des pistes d'amélioration, des points qui vous laissent insatisfaits, etc). Pour le titre de ces fichiers complémentaires, utiliser le format filename-xxx, où xxx désigne le type d'information que vous apportez au fichier filename.
  - Toujours tester sérieusement un code avant de le push dans le main, ne pas commit un code buggé.
- Pour les fichiers de maths (les .tex présents dans chaque chapitre) : 
  -  Pas de préambule (aucun `\documentclass`, `\usepackage`, `\begin{document}`, `\maketitle`, etc.)
    - Si vous voulez ajouter un paquet ou une macro, faites le dans le préambule de `notebook.tex`
  - Ne pas mettre de `\section`
  - Si vous modifiez ou ajoutez un fichier de maths au notebook, vérifiez que ça ne dépasse pas de la colonne.
  - Eviter les environnements flottants (`figure`, `table`, ...) qui se comportent mal dans `multicols*`. Si besoin, utiliser un `tabular` simple.
