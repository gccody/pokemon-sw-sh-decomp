// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_c2ff30_Self_5d0;
struct Unk_c2ff30_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x318];
    Unk_c2ff30_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_c2ff30_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c2ff30_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c2ff30_Self, field_5d0, 0x5d0);
struct Unk_c2ff30_Self_5d0 {
    u64 _0[0x50];
    u32* field_280;
};
PKMN_OFFSET_ASSERT(Unk_c2ff30_Self_5d0, field_280, 0x280);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
void Unk_c2e050(void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);

// 0x7100c2ff30
void Unk_c2ff30(void* a0) {
    Unk_c2ff30_Self* self = static_cast<Unk_c2ff30_Self*>(a0);
    Unk_c2ff30_Self_5d0* p0 = self->field_5d0;
    u32* p1 = p0->field_280;
    u32 v0 = *p1;
    if (v0 == 2) {
        void* p2 = self->field_2b0;
        Unk_14aad40_Result* r0 =
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p2), 0x842f8498cdd9ad09);
        u8 v1 = r0->field_58;
        r0->field_58 = v1 | 1;
        Unk_c2e050(self);
    } else {
        if (v0 == 1) {
            void* p3 = self->field_2b0;
            Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p3), 0x842f8498cdd9ad09)->field_58_0 =
                false;
        }
    }
    Unk_c2ff30_Self_5d0* p4 = self->field_5d0;
    u32* p5 = p4->field_280;
    u32 v2 = *p5;
    void* p6 = self->field_2b0;
    Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(p6), 0x59ee533072e36b31)->field_58_0 =
        v2 == 1;
    Unk_c2ff30_Self_5d0* p7 = self->field_5d0;
    u32* p8 = p7->field_280;
    u32 v3 = *p8;
    f32 v4 = v3 == 2 ? 1.0f : 0.0f;
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), 0xb0d9d76a71ba8c64, v4);
}
