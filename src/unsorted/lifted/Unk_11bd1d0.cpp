// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_11bd1d0_Self_b8 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self_b8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self_b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self_b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self_b8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self_b8, field_20, 0x20);
struct Unk_11bd1d0_Self {
    u64 _0[0x16];
    u8 field_b0[0x8];
    Unk_11bd1d0_Self_b8* field_b8;
    Unk_11bd1d0_Self_b8* field_c0;
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Self, field_c8, 0xc8);
struct Unk_11bd1d0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bd1d0_Arg1, field_20, 0x20);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_11bdec0(void*, void*);
extern u32 Unk_2771620;

// 0x71011bd1d0
void Unk_11bd1d0(void* a0, void* a1) {
    Unk_11bd1d0_Self* self = static_cast<Unk_11bd1d0_Self*>(a0);
    Unk_11bd1d0_Arg1* p1_ = static_cast<Unk_11bd1d0_Arg1*>(a1);
    Unk_11bd1d0_Self_b8* p0 = self->field_b8;
    Unk_11bd1d0_Self_b8* p1 = self->field_c0;
    if (p0 != p1) {
        u64 v0 = self->field_c8;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r0->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v2] = v0;
        u64 v3 = r0->field_80;
        r0->field_80 = v3 + 1;
        p0->field_10 = 0;
        p0->field_18 = 0;
        p0->field_0 = 0;
        p0->field_8 = 0;
        u64 v4 = p1_->field_10;
        if (v4 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v4)(p1_->field_20, p0->field_20);
            *reinterpret_cast<Unk_Block<0x20>*>(p0) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
        }
        u64 v5 = r0->field_80;
        r0->field_80 = v5 - 1;
        Unk_11bd1d0_Self_b8* p2 = self->field_b8;
        self->field_b8 = p2 + 1;
        return;
    }
    Unk_11bdec0(self->field_b0, p1_);
}
