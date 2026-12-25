// Scope: common
// The constructor of two references and a count: the references of the current
// one, if there is one. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_5f23c0 {
    Unk_5f23c0();

    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_5f23c0, 0x18);

struct Unk_2773ff0_T {
    u8 _0[0x10];
    Unk_5f23c0* field_10;
};
PKMN_OFFSET_ASSERT(Unk_2773ff0_T, field_10, 0x10);

extern Unk_2773ff0_T* Unk_2773ff0;

// 0x71005f23c0
Unk_5f23c0::Unk_5f23c0() : field_10(0) {
    if (const Unk_5f23c0* current = Unk_2773ff0->field_10) {
        field_0 = current->field_0;
        field_8 = current->field_8;
    }
}
