// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_27e0a38;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_101b7d0_Self_60;
struct Unk_101b7d0_Self {
    u64 _0[0xc];
    Unk_101b7d0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_101b7d0_Self, field_60, 0x60);
struct Unk_101b7d0_Self_60 {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_101b7d0_Self_60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_101b7d0_Self_60, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239a418;
struct Unk_101c3e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_101c3e0_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    void* field_60;
    Unk_101c3e0_Arg1* field_68;
    u64 field_70;
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
struct Unk_New {
    Unk_239a418* Unk_101c3e0(void*, void*, void*, void*);
};
struct Unk_24084e8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_24084e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24084e8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24084e8 : Unk_24084e8_0, Unk_24084e8_48, Unk_24084e8_50 {
    void vf0();
    Unk_24084e8() {}
};
struct Unk_101f2c0_Self {
    u64 _0[0x84];
    u32 field_420;
};
PKMN_OFFSET_ASSERT(Unk_101f2c0_Self, field_420, 0x420);
struct Unk_101f2c0_Arg1_18 {
    u8 field_0;
    u8 _1[0xf];
    u32* field_10;
};
PKMN_OFFSET_ASSERT(Unk_101f2c0_Arg1_18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_101f2c0_Arg1_18, field_10, 0x10);
struct Unk_101f2c0_Arg1 {
    u64 _0[0x3];
    Unk_101f2c0_Arg1_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_101f2c0_Arg1, field_18, 0x18);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_2771620;

// 0x710101b7d0
u64 Unk_101b7d0(Unk_27e0a38* a0) {
    Unk_101b7d0_Self* self = reinterpret_cast<Unk_101b7d0_Self*>(a0);
    Unk_101b7d0_Self_60* p0 = self->field_60;
    if (p0 == nullptr) {
        return 0;
    }
    u32 v0 = p0->field_8;
    if (v0 == 0) {
        return 0;
    }
    if (p0->field_4 != 0) {
        return reinterpret_cast<u64>(reinterpret_cast<u8*>(p0) + static_cast<u64>(v0));
    }
    return 0;
}

// 0x710101f2c0
void Unk_101f2c0(void* a0, void* a1) {
    Unk_101f2c0_Self* self = static_cast<Unk_101f2c0_Self*>(a0);
    Unk_101f2c0_Arg1* p1_ = static_cast<Unk_101f2c0_Arg1*>(a1);
    Unk_101f2c0_Arg1_18* p0 = p1_->field_18;
    if (!(p0->field_0 & 1)) {
        self->field_420 = *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p0) + 0x1);
        return;
    }
    self->field_420 = *p0->field_10;
}
