# VR‑06 — Pièce vide et stéréo

Visite préparatoire d’un cabinet dentaire pour un enfant inquiet et le parent qui l’accompagne. Le prototype reproduit un cabinet fictif à l’échelle 1 et s’exécute sur écran dans NKXR. Classe ANI‑IA‑4087, étape S1.

Plan coté et usage dans `docs/PIECE.md`, pièce vide, mètre virtuel, deux yeux avec IPD réglable. Le banc exporte le temps d’image en stéréo.

## Construire et lancer sous Windows

Kits Windows x86‑64 Clang 18 libc++ statique. Versions utilisées ici : NKXR 1.0.0, NKRenderer 1.0.0 et NKRHI fourni avec NKRenderer. Jenga 2.12.0 et Clang 18.1.8 via NK Code. Si les archives des kits sont ailleurs, passer `-Archives 'D:/chemin/des/kits'`. Exécuter les commandes depuis la racine du projet.

```powershell
.\outils\Construire-VR06.ps1 -Configuration Debug
& .\Build\Bin\Debug-Windows\CabinetFictif\CabinetFictif.exe
```

Passer en stéréo avec **F2**, vérifier les deux vues et regarder vers la règle d’un mètre. Exécuter `VerifierStereo.exe`, puis lancer le banc décrit dans `MESURES.md`.

Le fichier `rendu.ini` sélectionne `dx11` ou `opengl`. `NK_XR_SIM_IPD` permet de fixer l’écart des yeux en mètres avant le lancement. `--essai` vérifie automatiquement les deux vues. Les conditions de mesure figurent dans [MESURES.md](MESURES.md).

Le cabinet et ses vues de référence sont fictifs. Voir [le plan et l’usage](docs/PIECE.md) et [les crédits](CREDITS.md).
