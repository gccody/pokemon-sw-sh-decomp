// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <typename T, typename F>
using Unk_Member = F T::*;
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
struct Unk_23a25e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_65f110_Result {
    u32 _0[0x1];
    u8 field_4[0xc];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_10, 0x10);
struct Unk_2777f60_Data {
    u64 _0[0x100];
    u64 field_800;
};
PKMN_OFFSET_ASSERT(Unk_2777f60_Data, field_800, 0x800);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_236d228() {}
};
struct Unk_23a2650 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23a2650() {}
};
struct Unk_6a56c0_Self_8;
struct Unk_6a56c0_Self {
    u64 _0[0x1];
    Unk_6a56c0_Self_8* field_8;
    Unk_Member<Unk_6a56c0_Self_8, void(u64)> field_10;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_6a56c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6a56c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6a56c0_Self, field_20, 0x20);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn

// 0x71006a56c0
void Unk_6a56c0(void* a0) {
    Unk_6a56c0_Self* self = static_cast<Unk_6a56c0_Self*>(a0);
    Unk_6a56c0_Self_8* p0 = self->field_8;
    (p0->*self->field_10)(self->field_20);
}
