// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3be850_Ctx;
struct Unk_3bff70_Transition;
struct Unk_38dfb0_Self {
    u8 _0[0x26b];
    union { struct __attribute__((packed)) { u64 field_26b : 40; }; struct __attribute__((packed)) { u64 : 16, field_26b_16 : 1, field_26b_17 : 3, : 20; }; };
};
struct Unk_38dfb0_Local20 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_38dfb0_Local20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38dfb0_Local20, field_8, 0x8);
void Unk_38c050(Unk_3be850_Ctx*, Unk_3bff70_Transition*, bool);

// 0x710038dfb0
void Unk_38dfb0(void* a0, u32 a1) {
    Unk_38dfb0_Self* self = static_cast<Unk_38dfb0_Self*>(a0);
    if (!self->field_26b_16) {
        self->field_26b_16 = true;
        self->field_26b_17 = a1;
    }
    Unk_38dfb0_Local20 l0;
    l0.field_0 = 0x400000000;
    l0.field_8 = false;
    Unk_38c050(reinterpret_cast<Unk_3be850_Ctx*>(self), reinterpret_cast<Unk_3bff70_Transition*>(&l0), true);
}
