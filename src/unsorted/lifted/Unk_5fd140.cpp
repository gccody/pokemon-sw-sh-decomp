// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1789910;
namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_239b598_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_239b598 : Unk_236d378, Unk_239b598_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_239b598();
    u8 field_50[0x40];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x8];
    u8 field_e4[0xc];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u32 field_120;
    u8 _124[0x4];
    u32 field_128;
};
PKMN_OFFSET_ASSERT(Unk_239b598, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_239b598, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239b598, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239b598, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239b598, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239b598, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239b598, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239b598, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239b598, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_239b598, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239b598, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_239b598, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_239b598, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239b598, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239b598, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239b598, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_239b598, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_239b598, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239b598, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239b598, field_128, 0x128);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1789910_set(Unk_1789910*);
u64 Unk_65d700();
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
extern u32 Unk_2771620;
extern u8 Unk_2777160;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
    Unk_2777160 = 1;
}

// 0x71005fd140
Unk_239b598::Unk_239b598() : Unk_236d378() {
    Unk_1789910_set(reinterpret_cast<Unk_1789910*>(field_50));
    field_90 = 0;
    field_98 = 0;
    field_b8 = 0;
    field_c0 = 0;
    field_a0 = static_cast<u64>(-1);
    field_a8 = 0;
    field_b0 = 0;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v5;
    if (r1 != nullptr) {
        u64 v3 = r1->field_80;
        if (v3 != 0) {
            u64 v4 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) - 0x8)[v3];
            v5 = v4;
        } else {
            v5 = 0;
        }
    } else {
        v5 = 0;
    }
    u64 v6;
    if (v5 == 0) {
        u64 r2 = Unk_65d700();
        v6 = r2;
    } else {
        v6 = v5;
    }
    field_c8 = v6;
    field_d0 = 0;
    void* p0 = field_e4;
    field_d8 = 0;
    Unk_5cf8c0(static_cast<nn::os::LightEventType*>(p0), static_cast<nn::os::EventClearMode>(1),
               false);
    field_100 = 0;
    field_108 = 0;
    field_f0 = 0;
    field_f8 = 0;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v9;
    if (r3 != nullptr) {
        u64 v7 = r3->field_80;
        if (v7 != 0) {
            u64 v8 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r3) - 0x8)[v7];
            v9 = v8;
        } else {
            v9 = 0;
        }
    } else {
        v9 = 0;
    }
    u64 v10;
    if (v9 == 0) {
        u64 r4 = Unk_65d700();
        v10 = r4;
    } else {
        v10 = v9;
    }
    field_110 = v10;
    field_118 = 0;
    field_120 = 0;
    field_128 = 0;
}
