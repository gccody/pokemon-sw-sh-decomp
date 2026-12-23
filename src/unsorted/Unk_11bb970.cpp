// Scope: common
#include <string.h>
#include <types.h>
#include <new>
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_11bb970_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_11bb970_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11bb970_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11bb970_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_11bb970_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_11bb970_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_11bb970_Self, field_58, 0x58);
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
struct Unk_241fb08 {
    virtual void vf0();
    virtual void vf1();
    u64 field_8;
    alignas(16) u8 field_10[0x100];
};
struct Unk_241faa0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_241faa0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_241faa0 : Unk_241faa0_0, Unk_241faa0_48 {
    void vf0();
    Unk_241faa0() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71011bb970
void Unk_11bb970(void* a0, u64 a1) {
    Unk_11bb970_Self* self = static_cast<Unk_11bb970_Self*>(a0);
    self->field_38 = 0;
    new (self) Unk_236d378;
    self->field_40 = 0;
    memset(self->field_10, 0, 0x24);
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
    self->field_50 = 0;
    self->field_8 = v2;
    new (self) Unk_241faa0;
    self->field_58 = a1;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_241fb08();
}
