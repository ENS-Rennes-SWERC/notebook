# ICPC : fiche d’équipe

**3 personnes, 1 ordinateur, en général 5 heures.** La ressource rare est le temps machine.

## Début d’épreuve (~20 premières minutes)

- On note (A), (B), (C) les membres de l'équipe. On leur assigne une section de problèmes de la manière suivante :
  - (A) : les 4 premiers problèmes (A,B,C,D)
  - (B) : les 4 derniers problèmes (typiquement I,J,K,L)
  - (C) : les problèmes du milieu (typiquement E,F,G,H)
- (A) et (B) commencent à lire les problèmes, pendant que (C) ouvre la session, se connecte au judge et prépare l’environnement ainsi que le template.
- La lecture s'organise ainsi : 
  - (A) lit les problèmes dans l'ordre en commençant par le début.
  - (B) lit les problèmes dans l'ordre inverse en commençant par la fin.
  - Une fois que (C) a fini d'écrire le template, il regarde le scoreboard pour voir s'il y a déjà eu des résolutions. S'il n'y en a pas eu, il lit les problèmes de sa section dans l'ordre (ou plus loin si (A) a déjà terminé la lecture de sa section).
  - S'il y a eu une résolution sur le problème X : 
    - Si le problème appartient à le section de (A) et que (A) n'a pas de piste sérieuse sur un autre problème, (A) va sur X.
    - idem pour (B).
    - Sinon c'est celui qui a regardé le scoreboard qui s'en occupe.
- Coder une solution dès qu'on l'a trouvée (même si elle semble longue à écrire). Si quelqu'un d'autre est déjà sur le pc, donner la priorité à celui qui pense avoir le problème le plus simple pour que l'autre réfléchisse à son implem ou lise d'autres problèmes.
- Prendre un peu de temps pour se relire et s'assurer de la correction, les erreurs donnent une pénalité de 20min, c'est dommage pour des problèmes qu'on a résolu en moins de 10min.

## Pendant l’épreuve

- Réfléchir sur papier avant de prendre le clavier à un coéquipier : correction, complexité, cas limites.
- Minimiser le temps où l’ordinateur reste inoccupé (si personne ne s'en sert, on peut l'utiliser pour coder un algo naïf, tester des petits cas, ...).
- Si une implémentation s’éternise, céder la place et reprendre sur papier.

## Si on bloque

- [] Changer de problème après 20 minutes sans avancée concrète.
- [] Bien **relire l'énoncé** quand on (re)vient sur un problème, même si un coéquipier vient de nous l'expliquer, il est très important de s'assurer qu'on a bien compris la même chose.
- [] Bien vérifier **toutes** les affirmations, les siennes et surtout celles données par ses coéquipiers.
- [] La correction (dont la complexité) de chaque solution doit être **prouvée** (pas la peine de l'écrire si c'est facile, mais s'assurer qu'on est en mesure de l'expliquer).

## Avant de coder

- [] Vérifier toutes les affirmations, certaines sont peut-être fausses, notamment sur des cas traités à la main.
- [] Si une solution est délicate, commencer par faire un pseudo code sur feuille blanche ou l'expliquer à un coéquipier.
- [] Si le code semble compliqué, réfléchir 5 min pour le simplifier au maximum et essayer de faire de nouvelles observations simplificatrices.

## Avant de soumettre

- [ ] Tous les exemples passent.
- [ ] Cas limites : petits n, grands n, `long long`, indices, frontières entre différents cas.
- [ ] Cas particuliers : vérifier les hypothèses, égalités, graphe non connexe, etc.
- [ ] Tableaux assez grands, variables globales réinitialisées entre les tests.
- [ ] Format de sortie exact, affichages de débogage retirés.

## En cas de rejet

| Verdict | Pistes |
|---|---|
| Wrong Answer | relire l’énoncé et les contraintes, dépassement d'entier, cas limites, preuve, précision des flottants |
| Time Limit | complexité, boucle infinie, relire les contraintes, dépassement d'entier, fast IO, gestion du cache, opérations superflues |
| Runtime Error | asserts, indices, division par zéro, dépassement d'entier, récursion trop profonde |
| Memory Limit | boucle infinie, taille des structures |

- **Imprimer le code** et déboguer sur papier pour libérer la machine.
- Ne pas resoumettre au hasard : chaque rejet coûte 20 minutes de pénalité si le problème est finalement résolu.

## Fin d’épreuve

- À une heure de la fin, choisir ensemble les problèmes encore réalistes.
- Se concentrer à deux sur un même problème : dès qu'on a une moitié de solution, l'un des deux codes les grandes lignes de la solution pour qu'il soit rapide de la compléter dès qu'on obtient les éléments manquants.
- Mieux vaut un problème fini que trois presque finis.

## Esprit d’équipe

- Communiquer brièvement : qui fait quoi, où on en est.
- Ne pas chercher de coupable après un bug.
- Boire, manger, faire une courte pause si l’on bloque.

## À préparer avant le jour J

- Définir les rôles (mathématiques, graphes, implémentation…).
- Préparer un document de référence testé, au format autorisé par le concours.
- S’entraîner à trois sur un seul ordinateur, en conditions réelles.
- Lire le règlement de votre compétition : langages, pénalités et matériel autorisé.
