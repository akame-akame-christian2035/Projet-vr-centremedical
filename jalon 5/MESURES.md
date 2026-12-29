# VR-06 · AKAME AKAME CHRISTIAN

**Visite, son et accompagnement** · Synthèse technique jusqu’au jalon S5.

Fiche de module préparée avec Codex. Aucun relevé personnel identifié dans le dossier reçu. Les calculs, les paramètres du code et les essais de développement ci-dessous sont attribués à leur source.

Lecture des fichiers du projet le 28/12/2026. Les numéros S1 à S6 désignent les fonctions du jalon, indépendamment de la date des essais.

## Cadence de référence

Contrôle Codex du 11/12/2026 sur un seul poste Windows x86-64, Core i7-8750H, GeForce GTX 1060, kits séparés, Jenga 2.12.0 et Clang 18.1.8. DirectX 11, Debug, fenêtre de 1 120 × 680. Après 24 images de chauffe, 60 images sont chronométrées par condition, pose fixe, synchronisation verticale désactivée.

La scène vide en stéréo donne une moyenne de **6,0477 ms** par image, entre 3,4889 et 13,8377 ms. [CSV S1](../reference-S1.csv)

Les quatre conditions de S4 proviennent du même banc. [CSV S4](../reference-S4.csv)

## S1 · Échelle et stéréo

Le plan donne une porte de 0,90 × 2,10 m. Le milieu de son ouverture se trouve à 0,80 m du coin sud-ouest, soit 0,35 + 0,90 / 2. Ce repère sert à décrire la vue d’arrivée de l’enfant et du parent.

## S2 · Déplacement et mobilier

Le contrôle d’interaction du prototype vérifie une première saisie, le refus d’une deuxième prise simultanée, un déplacement et la pose. La cible posée doit garder X = 1 m quand la main passe à X = 2 m. Le programme de contrôle s’est terminé avec le code 0.

## S3 · Interface et son

Le [parcours](../../../src/cabinet/visite.cpp) comporte sept étapes, dont cinq équipements. Les sept WAV du prototype sont synthétiques. Les durées ci-dessous proviennent de la lecture des en-têtes WAV, par division du nombre de trames par la fréquence.

| Fichier mono, PCM 16 bits à 44 100 Hz | Durée (s) |
| --- | ---: |
| ambiance.wav | 7,00 |
| chariot.wav | 1,15 |
| fauteuil.wav | 1,55 |
| lampe.wav | 0,48 |
| lavabo.wav | 2,10 |
| tabouret.wav | 0,85 |
| turbine.wav | 1,40 |

## S4 · Comparaison de cadence

En stéréo avec cache, le temps moyen passe de 6,2268 ms sans prédiction à 6,1959 ms avec prédiction. La différence active moins inactive vaut **−0,0309 ms**. Sur une pose fixe, elle renseigne sur le coût de calcul. L’effet sur le confort demanderait un essai en mouvement.

## S5 · Sauvegarde et relecture

Le contrôle automatique de sauvegarde utilise l’indice 3, le dossier redressé, la lampe allumée et le volume à 65 %. La tolérance logicielle sur le volume vaut 0,001. Le cas fictif à 20 % décrit dans la répétition est un autre scénario.

## Traçabilité

Les tests exécutables du 28/12/2026 portent sur les anciens paquets du prototype. [Commandes, dates et sorties](../controles-vr06.txt) · [Bilan du jalon](../../../MESURES.md)

Pour un essai sur ton poste, conserve ton CSV et le compte rendu daté sous `essais/` dans ce dossier. Indique dans ton journal la configuration, l’observation personnelle et le lien vers le commit.
