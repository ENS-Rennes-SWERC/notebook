# swerc-ens-rennes
Fiche de pompe pour le SWERC

TODO : 
- écrire ce qu'il y a en-dessous, et ajouter aussi la plupart des algos du kactl.
- faire le pdf

structures de données et algorithmes : 2D fenwick tree, min-cut/max-flow (push relabel ?), bipartite matching (hopcroft karp ?), Delta+1 edge coloring, FFT, programmation linéaire (algo du simplexe?), algos sur matrices, miller rabin, restes chinois, Floyd Washall, Bellman Ford, convex hull, link cut tree, longest increasing subsequence (version de base et avec opti type fenwick tree), sparse table, géométrie de base (cours de Nicolas [intersection de droites, aire d'un polygone, théorème de Pick, trouver les 2 points les plus proches, ...), arbres de Li Chao.

rappels de maths à mettre : Catalan, coeff binomiaux, matrices, formules de géométrie, trigonométrie, suite linéaires, probabilités, dérangements, Burnside

Contribuer : 
1. **Cloner** : Ouvrir VS Code et faire `Ctrl+Maj+P` puis "Git: Clone" -> "Clone from GitHub" et se connecter sur la page navigateur qui s'ouvre.
2. **Créer une branche** (facultatif) : Si vous voulez modifier un fichier, il est conseillé de le faire dans une branche à part pour qu'il soit plus simple de revenir en arrière si besoin. Pour ce faire, cliquez sur le nom de la branche (en bas à gauche de l'écran) puis sur "Create new branch...".
3. **Enregistrer les modifications** : Dans l'onglet "Source Control" (sur la barre latérale à gauche de l'écran), ajouter chaque fichier de la rubrique "Changes" que vous voulez enregistrer avec le "+", puis écrire un message et cliquer sur "Commit".
4. **Envoyer** : Cliquer sur les 3 petits points à côté de "Changes" et faire "Branch->Bublish Branch"
5. **Pull Request** : Vous pouvez ensuite créer la pull request directement depuis VS Code en utilisant l'extension "GitHub Pull Requests" et en cliquant sur "Create Pull Request". Sinon, vous pouvez aussi le faire directement en passant par le site de GitHub.

Règles :
- Utiliser des tabulations équivalentes à 2 espaces 
  - Sur VS Code c'est 4 par défaut, vous pouvez le changer dans les paramètres.
- ne pas écrire de ligne s'étalant sur plus de 65 colonnes. Sur VSCode vous pouvez vous assurer que vous ne dépassez pas :
  - mettez le paramètre `Editor: Word Wrap Column` à 65
  - mettez le paramètre `Editor: Word Wrap` à `Word Wrap Column`
  - cochez `Editor: Word Wrap Indicator`
  - vérifiez qu'aucune flèche n'apparaît à la fin d'une ligne
- Pour le titre des fichiers, utiliser la convention UpperCamelCase pour les structures de donnée et les algorithmes, utiliser la convention lowerCamelCase pour le reste (template, rappels, formules, ...). Dans tous les cas, ne pas mettre d'espace dans un titre de fichier.
- Commencez votre fichier par un commentaire précisant :
  - Son hash (voir fichier hash.sh)
  - Ce que fait votre code
  - Comment s'en servir
  - Quelle est sa complexité
  - Toute autre information qui vous semble importante
- Vous êtes encouragés à accompagner votre fichier d'un ou de plusieurs fichiers donnant des informations importantes qui ne sont pas directement utiles en contest (comment vous l'avez testé, quels choix d'implémentation, des pistes d'amélioration, des points qui vous laissent insatisfaits, etc). Pour le titre de ces fichiers complémentaires, utiliser le format filename_xxx, où xxx désigne le type d'information que vous apportez au fichier filename.
- Toujours tester sérieusement un code avant de le push dans le main, ne pas commit un code buggé.