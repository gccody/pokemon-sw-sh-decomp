// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_236d838_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_236d838 : Unk_236d378, Unk_236d838_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_236d838();
    u8 _50[0x4];
    u8 field_54[0xc];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u32 field_88;
    u8 _8c[0x4];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u32 field_a8;
    u8 _ac[0x4];
    u64 field_b0;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_236d838, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_236d838, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_236d838, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_236d838, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_236d838, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_236d838, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_236d838, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_236d838, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_236d838, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_236d838, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_236d838, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_236d838, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_236d838, field_b8, 0xb8);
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
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
u64 Unk_65d700();
extern u32 Unk_2771620;
extern u8 Unk_24ba769;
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
    Unk_24ba769 = 1;
}

// 0x710000c870
Unk_236d838::Unk_236d838() : Unk_236d378() {
    Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(field_54),
               static_cast<nn::os::EventClearMode>(1), false);
    field_68 = 0;
    field_70 = 0;
    field_60 = 0;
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
    field_78 = v6;
    field_80 = 0;
    field_88 = 0;
    field_90 = 0;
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
    field_98 = v10;
    field_a0 = 0;
    field_a8 = 0;
    field_b0 = 0;
    field_b8 = 0x3f800000;
}
