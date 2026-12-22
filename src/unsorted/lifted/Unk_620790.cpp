// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>

struct Unk_620d60;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_620790_Self {
    f64 field_0;
    f32 field_8;
    u32 field_c;
    f64 field_10;
    f32 field_18;
    u8 _1c[0x14];
};
PKMN_OFFSET_ASSERT(Unk_620790_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_620790_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_620790_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_620790_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_620790_Self, field_18, 0x18);
struct Unk_620ee0_Result {
    u64 _0[0x10];
    float32x4_t field_80;
    float32x4_t field_90;
    u8 _a0[0x8];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_620ee0_Result, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_620ee0_Result, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_620ee0_Result, field_a8, 0xa8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_630dd0_Self_8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self_8, field_58, 0x58);
struct Unk_630dd0_Self {
    u64 _0[0x1];
    Unk_630dd0_Self_8* field_8;
    u8 _10[0x8];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_630dd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_630dd0_Self, field_18, 0x18);
u32 Unk_620d60_get(const Unk_620d60*);
Unk_620ee0_Result* Unk_620ee0(void*, u32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;

// 0x7100620790
void Unk_620790(void* a0, void* a1) {
    Unk_620790_Self* self = static_cast<Unk_620790_Self*>(a0);
    if (Unk_620d60_get(static_cast<const Unk_620d60*>(a1)) == 0) {
        return;
    }
    Unk_620790_Self* p0 = self;
    u64 v0 = 0;
    do {
        Unk_620ee0_Result* r0 = Unk_620ee0(a1, static_cast<u32>(v0));
        if (r0 != nullptr) {
            float32x4_t v1 = r0->field_80;
            float32x4_t v2 = r0->field_90;
            vst1_f32(reinterpret_cast<f32*>(&p0->field_0), vget_low_f32(v1));
            p0->field_8 = vgetq_lane_f32(v1, 2);
            p0->field_c = r0->field_a8;
            vst1_f32(reinterpret_cast<f32*>(&p0->field_10), vget_low_f32(v2));
            p0->field_18 = vgetq_lane_f32(v2, 2);
        }
        u64 v3 = v0 + 1;
        p0 = p0 + 1;
        v0 = v3;
    } while (v0 < static_cast<u64>(Unk_620d60_get(static_cast<const Unk_620d60*>(a1))));
}

// 0x7100630dd0
u64 Unk_630dd0(void* a0, u64 a1) {
    Unk_630dd0_Self* self = static_cast<Unk_630dd0_Self*>(a0);
    Unk_630dd0_Self_8* p0 = self->field_8;
    Unk_630dd0_Self_8* p1 = p0;
    u64 v0 = a1;
    u64 v7;
    do {
        u32 v1 = Unk_2771620;
        u64 v2 = self->field_18;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = v2;
        ++r0->field_80;
        p1->field_50 = 0;
        p1->field_58 = 0;
        p1->field_40 = 0;
        p1->field_48 = 0;
        p1->field_30 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x38) = 0;
        p1->field_20 = 0;
        p1->field_28 = 0;
        p1->field_10 = 0;
        p1->field_18 = 0;
        p1->field_0 = 0;
        p1->field_8 = 0;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v6;
        if (r1 != nullptr) {
            u64 v4 = r1->field_80;
            if (v4 != 0) {
                u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) - 0x8)[v4];
                v6 = v5;
            } else {
                v6 = 0;
            }
        } else {
            v6 = 0;
        }
        if (v6 == 0) {
            u64 r2 = Unk_65d700();
            v7 = r2;
        } else {
            v7 = v6;
        }
        p1->field_28 = v7;
        p1->field_30 = 0;
        p1->field_38 = 0;
        --r0->field_80;
        Unk_630dd0_Self_8* p2 = self->field_8;
        self->field_8 = p2 + 1;
        p1 = p2 + 1;
        v0 = v0 - 1;
    } while (v0 != 0);
    return v7;
}
