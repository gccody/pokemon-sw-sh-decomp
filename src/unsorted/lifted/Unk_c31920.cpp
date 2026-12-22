// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_Table;
struct Unk_c31920_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c31920_Local38, field_0, 0x0);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_c31920_Self_5d0;
struct Unk_c31920_Self {
    u8 _0[0x2b0];
    void* field_2b0;
    u8 _2b8[0x318];
    Unk_c31920_Self_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
};
PKMN_OFFSET_ASSERT(Unk_c31920_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c31920_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c31920_Self, field_5dc, 0x5dc);
struct Unk_c31920_Self_5d0_278 {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_c31920_Self_5d0_278, field_58, 0x58);
struct Unk_c20e60_Result {
    u8 _0[0x38];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_c20e60_Result, field_38, 0x38);
struct Unk_c31920_Self_5d0 {
    u8 _0[0x60];
    u8 field_60[0x218];
    Unk_c31920_Self_5d0_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_c31920_Self_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c31920_Self_5d0, field_278, 0x278);
struct Unk_c31920_S0 {
    u8 _0[0x60];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_c31920_S0, field_60, 0x60);
struct Unk_c25c20_Result {
    u8 _0[0x10];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c25c20_Result, field_10, 0x10);
struct Unk_b6f8c0 {
    void Unk_b6ff20(s32);
};
struct Unk_c33910_Self {
    u8 _0[0x58];
    u8 field_58[0x91];
    u8 field_e9;
};
PKMN_OFFSET_ASSERT(Unk_c33910_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c33910_Self, field_e9, 0xe9);
Unk_c25c20_Result* Unk_c25c20(u64, void*, void*);
void* Unk_c21040(const u64&, const u8&);
u32 Unk_c213f0(const Unk_Table*, const Unk_b6f8c0&);
s32 Unk_c21aa0(const u32&);
Unk_c20e60_Result* Unk_c20e60(const u8&);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x7100c31920
void Unk_c31920(void* a0, void* a1, void* a2) {
    Unk_c31920_Self* self = static_cast<Unk_c31920_Self*>(a0);
    u32 v0 = self->field_5dc;
    Unk_c31920_Local38 l0;
    u32 v2;
    if (v0 == 0xb) {
        Unk_c31920_Self_5d0* p0 = self->field_5d0;
        Unk_c25c20_Result* r0 =
            Unk_c25c20(reinterpret_cast<u64>(p0->field_60), &self->field_5dc, a1);
        Unk_c31920_Self_5d0* p1 = self->field_5d0;
        Unk_c31920_Self_5d0_278* p2 = p1->field_278;
        u8 v1 = p2->field_58;
        l0.field_0 = v1;
        void* r1 = Unk_c21040(*&r0->field_10, *reinterpret_cast<u8*>(&l0));
        Unk_c31920_Self_5d0* p3 = self->field_5d0;
        Unk_c31920_Self_5d0_278* p4 = p3->field_278;
        u32 r2 = Unk_c213f0(static_cast<const Unk_Table*>(r1),
                            *reinterpret_cast<Unk_b6f8c0*>(&p4->field_58));
        v2 = r2;
    } else {
        s32 r3 = Unk_c21aa0(*&self->field_5dc);
        Unk_c31920_Self_5d0* p5 = self->field_5d0;
        Unk_c31920_Self_5d0_278* p6 = p5->field_278;
        u64 v3 = reinterpret_cast<Unk_c31920_S0*>(reinterpret_cast<u64>(p6) +
                                                  (static_cast<s64>(r3) << 3))
                     ->field_60;
        Unk_c25c20_Result* r4 =
            Unk_c25c20(reinterpret_cast<u64>(p5->field_60), &self->field_5dc, a1);
        u64 v4 = r4->field_10;
        v2 = v3 == v4;
    }
    Unk_c20e60_Result* r5 = Unk_c20e60(*static_cast<u8*>(a2));
    void* p7 = self->field_2b0;
    u64 v5 = r5->field_38;
    *reinterpret_cast<u64*>(&l0) = v5;
    Unk_14aad40_Result* r6 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p7), *reinterpret_cast<u64*>(&l0));
    u8 v6 = r6->field_58;
    r6->field_58 = v6 & -2 | v2 & 1;
}

// 0x7100c33910
void Unk_c33910(void* a0, u32 a1) {
    Unk_c33910_Self* self = static_cast<Unk_c33910_Self*>(a0);
    reinterpret_cast<Unk_b6f8c0*>(self->field_58)->Unk_b6ff20(a1);
    self->field_e9 = 1;
}
