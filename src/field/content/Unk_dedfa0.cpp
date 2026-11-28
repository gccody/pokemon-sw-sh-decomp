// Scope: common
// Unk_23f10b8 (vtable 0x71023f10b8, two slots: its destructors), on gflib3's root:
// it makes and holds a 0x2c0-byte object (constructed by 0x7100c947c0) that runs
// the symbol encounters' script (bin/field/param/symbol_encount/ai.blua).
// Placeholder names.
//
// Not written yet: its constructor (0x7100dedfa0) and the functions that test its
// flag at +0x44 (0x7100dee1b0, 0x7100dee300, 0x7100dee3c0, 0x7100dee680,
// 0x7100dee710). The flag is a bool in the root's tail padding, where
// gflib3/Unk_239a418.h declares Unk_236d378::field_44 as a u32.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_23f10b8 : public Unk_236d378 {
public:
    ~Unk_23f10b8() override;

    void Unk_dee380();
    void Unk_dee3c0();

    Unk_239a418_Ref<Unk_239a418> field_48;
    u32 field_50;
    s32 field_54;
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_58, 0x58);
PKMN_SIZE_ASSERT(Unk_23f10b8, 0x60);

// 0x7100dee110, D0 0x7100dee160 (the root's operator delete is empty)
Unk_23f10b8::~Unk_23f10b8() {}

// Runs 0x7100dee3c0, then flips between its two phases.
// 0x7100dee380
void Unk_23f10b8::Unk_dee380() {
    Unk_dee3c0();
    field_54 = (field_54 + 1) % 2;
}
