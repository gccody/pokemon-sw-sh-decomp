// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_397bc0_Result_38_28 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x41];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_28, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_28, field_69, 0x69);
struct Unk_397bc0_Result_38_30 {
    u64 _0[0x4];
    u64 field_20;
    u8 _28[0x41];
    u8 field_69;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_30, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38_30, field_69, 0x69);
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
struct Unk_3e5370_Self {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3e5370_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3e5370_Self, field_8, 0x8);
struct Unk_397bc0_Result_38 {
    u64 _0[0x5];
    Unk_397bc0_Result_38_28* field_28;
    Unk_397bc0_Result_38_30* field_30;
};
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_397bc0_Result_38, field_30, 0x30);
Unk_397bc0_Result* Unk_397bc0(void*, u64);
void Unk_3047c0(s32, void*);
extern void* Unk_24bbbd8;
extern u32 Unk_237e820;

// 0x71003e5370
void Unk_3e5370(void* a0) {
    Unk_3e5370_Self* self = static_cast<Unk_3e5370_Self*>(a0);
    Unk_397bc0_Result* r0;
    u32 v0;
    Unk_397bc0_Result_38_28* p0;
    u64 v1;
    Unk_397bc0_Result_38_30* p1;
    u32 v2;
    u32 v3;
    r0 = Unk_397bc0(Unk_24bbbd8, self->field_0);
    if (r0 == nullptr) {
        return;
    }
    v0 = r0->field_40;
    if (v0 >= 6) {
        p0 = r0->field_38->field_28;
        if (p0 != nullptr) {
            v1 = self->field_8;
            if (p0->field_20 != v1) {
                p0->field_20 = v1;
                p0->field_69 = 1;
            }
            if (r0->field_40 < 7) {
                goto label0;
            }
        } else {
            if (v0 < 7) {
                goto label0;
            }
        }
        p1 = r0->field_38->field_30;
        if (p1 != nullptr) {
            p1->field_20 = self->field_8;
            p1->field_69 = 1;
        }
    }
    label0:;
    v2 = r0->field_50 - 1;
    r0->field_50 = v2;
    if (v2 != 0) {
        return;
    }
    v3 = Unk_237e820;
    r0->vf0();
    Unk_3047c0(v3, r0);
}
