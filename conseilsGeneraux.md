# ICPC : fiche d’équipe

**Format : 3 personnes, 1 ordinateur, 5 heures.** La ressource rare est le temps machine.

## Début d’épreuve (~20 premières minutes)

- On note (A), (B), (C) les membres de l'équipe. On leur assigne une section de problèmes de la manière suivante :
  - (A) : les 4 premiers problèmes (A,B,C,D)
  - (B) : les 4 derniers problèmes (typiquement I,J,K,L)
  - (C) : les problèmes du milieu (typiquement E,F,G,H)
- (A) et (B) commencent à lire les problèmes (rapidement, sans prendre de notes pour le moment), pendant que (C) ouvre la session, se connecte au judge et prépare l’environnement ainsi que le template.
- La lecture s'organise ainsi : 
  - (A) lit les problèmes dans l'ordre en commençant par le début.
  - (B) lit les problèmes dans l'ordre inverse en commençant par la fin.
  - Une fois que (C) a fini d'écrire le template, il regarde le scoreboard pour voir s'il y a déjà eu des résolutions. S'il n'y en a pas eu, il lit les problèmes de sa section dans l'ordre (ou plus loin si (A) a déjà terminé la lecture de sa section).
  - S'il y a eu une résolution sur le problème X : 
    - Si le problème appartient à la section de (A) et que (A) n'a pas de piste sérieuse sur un autre problème, (A) va sur X.
    - idem pour (B).
    - Sinon c'est celui qui a regardé le scoreboard qui s'en occupe.
- Coder une solution dès qu'on l'a trouvée (même si elle semble longue à écrire). Si quelqu'un d'autre est déjà sur le pc, donner la priorité à celui qui pense avoir le problème le plus simple pour que l'autre réfléchisse à son implem ou lise d'autres problèmes.
- Prendre un peu de temps pour se relire et s'assurer de la correction, les erreurs donnent une pénalité de 20min, c'est dommage pour des problèmes qu'on a résolu en moins de 10min.

## Pendant l’épreuve

- Maintenir une fiche d'avancement de tous problèmes : une colonne par membre de l'équipe et une colonne de commentaires restant très succinte (thèmes principaux, observations clés), on raye les problèmes résolus, on met un "V" sur les problèmes qu'on pense pouvoir implémenter, on écrit "lu" après avoir lu un énoncé, on met un "~" si on a commencé à réfléchir sérieusement au problème.
- Bien **lire l'énoncé** quand on (re)vient sur un problème, même si un coéquipier vient de nous l'expliquer.
- Réfléchir sur papier avant de prendre le clavier à un coéquipier : correction, complexité, cas limites.
- Minimiser le temps où l’ordinateur reste inoccupé (si personne ne s'en sert, on peut l'utiliser pour coder un algo naïf, tester des petits cas, ...).
- Ne pas réfléchir à un autre problème si on pense avoir trouvé une solution et que l'ordinateur est libre, et ce même (et surtout) si l'implem est difficile.
- Si une implémentation s’éternise, céder la place et reprendre sur papier.
- S'assurer d'avoir bien lu tous les problèmes avant le gel des scores, même s'ils n'ont été résolus par personne. Les plus simples des problèmes les plus durs sont parfois beaucoup résolus pendant le gel. De manière générale, le scoreboard n'est pas un très bon indicateur pour classer les problèmes les plus difficiles.
- Ne pas hésiter à demander des clarifications d'énoncé, les approximations et erreurs de compréhension coûtent souvent très cher.
- Souvent on a juste un petit carnet au format A5 comme brouillon. Vous pouvez aussi imprimer des fichiers (presque) vides pour avoir des feuilles A4 de brouillon supplémentaires.

## Si on bloque

- Au moindre doute sur un énoncé, **demander une clarification aux orgas**. Formuler une question claire en expliquant précisément pourquoi l'énoncé ne permet pas de trancher, de sorte à maximiser les chances qu'ils répondent, par ex en mentionnant un terme précis de l'énoncé dans son contexte et plusieurs interprétations possibles. Eventuellement donner un petit exemple.
- Bien vérifier **toutes** les affirmations, les siennes et surtout celles données par ses coéquipiers.
- Changer de problème après 20 minutes sans avancée concrète.

## Avant de coder

- [ ] **Vérifier** toutes les affirmations, certaines sont peut-être fausses, notamment sur des cas traités à la main.
- [ ] La correction (dont la complexité) de chaque solution doit être **prouvée** (pas la peine de l'écrire si c'est facile, mais s'assurer qu'on est en mesure de l'expliquer).
- [ ] Si une solution est délicate, commencer par faire un pseudo code sur feuille blanche ou l'expliquer à un coéquipier.
- [ ] Si le code semble compliqué, réfléchir 5 min de plus pour le **simplifier** au maximum et essayer de faire de nouvelles observations simplificatrices.

## Avant de soumettre

- [ ] Tous les exemples passent, et ce dans le format de sortie exact avec les printf/cout de débogage retirés.
- [ ] Cas limites : petits n, grands n, `long long`, indices, frontières entre différents cas.
- [ ] Cas particuliers : hypothèses, égalités, non-connexité, etc.
- [ ] Vérifier l'implem : les boucles terminent, les tableaux sont assez grands, les variables (ré)initialisées à chaque test.
- [ ] Bien soumettre le bon fichier

## En cas de rejet

- **Imprimer le code** peu importe l'erreur et déboguer sur papier pour libérer la machine.
- Si le bug peut probablement être trouvé en moins de 20 min, le chercher au lieu de resoumettre "au hasard".

Checklist de debogage : 
- [ ] Relire l'énoncé en entier, ainsi que les contraintes et les exemples. Y a-t-il des points légèrement flous ? Demander une clarification si nécessaire.
- [ ] Les indices sont-ils bien gérés ?
- [ ] Est-ce que tous les cas sont bien traités ?
- [ ] L'implémentation correspond-elle bien au pseudo-code ?
- [ ] Toutes les variables sont-elles bien initialisées ?
- [ ] Les variables globales sont-elles bien réinitialisées ?
- [ ] Est-il possible que les entiers soient trop grands même pour des `long long` ?
- [ ] Les flottants sont-ils bien gérés ?
- [ ] Il n'y a pas d'inversion entre certaines variables ? typiquement i et j, n et m, etc.
- [ ] S'assurer du fonctionnement et de la syntaxe des fonctions de la stl. Typiquement lower_bound(set) au lieu de set.lower_bound().
- [ ] Vérifier le format de sortie (espaces, saut de ligne, caractères spéciaux, ...)
- [ ] N'y a-t-il vraiment pas d'autres cas spéciaux qui pourraient arriver ? Formaliser davantage les preuves.
- [ ] Est-ce le bon fichier qui a été soumis ?
- [ ] Expliquer la solution à un coéquipier.
- [ ] Faire vérifier le code par un coéquipier.
- [ ] Générer des tests, à la main ou en comparant avec un algo naïf.
- [ ] Ajouter des `assert`/boucles infinies/sur-allocation mémoire dans des cas qui ne sont pas censés arriver, éventuellement resubmit avec ces ajouts.
- [ ] Faire une pause et réfléchir à une implémentation différente de la même idée, tout recoder de zéro.

Autres pistes en fonction du verdict :

| Verdict | Pistes |
|---|---|
| Wrong Answer | passer aux `long long`, vérifier les cas limites, revoir les preuves, précision des flottants |
| Time Limit | chercher une boucle infinie, vérifier la complexité, passage par valeur/référence, améliorer la gestion du cache, changer les rb trees en tableau ou hashmaps, factoriser le code, supprimer des opérations superflues, essayer de faire de nouvelles observations pour réduire la constante, changer les `long long` en `int` et les `vector` en `array` ou en `bitset`, pragmas et `scanf` |
| Runtime Error | Un `assert` qui a échoué, une mauvaise gestion d'indices, une division ou un modulo par zéro, une récursion infinie, des itérateurs invalidés, une récursion qui utilise beaucoup de mémoire |
| Memory Limit | Boucle infinie, complexité spatiale, taille des structures |

## Fin d’épreuve (une heure avant la fin, à partir du gel des scores)

- Choisir ensemble les problèmes encore réalistes.
- Se concentrer à deux sur un même problème : dès qu'on a une moitié de solution, l'un des deux codes les grandes lignes de la solution pour qu'il soit rapide de la compléter dès qu'on obtient les éléments manquants.

## Esprit d’équipe

- Communication : rester bref, savoir à tout instant qui fait quoi, où on en est, bien mettre à jour la fiche d'avancement des problèmes
- Se manifester si on a changé de problème cible.
- Proposer son aide aux autres, par exemple si on les sent en difficulté.
- Ne pas demander à un coéquipier de venir nous aider à réfléchir sur un problème (sauf éventuellement au moment du freeze). Soit les requêtes sont précises, soit c'est celui qui est disposé à aider qui demande si quelqu'un a besoin d'aide.
- Ne pas trop se reposer sur ses coéquipiers (typiquement sur l'implem ou des thèmes qui ont vaguement l'air classique), si besoin demander s'il sait faire X avec X simple et bien formulé, mais ne pas monopoliser son attention, et faire l'effort de réfléchir par soi-même avant de le solliciter.
- Si on connaît les forces et faiblesses de ses coéquipiers, et qu'on a lu un problème portant sur un thème où un autre est meilleur, lui faire rapidement savoir (sans l'inciter à y réfléchir, simplement lui informer de son existence).
- Ne pas critiquer les méthodes ou les performances de ses coéquipiers (s'il y a un problème à ce niveau-là, il fallait le régler avant l'épreuve).
- Boire, manger, aller aux toilettes..., faire une courte pause si on bloque.
