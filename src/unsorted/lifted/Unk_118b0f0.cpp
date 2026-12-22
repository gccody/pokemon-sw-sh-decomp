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
struct Unk_118b0f0_Self_58;
struct Unk_118b0f0_Self_60;
struct Unk_241cf28_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_241cf28 : Unk_236d378, Unk_241cf28_48 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    void vf0();
    Unk_241cf28(void*, void*);
    u32 field_50;
    u8 _54[0x4];
    Unk_118b0f0_Self_58* field_58;
    Unk_118b0f0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_241cf28, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_241cf28, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_241cf28, field_60, 0x60);
struct Unk_118b0f0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_118b0f0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_118b0f0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118b0f0_Self_58, field_48, 0x48);
struct Unk_118b0f0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_118b0f0_Self_60, field_48, 0x48);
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

// 0x710118b0f0
Unk_241cf28::Unk_241cf28(void* a0, void* a1) : Unk_236d378() {
    Unk_118b0f0_Self_58** p1_ = static_cast<Unk_118b0f0_Self_58**>(a0);
    Unk_118b0f0_Self_60** p2_ = static_cast<Unk_118b0f0_Self_60**>(a1);
    field_50 = 0;
    Unk_118b0f0_Self_58* p0 = *p1_;
    field_58 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_118b0f0_Self_58_48*>(&p0->field_48)->vf2();
    }
    Unk_118b0f0_Self_60* p1 = *p2_;
    field_60 = p1;
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_118b0f0_Self_60_48*>(&p1->field_48)->vf2();
}
