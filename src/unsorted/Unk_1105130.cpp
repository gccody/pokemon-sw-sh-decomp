// Scope: common
#include <arm_neon.h>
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
struct Unk_1105130_Self_260;
struct Unk_1105130_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x28];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0xc];
    u8 field_60[0xe8];
    u64 field_148;
    u8 field_150[0x80];
    u8 field_1d0[0x80];
    u8 field_250[0x10];
    Unk_1105130_Self_260* field_260;
    u64 field_268;
};
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_1105130_Self, field_268, 0x268);
struct Unk_23f2df0_1e0 {
    Unk_23f2df0_1e0();
};
struct Unk_1105130_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_1105130_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1105130_Self_260, field_48, 0x48);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_2418848_0 {
    virtual ~Unk_2418848_0();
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_2418848_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2418848 : Unk_2418848_0, Unk_2418848_48 {
    ~Unk_2418848();
    Unk_2418848() {}
};
struct Unk_236d4b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4b8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101105130
u64 Unk_1105130(void* a0, u64 a1, void* a2) {
    Unk_1105130_Self* self = static_cast<Unk_1105130_Self*>(a0);
    Unk_1105130_Self_260** p2_ = static_cast<Unk_1105130_Self_260**>(a2);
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
    self->field_50 = 0;
    self->field_8 = v2;
    new (self) Unk_2418848;
    new (reinterpret_cast<Unk_23f2df0_1e0*>(self->field_60)) Unk_23f2df0_1e0();
    memset(self->field_1d0, 0, 0x20);
    memset(self->field_150, 0, 0x20);
    new (reinterpret_cast<u8*>(self) + 0x140) Unk_236d4b8;
    memset(self->field_250, 0, 0x10);
    self->field_148 = 0;
    Unk_1105130_Self_260* p0 = *p2_;
    self->field_260 = p0;
    u64 v3;
    if (p0 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_1105130_Self_260_48*>(&p0->field_48)->vf2();
        v3 = r1;
    } else {
        v3 = 0;
    }
    self->field_268 = a1;
    return v3;
}
