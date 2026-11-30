// Scope: common
// The camp's object Unk_2419c38 (src/contents/pokecamp/source/Unk_113c3d0.h):
// a counter, an id test, its destructor and vtable. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_113c3d0.h"

// 0x710113c3f0: sets +0x894 and counts +0x895 up, modulo 100.
void Unk_113c3f0(void* self) {
    Unk_2419c38* camp = static_cast<Unk_2419c38*>(self);
    camp->field_894 = true;
    camp->field_895 = (camp->field_895 + 1) % 100;
}

// 0x710113c440
bool Unk_113c440(Unk_239a418* object) {
    return Unk_1139f10_IsId(object, 0x2f9bbeb17652b5c2);
}

// 0x710113c4c0 (D2), 0x710113c620 (D0), thunks 0x710113c640/0x710113c650
// (+0x48) and 0x710113c680/0x710113c690 (+0x50); vf_type 0x710113c630, its
// thunks 0x710113c660 (+0x48) and 0x710113c670 (+0x50). It inlines its
// members' destructors, and so emits Unk_2419f78's (0x710113cae0, D0
// 0x710113cd30) and Unk_2419f98's (0x710113cb30, D0 0x710113cd80) with their
// vtables.
Unk_2419c38::~Unk_2419c38() {}
