// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24bb9d0_Data_0 {
    Unk_24bb9d0_Data_0* field_0;
    u32 field_8;
    u32 field_c;
    union { u8 field_10; struct { u8 field_10_0 : 2, : 6; }; };
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data_0, field_c, 0xc);
struct Unk_24bb9d0_Data {
    Unk_24bb9d0_Data_0* field_0;
    Unk_24bb9d0_Data_0* field_8;
    Unk_24bb9d0_Data_0* field_10;
    Unk_24bb9d0_Data_0* field_18;
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_24bb9d0_Data, field_24, 0x24);
struct Unk_24bb990_Data_8;
struct Unk_24bb990_Data {
    u64 _0[0x1];
    Unk_24bb990_Data_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_24bb990_Data, field_8, 0x8);
struct Unk_24bb990_Data_8 {
    u8 _0[0x5a];
    u8 field_5a;
    u8 _5b[0x5];
    void* field_60;
    u8 _68[0x8];
    Unk_24bb990_Data_8* field_70;
};
PKMN_OFFSET_ASSERT(Unk_24bb990_Data_8, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_24bb990_Data_8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24bb990_Data_8, field_70, 0x70);
u64 Unk_30cae0(void*, u32, void*, void*, void*);
Unk_24bb9d0_Data_0* Unk_3045e0(s32, u64);
u32 Unk_30cdd0(void*, u64, u32, u64);
void Unk_3047c0(s32, void*);
extern Unk_24bb990_Data Unk_24bb990;
extern u16 Unk_2382e78;
extern Unk_24bb9d0_Data Unk_24bb9d0;
extern u32 Unk_237e820;

// 0x71003059d0
u32 Unk_3059d0(u32 a0, u32 a1) {
    Unk_24bb990_Data_8* p0 = Unk_24bb990.field_8;
    if (p0 != nullptr) {
        s64 v0 = 0;
        Unk_24bb990_Data_8* p1 = nullptr;
        Unk_24bb990_Data_8* p2 = p0;
        s64 v1;
        u32 v2;
        u32 v3;
        u64 v4;
        u64 v5;
        Unk_24bb990_Data_8* p3;
        do {
            if ((p2->field_5a & 0x11111111) == 1) {
                u64 l2;
                u32 l1;
                bool l0;
                l0 = false;
                u64 r0 = Unk_30cae0(p2->field_60, a0, &l0, &l1, &l2);
                if (!l0 || (p1 != nullptr && static_cast<s64>(r0) >= v0)) {
                    v1 = v0;
                    v2 = v3;
                    v4 = v5;
                    p3 = p1;
                } else {
                    u64 v6 = l2;
                    u32 v7 = l1;
                    v1 = r0;
                    v2 = v7;
                    v4 = v6;
                    p3 = p2;
                }
            } else {
                v1 = v0;
                v2 = v3;
                v4 = v5;
                p3 = p1;
            }
            p1 = p3;
            v0 = v1;
            p2 = p2->field_70;
            v3 = v2;
            v5 = v4;
        } while (p2 != nullptr);
        if (v1 > static_cast<s64>(static_cast<u64>(Unk_2382e78))) {
            Unk_24bb9d0_Data_0* p5 = Unk_24bb9d0.field_10;
            Unk_24bb9d0_Data_0* p6;
            if (p5 != nullptr) {
                p6 = p5;
            } else {
                Unk_24bb9d0_Data_0* r1 = Unk_3045e0(Unk_237e820, 0x18);
                if (r1 == nullptr) {
                    Unk_24bb9d0_Data_0* p7 = Unk_24bb9d0.field_0;
                    if (p7 == nullptr) {
                        return 0;
                    }
                    Unk_24bb9d0_Data_0* p8 = p7;
                    do {
                        if (p8->field_8 == a0) {
                            p8->field_10 |= 1;
                        }
                        Unk_24bb9d0_Data_0* p9 = p8->field_0;
                        p8 = p9;
                    } while (p8 != nullptr);
                    return 0;
                }
                r1->field_0 = Unk_24bb9d0.field_10;
                Unk_24bb9d0.field_10 = r1;
                p6 = r1;
            }
            Unk_24bb9d0_Data_0* p10 = Unk_24bb9d0.field_0;
            if (p10 == nullptr) {
                Unk_24bb9d0.field_8 = p6;
            }
            Unk_24bb9d0.field_10 = p6->field_0;
            void* p11 = &p6->field_8;
            p6->field_0 = p10;
            Unk_24bb9d0.field_0 = p6;
            ++Unk_24bb9d0.field_24;
            u32 r2 = Unk_30cdd0(p3->field_60, reinterpret_cast<u64>(p11), v2, v4);
            if (r2 == 1) {
                p6->field_c = a1;
                p6->field_8 = a0;
                p6->field_10_0 = 2;
                return r2;
            }
            Unk_24bb9d0_Data_0* p12 = Unk_24bb9d0.field_0;
            if (p12 != nullptr) {
                Unk_24bb9d0.field_0 = p12->field_0;
                if (Unk_24bb9d0.field_8 == p12) {
                    Unk_24bb9d0.field_8 = nullptr;
                }
                Unk_24bb9d0_Data_0* p13 = Unk_24bb9d0.field_18;
                if (p13 <= p12 && &p13[Unk_24bb9d0.field_20] > p12) {
                    p12->field_0 = Unk_24bb9d0.field_10;
                    Unk_24bb9d0.field_10 = p12;
                } else {
                    Unk_3047c0(Unk_237e820, p12);
                }
                --Unk_24bb9d0.field_24;
                return 0;
            }
        }
    }
    return 0;
}
