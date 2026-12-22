// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_24bb9d0_Data {
    Unk_24bb9d0_Data* field_0;
    u32 field_8;
    u32 field_c;
    u8 field_10;
    u8 _11[0x7];
    Unk_24bb9d0_Data* field_18;
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_24, 0x24);
void Unk_330840(u32, u32, u32, u32);
void Unk_3047c0(s32, void*);
extern Unk_24bb9d0_Data Unk_24bb9d0;
extern u32 Unk_237e820;

// 0x7100306c70
void Unk_306c70(u64 a0, u64 a1) {
    Unk_24bb9d0_Data* p0 = Unk_24bb9d0.field_0;
    Unk_24bb9d0_Data* p1 = p0;
    for (;;) {
        if (p1 == nullptr || reinterpret_cast<u64>(&p1->field_8) == a1) {
            break;
        }
        Unk_24bb9d0_Data* p2 = p1->field_0;
        p1 = p2;
    }
    u8 v0 = p1->field_10;
    s32 v1 = v0 & -3;
    p1->field_10 = v1;
    if (!(v0 & 1)) {
        u32 v2 = p1->field_8;
        p1->field_10 = v1 | 1;
        Unk_330840(v2, p1->field_c, 0, 1);
        Unk_24bb9d0_Data* p3 = p1->field_0;
        Unk_24bb9d0_Data* p4 = p3;
        for (;;) {
            if (p4 == nullptr) {
                break;
            }
            if (p4->field_8 == v2) {
                p4->field_10 |= 1;
            }
            Unk_24bb9d0_Data* p5 = p4->field_0;
            p4 = p5;
        }
    }
    Unk_24bb9d0_Data* p6 = Unk_24bb9d0.field_0;
    if (p6 == nullptr) {
        return;
    }
    Unk_24bb9d0_Data* p7 = p6;
    Unk_24bb9d0_Data* p8 = nullptr;
    do {
        u8 v3 = p7->field_10;
        Unk_24bb9d0_Data* p9 = p7->field_0;
        Unk_24bb9d0_Data* p11;
        if (!(v3 & 2)) {
            (Unk_24bb9d0.field_0 == p7 ? &Unk_24bb9d0 : p8)->field_0 = p9;
            if (*reinterpret_cast<Unk_24bb9d0_Data**>(reinterpret_cast<u8*>(&Unk_24bb9d0) + 0x8) == p7) {
                *reinterpret_cast<Unk_24bb9d0_Data**>(reinterpret_cast<u8*>(&Unk_24bb9d0) + 0x8) = p8;
            }
            Unk_24bb9d0_Data* p10 = Unk_24bb9d0.field_18;
            if (p10 <= p7 && reinterpret_cast<Unk_Stride<0x18>*>(p10) + Unk_24bb9d0.field_20 > reinterpret_cast<Unk_Stride<0x18>*>(p7)) {
                p7->field_0 = *reinterpret_cast<Unk_24bb9d0_Data**>(reinterpret_cast<u8*>(&Unk_24bb9d0) + 0x10);
                *reinterpret_cast<Unk_24bb9d0_Data**>(reinterpret_cast<u8*>(&Unk_24bb9d0) + 0x10) = p7;
            } else {
                Unk_3047c0(Unk_237e820, p7);
            }
            --Unk_24bb9d0.field_24;
            p11 = p8;
        } else {
            p11 = p7;
        }
        p7 = p9;
        p8 = p11;
    } while (p7 != nullptr);
}
