#pragma once

#include "NKMath/NKMath.h"

#include "NKContainers/Sequential/NkVector.h"
#include "NKContainers/String/NkString.h"

namespace vr06 {

using nkentseu::math::NkVec3f;

enum class Primitive { Boite, Cylindre, Sphere };
enum class Teinte { Blanc, Creme, Sauge, Bleu, Acier, Ocre, Vitre, Fonce, Repere, Nombre };

struct Forme {
    Primitive primitive;
    NkVec3f centre;
    NkVec3f taille;
    float rotation;
    Teinte teinte;
};

NkVec3f DemiEtendue(const Forme& forme);

struct Cabinet {
    float largeur;
    float profondeur;
    float hauteur;
    nkentseu::NkVector<Forme> salle;

    bool Charger(const nkentseu::NkString& dossier);
};

} // namespace vr06
