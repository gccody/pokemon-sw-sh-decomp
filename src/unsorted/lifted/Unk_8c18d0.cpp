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
struct Unk_23bab98_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23bab98 : Unk_236d378, Unk_23bab98_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_23bab98();
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u8 field_70;
    u8 _71[0x7];
    u64 field_78;
    u64 field_80;
    bool field_88;
    u8 _89[0x3];
    u32 field_8c;
    u16 field_90;
    u8 _92[0x6];
    u64 field_98;
    bool field_a0;
    u8 _a1[0x7];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_23bab98, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23bab98, field_a8, 0xa8);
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

// 0x71008c18d0
Unk_23bab98::Unk_23bab98() : Unk_236d378() {
    field_60 = 0xe;
    field_78 = 0;
    field_80 = 0;
    field_50 = 0;
    field_58 = 0;
    field_68 = 0;
    field_8c = 0;
    field_90 = 0;
    field_98 = 0;
    field_a0 = false;
    field_88 = false;
    field_70 = 5;
    field_a8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(this) + 0xac) = 0;
}
