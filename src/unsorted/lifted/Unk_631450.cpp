// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_631450_Self_8 {
    u64 field_0;
    u8 field_8[0x10];
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
    u32 field_30;
    u8 _34[0x4];
};
PKMN_OFFSET_ASSERT(Unk_631450_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_631450_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_631450_Self_8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_631450_Self_8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_631450_Self_8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_631450_Self_8, field_30, 0x30);
struct Unk_631450_Self {
    u64 _0[0x1];
    Unk_631450_Self_8* field_8;
    u8 _10[0x8];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_631450_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_631450_Self, field_18, 0x18);
struct Unk_63bd60_Self_0_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63bd60_Self_0_10;
struct Unk_63bd60_Self_0_18;
struct Unk_63bd60_Self_0_28;
struct Unk_63bd60_Self_0_30;
struct Unk_63bd60_Self_0 {
    u64 field_0;
    u8 _8[0x8];
    Unk_63bd60_Self_0_10* field_10;
    Unk_63bd60_Self_0_18* field_18;
    u8 _20[0x8];
    Unk_63bd60_Self_0_28* field_28;
    Unk_63bd60_Self_0_30* field_30;
    u8 _38[0x1b8];
};
PKMN_OFFSET_ASSERT(Unk_63bd60_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_63bd60_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_63bd60_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_63bd60_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_63bd60_Self_0, field_30, 0x30);
struct Unk_63bd60_Self_0_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63bd60_Self_0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63bd60_Self_0_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63bd60_Self_18;
struct Unk_63bd60_Self {
    Unk_63bd60_Self_0* field_0;
    Unk_63bd60_Self_0* field_8;
    u64 field_10;
    Unk_63bd60_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_63bd60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_63bd60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_63bd60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_63bd60_Self, field_18, 0x18);
struct Unk_63bd60_Self_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_63bd60_Self_0_30 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63bd60_Self_0_30, field_48, 0x48);
struct Unk_63bd60_Self_0_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63bd60_Self_0_28, field_48, 0x48);
struct Unk_63bd60_Self_0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63bd60_Self_0_18, field_48, 0x48);
struct Unk_63bd60_Self_0_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63bd60_Self_0_10, field_48, 0x48);
struct Unk_651870_Return {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    u8 _14[0xc];
    u64 field_20;
    u64 field_28;
    f32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_651870_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_651870_Return, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_651870_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_651870_Return, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_651870_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_651870_Return, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_651870_Return, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_651870_Return, field_30, 0x30);
struct Unk_651870_Self {
    u64 _0[0x2e];
    u8 field_170;
    u8 _171[0x1f];
    u32* field_190;
};
PKMN_OFFSET_ASSERT(Unk_651870_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_651870_Self, field_190, 0x190);
struct Unk_651870_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_651870_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_651870_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_651870_S0, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_651870_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_651870_S0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_651870_S0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_651870_S0, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_651870_S0, field_10, 0x10);
struct Unk_651870_S1 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_651870_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_651870_S1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_651870_S1, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
extern u32 Unk_2771620;
void Unk_682dd0(void*);

// 0x7100631450
u64 Unk_631450(void* a0, u64 a1) {
    Unk_631450_Self* self = static_cast<Unk_631450_Self*>(a0);
    Unk_631450_Self_8* p0 = self->field_8;
    Unk_631450_Self_8* p1 = p0;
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
        p1->field_0 = 0;
        memset(p1->field_8, 0, 0x30);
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
        p1->field_18 = v7;
        p1->field_20 = 0;
        p1->field_28 = 0;
        p1->field_30 = 0;
        --r0->field_80;
        Unk_631450_Self_8* p2 = self->field_8;
        self->field_8 = p2 + 1;
        p1 = p2 + 1;
        v0 = v0 - 1;
    } while (v0 != 0);
    return v7;
}

// 0x710063bd60
void Unk_63bd60(void* a0) {
    Unk_63bd60_Self* self = static_cast<Unk_63bd60_Self*>(a0);
    Unk_63bd60_Self_0* p0 = self->field_0;
    if (p0 == nullptr) {
        return;
    }
    Unk_63bd60_Self_0* p1 = self->field_8;
    Unk_63bd60_Self_0* p9;
    if (p1 != p0) {
        Unk_63bd60_Self_0* p2 = p1;
        do {
            Unk_63bd60_Self_0_30* p3 =
                reinterpret_cast<Unk_63bd60_Self_0*>(reinterpret_cast<u8*>(p2) - 0x6b0)[3].field_30;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_63bd60_Self_0_30_48*>(&p3->field_48)->vf3();
                reinterpret_cast<Unk_63bd60_Self_0*>(reinterpret_cast<u8*>(p2) - 0x6b0)[3]
                    .field_30 = nullptr;
            }
            Unk_63bd60_Self_0_28* p4 =
                reinterpret_cast<Unk_63bd60_Self_0*>(reinterpret_cast<u8*>(p2) - 0x6b0)[3].field_28;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_63bd60_Self_0_28_48*>(&p4->field_48)->vf3();
                reinterpret_cast<Unk_63bd60_Self_0*>(reinterpret_cast<u8*>(p2) - 0x6b0)[3]
                    .field_28 = nullptr;
            }
            Unk_63bd60_Self_0_18* p5 =
                reinterpret_cast<Unk_63bd60_Self_0*>(reinterpret_cast<u8*>(p2) - 0x6b0)[3].field_18;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_63bd60_Self_0_18_48*>(&p5->field_48)->vf3();
                reinterpret_cast<Unk_63bd60_Self_0*>(reinterpret_cast<u8*>(p2) - 0x6b0)[3]
                    .field_18 = nullptr;
            }
            Unk_63bd60_Self_0_10* p6 =
                reinterpret_cast<Unk_63bd60_Self_0*>(reinterpret_cast<u8*>(p2) - 0x6b0)[3].field_10;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_63bd60_Self_0_10_48*>(&p6->field_48)->vf3();
                reinterpret_cast<Unk_63bd60_Self_0*>(reinterpret_cast<u8*>(p2) - 0x6b0)[3]
                    .field_10 = nullptr;
            }
            u64 v0 =
                reinterpret_cast<Unk_63bd60_Self_0*>(reinterpret_cast<u8*>(p2) - 0x6b0)[3].field_0;
            Unk_63bd60_Self_0* p7 =
                reinterpret_cast<Unk_63bd60_Self_0*>(reinterpret_cast<u8*>(p2) - 0x6b0);
            u64 v1 = v0;
            while (v1 != 0) {
                u64 v2 = v1 - 1;
                Unk_682dd0(p7);
                p7 = p7 + 1;
                v1 = v2;
            }
            p2 = reinterpret_cast<Unk_63bd60_Self_0*>(reinterpret_cast<u8*>(p2) - 0x6b0);
        } while (static_cast<void*>(p2) != p0);
        Unk_63bd60_Self_0* p8 = self->field_0;
        p9 = p8;
    } else {
        p9 = p0;
    }
    self->field_8 = p0;
    self->field_18->vf3(p9, self->field_10 - reinterpret_cast<u64>(p9), 0x10);
}

// 0x7100651870
Unk_651870_Return Unk_651870(void* a0) {
    Unk_651870_Self* self = static_cast<Unk_651870_Self*>(a0);
    Unk_651870_Return result;
    s32* p1;
    if (self->field_170 != 0) {
        u32* p0 = self->field_190;
        p1 = reinterpret_cast<s32*>(reinterpret_cast<u8*>(p0) + static_cast<u64>(*p0));
    } else {
        p1 = nullptr;
    }
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0x4) = 2;
    result.field_0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&result) + 0xc) = 0;
    result.field_30 = 1.0f;
    result.field_20 = 0;
    result.field_28 = 0;
    Unk_651870_S0* p2 = reinterpret_cast<Unk_651870_S0*>(reinterpret_cast<u64>(p1) - *p1);
    u16 v0 = p2->field_0;
    u16 v1 = p2->field_4;
    u32 v2;
    if (static_cast<u64>(v1) != 0) {
        v2 = reinterpret_cast<u8*>(p1)[v1] != 0;
    } else {
        v2 = v1;
    }
    result.field_0 = v2;
    u16 v3 = p2->field_6;
    u32 v5;
    if (static_cast<u64>(v3) != 0) {
        u32 v4 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v3));
        v5 = v4;
    } else {
        v5 = v3;
    }
    result.field_4 = v5;
    u16 v6 = p2->field_8;
    f32 v8;
    if (static_cast<u64>(v6) != 0) {
        f32 v7 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v6));
        v8 = v7;
    } else {
        v8 = 0.0f;
    }
    result.field_8 = v8;
    u16 v9 = p2->field_a;
    f32 v11;
    if (static_cast<u64>(v9) != 0) {
        f32 v10 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v9));
        v11 = v10;
    } else {
        v11 = 0.0f;
    }
    result.field_c = v11;
    u16 v12 = p2->field_c;
    f32 v14;
    if (static_cast<u64>(v12) != 0) {
        f32 v13 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v12));
        v14 = v13;
    } else {
        v14 = 0.0f;
    }
    result.field_10 = v14;
    u16 v15 = p2->field_e;
    Unk_651870_S1* p3 =
        reinterpret_cast<Unk_651870_S1*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v15));
    Unk_651870_S1* p4 = v15 == 0 ? nullptr : p3;
    *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(&result) + 0x20) = vsetq_lane_f32(
        p3->field_8,
        vsetq_lane_f32(p4->field_4, vsetq_lane_f32(p3->field_0, vdupq_n_f32(0.0f), 0), 1), 2);
    f32 v16;
    if (v0 < 0x11) {
        v16 = 0.0f;
    } else {
        u16 v17 = p2->field_10;
        if (static_cast<u64>(v17) != 0) {
            f32 v18 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p1) + static_cast<u64>(v17));
            v16 = v18;
        } else {
            v16 = 0.0f;
        }
    }
    result.field_30 = v16;
    return result;
}
