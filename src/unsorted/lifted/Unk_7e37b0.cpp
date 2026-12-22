// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_23ac230_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23ac230 : Unk_236d378, Unk_23ac230_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23ac230(u64, u64, u64, u64, void*);
    u32 field_50;
    u8 field_54;
    u8 _55[0x3];
    u32 field_58;
    u8 _5c[0x4];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u16 field_78;
    u8 _7a[0x6];
    u64 field_80;
    u8 _88[0x10];
    u64 field_98;
    u8 _a0[0x10];
    u64 field_b0;
    u8 _b8[0x10];
    u64 field_c8;
    u8 _d0[0x10];
    u64 field_e0;
    u8 _e8[0x500];
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
    u64 field_608;
    u64 field_610;
    u64 field_618;
    u64 field_620;
};
PKMN_OFFSET_ASSERT(Unk_23ac230, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23ac230, field_620, 0x620);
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
void Unk_7f7080(u64);
void Unk_7e38e0(void*, void*);
void Unk_7e39f0(void*, void*);
extern u32 Unk_2771620;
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
}

// 0x71007e37b0
Unk_23ac230::Unk_23ac230(u64 a0, u64 a1, u64 a2, u64 a3, void* a4) : Unk_236d378() {
    field_50 = 0;
    field_54 = 0x31;
    field_58 = 0;
    field_60 = a0;
    field_68 = a2;
    field_70 = a3;
    field_618 = 0;
    field_610 = 0;
    field_608 = 0;
    field_600 = 0;
    field_5f8 = 0;
    field_78 = 1;
    field_620 = 0;
    field_5f0 = 0;
    field_5e8 = 0;
    Unk_7f7080(a1);
    field_80 = 0;
    field_98 = 0;
    field_b0 = 0;
    field_c8 = 0;
    field_e0 = 0;
    Unk_7e38e0(this, a4);
    Unk_7e39f0(this, a4);
    field_54 = 0;
    field_58 = 0;
}
