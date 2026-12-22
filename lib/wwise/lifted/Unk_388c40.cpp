// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_388c40_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_388c40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_388c40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_388c40_Self, field_c, 0xc);
struct Unk_388c40_S1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_388c40_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_388c40_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_388c40_S1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_388c40_S1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_388c40_S1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_388c40_S1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_388c40_S1, field_38, 0x38);
struct Unk_388c40_S0 {
    u64 field_0;
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_388c40_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_388c40_S0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_388c40_S0, field_38, 0x38);
struct Unk_388c40_S2 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u8 field_18;
    u8 _19[0x7];
    u8 field_20;
    u8 _21[0x7];
    u64 field_28;
    u64 field_30;
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_388c40_S2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_388c40_S2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_388c40_S2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_388c40_S2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_388c40_S2, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_388c40_S2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_388c40_S2, field_38, 0x38);
bool Unk_388d70(void*, u32);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7100388c40
void* Unk_388c40(void* a0, u32 a1) {
    Unk_388c40_Self* self = static_cast<Unk_388c40_Self*>(a0);
    u32 v0 = self->field_8;
    if (v0 >= self->field_c) {
        if (!Unk_388d70(self, 1)) {
            return nullptr;
        }
    }
    if (v0 >= self->field_c) {
        return nullptr;
    }
    void* p0 = self->field_0;
    u32 v1 = self->field_8;
    Unk_388c40_S0* p1 = reinterpret_cast<Unk_388c40_S0*>(static_cast<Unk_Stride<0x40>*>(p0) + v1);
    self->field_8 = v1 + 1;
    if (p1 != nullptr) {
        Unk_388c40_S1* p2 = &static_cast<Unk_388c40_S1*>(p0)[v1];
        p1->field_0 = 0;
        p2->field_8 = 0;
        p2->field_10 = 0;
        p2->field_18 = -1;
        p2->field_20 = -1;
        p2->field_28 = 0;
        p2->field_30 = 0;
        p2->field_38 = 0;
    }
    void* p3 = self->field_0;
    Unk_388c40_S0* p4 = reinterpret_cast<Unk_388c40_S0*>(static_cast<Unk_Stride<0x40>*>(p3) + a1);
    Unk_388c40_S0* p8;
    void* p9;
    if (p1 > p4) {
        Unk_388c40_S0* p5 = p1;
        void* p6;
        Unk_388c40_S0* p7;
        do {
            memcpy(p5, reinterpret_cast<const void*>(reinterpret_cast<u8*>(p5) - 0x40), 0x30);
            p5->field_30 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p5) - 0x10);
            p5->field_38 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p5) - 0x8);
            p6 = self->field_0;
            p7 = reinterpret_cast<Unk_388c40_S0*>(static_cast<Unk_Stride<0x40>*>(p6) + a1);
            p5 = reinterpret_cast<Unk_388c40_S0*>(reinterpret_cast<u8*>(p5) - 0x40);
        } while (p5 > p7);
        p8 = p7;
        p9 = p6;
    } else {
        p8 = p4;
        p9 = p3;
    }
    void* p12;
    if (p8 != nullptr) {
        Unk_388c40_S2* p10 = &static_cast<Unk_388c40_S2*>(p9)[a1];
        p8->field_0 = 0;
        p10->field_8 = 0;
        p10->field_10 = 0;
        p10->field_18 = -1;
        p10->field_20 = -1;
        p10->field_28 = 0;
        p10->field_30 = 0;
        p10->field_38 = 0;
        void* p11 = self->field_0;
        p12 = p11;
    } else {
        p12 = p9;
    }
    return static_cast<Unk_Stride<0x40>*>(p12) + a1;
}
