// Scope: common
#include <types.h>
struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_eef950_Set;
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_ef4b60_Self_5d0_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_ef4b60_Self_5d0_1f8, field_58, 0x58);
struct Unk_ef02a0_Result {
    u64 field_0;
    u8 _8[0x18];
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_ef02a0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef02a0_Result, field_20, 0x20);
struct Unk_ef4b60_Self_5d0 {
    u64 _0[0xc];
    u32* field_60;
    u8 _68[0x190];
    Unk_ef4b60_Self_5d0_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_ef4b60_Self_5d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ef4b60_Self_5d0, field_1f8, 0x1f8);
struct Unk_ef0170_Result {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ef0170_Result, field_8, 0x8);
struct Unk_ef4b60_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x318];
    Unk_ef4b60_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_ef4b60_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ef4b60_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_ef4b60_Self, field_5d0, 0x5d0);
u8 Unk_eefa10(s32, u8);
u32 Unk_eefba0(u8, s32, u8);
u8 Unk_ef02c0(s32);
Unk_ef02a0_Result* Unk_ef02a0(u8);
void Unk_e83930(Unk_23f4760*, const u64&, f32);
bool Unk_eef950(const Unk_eef950_Set*, s32);
Unk_ef0170_Result* Unk_ef0170(s32, u8);
void Unk_e83430_call(const Unk_e83430*, void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x7100ef4b60
void Unk_ef4b60(void* a0) {
    Unk_ef4b60_Self* self = static_cast<Unk_ef4b60_Self*>(a0);
    Unk_ef4b60_Self_5d0* p0 = self->field_5d0;
    Unk_ef4b60_Self_5d0_1f8* p1 = p0->field_1f8;
    u32* p2 = p0->field_60;
    u8 v0 = p1->field_58;
    u8 r0 = Unk_eefa10(*p2, v0);
    u64 l0;
    u8 v4;
    if (static_cast<bool>(r0)) {
        u8 v1 = 0;
        do {
            u32 r1 = Unk_eefba0(v1, *self->field_5d0->field_60, v0);
            u32 v2 = Unk_ef02c0(r1);
            l0 = Unk_ef02a0(v1)->field_20;
            Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), l0, static_cast<f32>(v2));
            if (!Unk_eef950(reinterpret_cast<const Unk_eef950_Set*>(self->field_5d0->field_60),
                            r1)) {
                l0 = Unk_ef0170(r1, self->field_5d0->field_1f8->field_58)->field_8;
                Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &l0);
            }
            u8 v3 = v1 + 1;
            v1 = v3;
        } while (v1 < r0);
        if (r0 > 4) {
            return;
        }
        v4 = r0;
    } else {
        v4 = r0;
    }
    do {
        Unk_ef02a0_Result* r2 = Unk_ef02a0(v4);
        void* p3 = self->field_2b0;
        l0 = r2->field_0;
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p3), l0)->field_58_0 = false;
        u8 v5 = v4 + 1;
        v4 = v5;
    } while (v4 < 5);
}
