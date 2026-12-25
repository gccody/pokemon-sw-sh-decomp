// Scope: common
#include <types.h>
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_149e3e0_S4 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_149e3e0_S4, field_58, 0x58);
struct Unk_149e3e0_S5 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_149e3e0_Self {
    u64 _0[0x120];
    s32 field_900;
    u8 _904[0x4];
    void* field_908;
    u8 _910[0x258];
    u8 field_b68[0x8];
    u8 field_b70[0x8];
    u8 field_b78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_149e3e0_Self, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_149e3e0_Self, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_149e3e0_Self, field_b68, 0xb68);
PKMN_OFFSET_ASSERT(Unk_149e3e0_Self, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_149e3e0_Self, field_b78, 0xb78);
struct Unk_149e3e0_S2 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_149e3e0_S2, field_0, 0x0);
struct Unk_149e3e0_S3 {
    u64 _0[0x122];
    Unk_149e3e0_S5* field_910;
    u8 _918[0xc0];
    void* field_9d8;
    u8 _9e0[0xc0];
    Unk_149e3e0_S4* field_aa0;
};
PKMN_OFFSET_ASSERT(Unk_149e3e0_S3, field_910, 0x910);
PKMN_OFFSET_ASSERT(Unk_149e3e0_S3, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_149e3e0_S3, field_aa0, 0xaa0);
struct Unk_149e3e0_S1 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_149e3e0_S1, field_e0, 0xe0);
struct Unk_149e3e0_S0 {
    Unk_149e3e0_S1* field_0;
    void* field_8;
    u8 _10[0x20];
};
PKMN_OFFSET_ASSERT(Unk_149e3e0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_149e3e0_S0, field_8, 0x8);
void Unk_1498f60(void*, u32, u32, void*, u8);
void Unk_149e5e0(void*, u32);

// 0x710149e3e0
void Unk_149e3e0(Unk_149e3e0_Self* a0, u32 a1, u64, u32 a3) {
    s32 v0 = a0->field_900;
    Unk_149e3e0_S0* p0 = &reinterpret_cast<Unk_149e3e0_S0*>(0x870 + reinterpret_cast<u8*>(a0))[v0];
    Unk_149e3e0_S1* p1 = p0->field_0;
    u32* p9;
    void* p2 = p1->field_e0;
    u32 v1 = static_cast<Unk_149e3e0_S2*>(p2)[a1].field_0;
    void* p4 = a0->field_908;
    Unk_149e3e0_S3* p3 =
        reinterpret_cast<Unk_149e3e0_S3*>(reinterpret_cast<Unk_Stride<0x8>*>(a0) + a3);
    void* p5;
    p5 = p3->field_9d8;
    Unk_1498f60(p4, v0 == 0 ? 0 : v0 != 1 ? 2 : 1, v1, p5, 0);
    void* p7 = p0->field_8;
    u8 v3 = static_cast<u8*>(p7)[a1];
    p3->field_aa0->field_58 = p3->field_aa0->field_58 & 0xfe | v3;
    s32 v4 = a0->field_900;
    Unk_149e3e0_S5* p8 = p3->field_910;
    if (v4 != 2) {
        if (v4 == 0) {
            p9 = reinterpret_cast<u32*>(a0->field_b68);
        } else {
            if (v4 != 1) {
                Unk_149e5e0(a0, a3);
                return;
            }
            p9 = reinterpret_cast<u32*>(a0->field_b70);
        }
    } else {
        p9 = reinterpret_cast<u32*>(a0->field_b78);
    }
    u32 v5 = *p9;
    p8->field_58_0 = v5 == a1;
    Unk_149e5e0(a0, a3);
}
