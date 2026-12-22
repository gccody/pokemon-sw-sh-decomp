// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_397bc0_Result_38_28 {
    u8 _0[0x69];
    u8 field_69;
    u8 _6a[0xa6];
    u32 field_110;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_28, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_28, field_110, 0x110);
struct Unk_397bc0_Result_38;
struct Unk_397bc0_Result {
    virtual void vf0();
    u8 _8[0x30];
    Unk_397bc0_Result_38* field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result, field_50, 0x50);
struct Unk_3e4f30_Self {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3e4f30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e4f30_Self, field_8, 0x8);
struct Unk_397bc0_Result_38 {
    u64 _0[0x5];
    Unk_397bc0_Result_38_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38, field_28, 0x28);
Unk_397bc0_Result* Unk_397bc0(void*, u64);
void Unk_3047c0(s32, void*);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;

// 0x71003e4f30
void Unk_3e4f30(void* a0) {
    Unk_3e4f30_Self* self = static_cast<Unk_3e4f30_Self*>(a0);
    Unk_397bc0_Result* r0 = Unk_397bc0(Unk_24bbbd8, self->field_0);
    if (r0 == nullptr) {
        return;
    }
    if (r0->field_40 >= 6) {
        Unk_397bc0_Result_38_28* p0 = r0->field_38->field_28;
        if (p0 != nullptr) {
            p0->field_110 = self->field_8;
            p0->field_69 = 1;
        }
    }
    u32 v0 = r0->field_50 - 1;
    r0->field_50 = v0;
    if (v0 != 0) {
        return;
    }
    u32 v1 = Unk_237e820;
    r0->vf0();
    Unk_3047c0(v1, r0);
}
