// Scope: common
#include <types.h>
struct Unk_14aaec0_Parts;
struct Unk_14eebe0;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_ef60c0_Self_5f0 {
    u64 _0[0x1c];
    void* field_e0;
    u64 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_ef60c0_Self_5f0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ef60c0_Self_5f0, field_e8, 0xe8);
struct Unk_ef60c0_Self_5d0;
struct Unk_ef60c0_Self {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x318];
    Unk_ef60c0_Self_5d0* field_5d0;
    u8 _5d8[0x4];
    u32 field_5dc;
    u8 _5e0[0x8];
    void* field_5e8;
    Unk_ef60c0_Self_5f0* field_5f0;
    u8 _5f8[0x98];
    u8 field_690;
    u8 _691[0x7];
    u8 field_698[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ef60c0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ef60c0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_ef60c0_Self, field_5dc, 0x5dc);
PKMN_OFFSET_ASSERT(Unk_ef60c0_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_ef60c0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_ef60c0_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_ef60c0_Self, field_698, 0x698);
struct Unk_ef60c0_Self_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef60c0_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef60c0_Self_5d0 {
    u64 _0[0x3f];
    Unk_ef60c0_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef60c0_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef0150_Result {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ef0150_Result, field_18, 0x18);
struct Unk_ef60c0_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ef60c0_S0, field_0, 0x0);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
u32 Unk_14f1f00(void*, u32);
u8 Unk_eefa60(s32, u8);
Unk_ef0150_Result* Unk_ef0150(u8);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x7100ef60c0
void Unk_ef60c0(void* a0) {
    Unk_ef60c0_Self* self = static_cast<Unk_ef60c0_Self*>(a0);
    for (u8 v0 = 0; v0 < 0xc; ++v0) {
        Unk_ef60c0_Self_5f0* p0 = self->field_5f0;
        u32 v1 = static_cast<u32>(p0->field_e8);
        if (v0 >= v1) {
            return;
        }
        void* p1 = self->field_5e8;
        u32 v2 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(p1)) + v0;
        void* p2 = self->field_5e8;
        u32 r0 = Unk_14f1f00(p2, v2);
        if ((r0 & 0xfc) <= 0xb) {
            u8 v3 = self->field_690;
            Unk_ef60c0_Self_5f0* p3 = self->field_5f0;
            void* p4 = p3->field_e0;
            u32 v4 = self->field_5dc;
            u64 v5 = static_cast<Unk_ef60c0_S0*>(p4)[v2].field_0;
            u64* p7;
            if (v3 == 0 || v4 != 1) {
                Unk_ef60c0_Self_5d0* p5 = self->field_5d0;
                Unk_ef60c0_Self_5d0_1f8* p6 = p5->field_1f8;
                u8 v6 = p6->field_58;
                p7 = reinterpret_cast<u64*>(
                    reinterpret_cast<u64>(reinterpret_cast<Unk_Stride<0x8>*>(self) +
                                          Unk_eefa60(v4, v6)) +
                    0x660);
            } else {
                p7 = reinterpret_cast<u64*>(self->field_698);
            }
            u64 v7 = *p7;
            u32 v8 = v5 == v7;
            Unk_ef0150_Result* r1 = Unk_ef0150(static_cast<u8>(r0));
            void* p8 = self->field_2b0;
            u64 v9 = r1->field_18;
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p8), v9)->field_58_0 = v8 != 0;
        }
    }
}
