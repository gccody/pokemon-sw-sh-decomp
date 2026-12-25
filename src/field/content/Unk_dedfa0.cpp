// Scope: common
// Unk_23f10b8 (vtable 0x71023f10b8, two slots: its destructors), on gflib3's root:
// it makes and holds a 0x2c0-byte object (constructed by 0x7100c947c0) that runs
// the symbol encounters' script (bin/field/param/symbol_encount/ai.blua).
// Placeholder names.
//
// Not written yet: the other functions that test its flag at +0x44 (0x7100dee1b0, 0x7100dee3c0,
// 0x7100dee680, 0x7100dee710). The flag is a bool in the root's tail padding.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23e0710.h"
#include "unsorted/Unk_2771620.h"

// The object's sizes: each out-parameter may be null.
void Unk_c952b0(void* self, void* heap, u64* a, u64* b, u64* c, u64* d);
void Unk_c95200(void* self);

class Unk_23f10b8 : public Unk_236d378 {
public:
    explicit Unk_23f10b8(void* heap);
    ~Unk_23f10b8() override;

    void Unk_dee300();
    void Unk_dee380();
    void Unk_dee3c0();

    bool field_44;
    Unk_239a4c0_Ref<Unk_23e0710> field_48;
    u32 field_50;
    s32 field_54;
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_23f10b8, field_58, 0x58);
PKMN_SIZE_ASSERT(Unk_23f10b8, 0x60);

// 0x7100dedfa0
Unk_23f10b8::Unk_23f10b8(void* heap) : field_44(false), field_50(0), field_54(0), field_58(0) {
    field_48 = Unk_239a4c0_Ref<Unk_23e0710>(
        Unk_New().Create<Unk_23e0710>(field_8, static_cast<Unk_c94910_Arg1*>(heap), 0x3cf000u,
                                      static_cast<Unk_c94910_Arg1*>(heap), 0x19000u));
}

// 0x7100dee110, D0 0x7100dee160 (the root's operator delete is empty)
Unk_23f10b8::~Unk_23f10b8() {}

// 0x7100dee300
void Unk_23f10b8::Unk_dee300() {
    field_50 = 0;
    if (!field_44 || !field_48.Get()->field_2b0)
        return;
    u64 sizes[4] = {};
    Unk_c952b0(field_48.Get(), &field_48.Get()->field_210, &sizes[0], &sizes[1], &sizes[2],
               &sizes[3]);
    if ((sizes[3] >> 12) <= 0x4a)
        Unk_c95200(field_48.Get());
}

// Runs 0x7100dee3c0, then flips between its two phases.
// 0x7100dee380
void Unk_23f10b8::Unk_dee380() {
    Unk_dee3c0();
    field_54 = (field_54 + 1) % 2;
}
