# Projet de sélection Orange Summer Challenge 2026

Ce dépôt regroupe les travaux réalisés dans le cadre du test pratique de présélection de l’Orange Summer Challenge 2026, dans la partie systèmes embarqués. L’objectif était de simuler des circuits et programmes Arduino sur Arduino UNO avec Proteus, puis de les documenter proprement.

## Exercice 1 : clignotant LED à fréquence variable

Dans cet exercice, une LED est branchée sur la broche D13 de l’Arduino UNO. Deux boutons poussoirs sont utilisés pour régler la période du clignotement :

- le bouton sur D2 augmente la période de 100 ms à chaque appui,
- le bouton sur D3 diminue la période de 100 ms à chaque appui.

La période est limitée entre 100 ms et 2000 ms. Le programme permet ainsi de faire varier la fréquence de clignotement de la LED sans bloquer le microcontrôleur.

![Capture de l’exercice 1 – schéma Proteus](EXO%201%20(1).png)

![Capture de l’exercice 1 – simulation](EXO%201%20(2).png)

## Exercice 2 : DHT11, LCD 16x2 et LED d’alerte

Le second exercice utilise un capteur DHT11 sur la broche D4 pour mesurer la température et l’humidité. Les valeurs sont affichées sur un écran LCD 16x2 avec un rafraîchissement non bloquant basé sur la fonction millis().

Le programme affiche sur l’écran :

- la température en degrés Celsius,
- l’humidité relative en pourcentage.

Une LED de secours est reliée à la broche D7. Elle s’allume lorsque la température dépasse 30 °C, ce qui sert d’alerte visuelle simple.

![Capture de l’exercice 2 – schéma Proteus](EXO%202%20(1).png)

![Capture de l’exercice 2 – simulation](EXO%202%20(2).png)

## Exercice 3 : redresseur pont de Graetz avec filtrage

Le troisième exercice porte sur un redressement monophasé en pont de Graetz alimenté par un transformateur de 9 Vac. Le montage comprend quatre diodes 1N4007, un condensateur de filtrage de 470 µF et une charge de sortie.

Les calculs théoriques principaux sont les suivants :

- tension efficace secondaire : 9 Vac,
- tension crête : Vpeak = 9 × √2 ≈ 12.73 V,
- tension continue théorique en sortie du pont après pertes de deux diodes : Vdc ≈ 12.73 - 2 × 0.7 ≈ 11.33 V.

Pour l’ondulation, on utilise l’approximation suivante avec filtrage capacitif :

$$\Delta V \approx \frac{I_{charge}}{2 f C}$$

Avec une fréquence de redressement de 100 Hz (double alternance sur 50 Hz) et C = 470 µF, on obtient :

$$\Delta V \approx \frac{I_{charge}}{0.094}$$

Donc l’ondulation est directement liée au courant de charge. Plus le courant demandé est important, plus l’ondulation augmente.

Cette partie a été traitée uniquement en simulation Proteus avec calculs associés, sans code Arduino dédié.

![Capture de l’exercice 3 – schéma Proteus](EXO%203%20(1).png)

![Capture de l’exercice 3 – simulation](EXO%203%20(2).png)

## Outils utilisés

Les simulations et les programmes ont été réalisés avec :

- Arduino IDE,
- Proteus 8.13.
