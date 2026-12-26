// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_916fc0_Self_5d0 {
    u64 _0[0x3e];
    u8 field_1f0;
    u8 _1f1[0x1ff];
    u8 field_3f0;
    u8 _3f1[0x1ff];
    u8 field_5f0;
    u8 _5f1[0x20f];
    u8 field_800[0x8];
};
PKMN_OFFSET_ASSERT(Unk_916fc0_Self_5d0, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_916fc0_Self_5d0, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_916fc0_Self_5d0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_916fc0_Self_5d0, field_800, 0x800);
struct Unk_916fc0_Self {
    u64 _0[0xba];
    Unk_916fc0_Self_5d0* field_5d0;
    u8 _5d8[0x18];
    u8 field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_916fc0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_916fc0_Self, field_5f0, 0x5f0);
void Unk_8fc2f0(void*);
void Unk_8fc320(void*);

// 0x7100916fc0
void Unk_916fc0(void* a0, u32 a1, bool a2) {
    Unk_916fc0_Self* self = static_cast<Unk_916fc0_Self*>(a0);
    u64 v0;
    switch (a1) {
        case 0: {
            v0 = 0;
            break;
        }
        case 1: {
            v0 = 2;
            break;
        }
        default: {
            v0 = 1;
            break;
        }
        case 2: {
            v0 = 5;
            break;
        }
        case 3:
            return;
    }
    void* p0 = reinterpret_cast<Unk_Stride<0x200>*>(self->field_5d0) + v0;
    bool on = a2;
    if (self->field_5f0 != 0 && a1 == 1)
        on = false;
    if (on)
        Unk_8fc2f0(p0);
    else
        Unk_8fc320(p0);
    Unk_916fc0_Self_5d0* p1 = self->field_5d0;
    bool v1;
    if (p1->field_3f0 == 0) {
        v1 = p1->field_5f0 == 0;
    } else {
        v1 = false;
    }
    void* p2 = p1->field_800;
    if (p1->field_1f0 != 0 && !v1) {
        Unk_8fc2f0(p2);
        return;
    }
    Unk_8fc320(p2);
}
