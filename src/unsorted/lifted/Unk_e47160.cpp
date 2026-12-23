// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_e47160_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u64 field_50;
    u16 field_58;
    u8 field_5a;
    u8 field_5b[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e47160_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e47160_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e47160_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e47160_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e47160_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e47160_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e47160_Self, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_e47160_Self, field_5b, 0x5b);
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
struct Unk_23f1f08_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    u8 _8[0x40];
};
struct Unk_23f1f08_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f1f08 : Unk_23f1f08_0, Unk_23f1f08_48 {
    void vf0();
    Unk_23f1f08() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100e47160
void Unk_e47160(void* a0) {
    Unk_e47160_Self* self = static_cast<Unk_e47160_Self*>(a0);
    new (self) Unk_236d378;
    self->field_38 = 0;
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
    self->field_58 = 0x100;
    new (self) Unk_23f1f08;
    memset(self->field_5b, 0, 0x9);
    self->field_5a = 1;
    self->field_8 = v2;
    self->field_50 = 0;
}
