// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12d5b50_Self_0_5e8;
struct Unk_12d5b50_Self_0 {
    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0x18];
    Unk_12d5b50_Self_0_5e8* field_5e8;
    u8 _5f0[0x60];
    u32 field_650;
};
PKMN_OFFSET_ASSERT(Unk_12d5b50_Self_0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12d5b50_Self_0, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_12d5b50_Self_0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_12d5b50_Self_0, field_650, 0x650);
struct Unk_12d5b50_Self_0_5e8 {
    u32 field_0;
    u8 _4[0x11];
    u8 field_15;
};
PKMN_OFFSET_ASSERT(Unk_12d5b50_Self_0_5e8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12d5b50_Self_0_5e8, field_15, 0x15);
void Unk_1500c40(u64);
bool Unk_12d3d90(void*);

// 0x71012d5b50
void Unk_12d5b50(void* a0) {
    Unk_12d5b50_Self_0** self = static_cast<Unk_12d5b50_Self_0**>(a0);
    Unk_12d5b50_Self_0* p0 = *self;
    u32 v0 = p0->field_650;
    u64 v2;
    if (v0 != 3) {
        if (v0 == 2) {
            p0->field_5cc = 7;
            u64 v1 = p0->field_4c0;
            if (v1 == 0) {
                return;
            }
            v2 = v1;
            Unk_1500c40(v2);
            return;
        }
    } else {
        Unk_12d5b50_Self_0_5e8* p1 = p0->field_5e8;
        u8 v3 = p1->field_15;
        if (v3 != 0 && !Unk_12d3d90(p1) && p0->field_5e8->field_0 != 1) {
            p0->field_5cc = 7;
            u64 v4 = p0->field_4c0;
            if (v4 == 0) {
                return;
            }
            v2 = v4;
            Unk_1500c40(v2);
            return;
        }
    }
    u64 v5 = p0->field_4c0;
    if (v5 == 0) {
        return;
    }
    v2 = v5;
    Unk_1500c40(v2);
}
