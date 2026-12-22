// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_7c2d80_Main;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_8ac5f0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_8ac5f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8ac5f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ac5f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8ac5f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_8ac5f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_8ac5f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_8ac5f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_8ac5f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_8ac5f0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_8ac5f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_8ac5f0_Self, field_60, 0x60);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23b9b20_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23b9b20_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23b9b20 : Unk_23b9b20_0, Unk_23b9b20_48 {
    void vf0();
    Unk_23b9b20() {}
};
struct Unk_8ac6d0_S0 {
    u64 _0[0xc];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_8ac6d0_S0, field_60, 0x60);
struct Unk_8ac6d0_Self {
    u64 _0[0xb];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_8ac6d0_Self, field_58, 0x58);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
bool Unk_8ac820_call(void*, u32, u32);
u32 Unk_7ccf30(const Unk_7c2d80_Main*, u8);

// 0x71008ac5f0
void Unk_8ac5f0(void* a0, u64 a1) {
    Unk_8ac5f0_Self* self = static_cast<Unk_8ac5f0_Self*>(a0);
    self->field_38 = 0;
    new (self) Unk_236d378;
    self->field_40 = 0;
    self->field_30 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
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
    new (self) Unk_23b9b20;
    self->field_50 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x67) = 0;
    self->field_58 = a1;
    self->field_60 = 0;
    self->field_8 = v2;
}

// 0x71008ac6d0
bool Unk_8ac6d0(void* a0, void* a1, u8 a2, u32 a3) {
    Unk_8ac6d0_Self* self = static_cast<Unk_8ac6d0_Self*>(a0);
    if (a2 > 4) {
        return false;
    }
    if (static_cast<s32>(a3) > 2) {
        return false;
    }
    if (reinterpret_cast<Unk_8ac6d0_S0*>(
            reinterpret_cast<u8*>(self) +
            reinterpret_cast<u64>(
                static_cast<Unk_Stride<0x2>*>(reinterpret_cast<void*>(static_cast<u64>(a2))) + a2) +
            static_cast<u64>(a3))
            ->field_60 != 0) {
        return false;
    }
    return Unk_8ac820_call(a1, Unk_7ccf30(static_cast<const Unk_7c2d80_Main*>(self->field_58), a2),
                           a3);
}
