// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239a418;
struct Unk_10dfb30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
    Unk_10dfb30_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
struct Unk_2415990_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_2415990_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2415990_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2415990 : Unk_2415990_0, Unk_2415990_48, Unk_2415990_50 {
    void vf0();
    Unk_2415990() {}
};
struct Unk_10e2ea0_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10e2ea0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10e2ea0_Self_0, field_80, 0x80);
struct Unk_10e2ea0_Self {
    Unk_10e2ea0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10e2ea0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10e2ea0_Self, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;

// 0x71010dfb30
Unk_239a418* Unk_10dfb30(void*, void* a1) {
    Unk_10dfb30_Arg1* p1_ = static_cast<Unk_10dfb30_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x8f0, 8);
    if (r1 != nullptr) {
        memset(r1, 0, 0x8f0);
        new (r1) Unk_239a418();
        new (r1) Unk_2415990;
        r1->field_60 = 0;
        r1->field_68 = 0;
        memset(r1->field_70, 0, 0x87f);
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x8f0;
        r1->field_20 = 8;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    memset(nullptr, 0, 0x8f0);
    new (nullptr) Unk_239a418();
    __builtin_trap();
}

// 0x71010e2ea0
void Unk_10e2ea0(void* a0) {
    Unk_10e2ea0_Self* self = static_cast<Unk_10e2ea0_Self*>(a0);
    Unk_10e2ea0_Self_0* p0 = self->field_0;
    u64 v0 = self->field_8 + 0x60;
    reinterpret_cast<void (*)(void*, u64)>(p0->field_60)(p0->field_80, v0);
}
