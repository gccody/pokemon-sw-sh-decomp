// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23994d8;
struct Unk_6ca0e0_Self_10_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23994d8* vf2(u64, u64);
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
struct Unk_6ca0e0_Self_10_630_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23994d8 {
    Unk_23994d8(u64);
    u64 _0[0x1];
    Unk_6ca0e0_Self_10_8* field_8;
    Unk_23994d8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    Unk_6ca0e0_Self_10_630_48 field_48;
    u8 _50[0x2b0];
    struct {
        u64 field_300;
        u64 field_308;
        u64 field_310;
        u64 field_318;
    };
    u8 field_320[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23994d8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23994d8, field_320, 0x320);
struct Unk_6ca0e0_Self_10 {
    u64 _0[0x1];
    Unk_6ca0e0_Self_10_8* field_8;
    u8 _10[0x620];
    Unk_23994d8* field_630;
};
PKMN_OFFSET_ASSERT(Unk_6ca0e0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6ca0e0_Self_10, field_630, 0x630);
struct Unk_6ca0e0_Self {
    u64 _0[0x2];
    Unk_6ca0e0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6ca0e0_Self, field_10, 0x10);
struct Unk_23f4118_0 {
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
    u8 _8[0x40];
};
struct Unk_23f4118_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    u8 _50[0x8];
};
struct Unk_23f4118_58 {
    virtual void vf58_0();
    virtual void vf58_1();
    virtual void vf58_2();
};
struct Unk_23f4118 : Unk_23f4118_0, Unk_23f4118_48, Unk_23f4118_58 {
    void vf0();
    Unk_23f4118() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_6cd7a0() __attribute__((visibility("hidden")));
void Unk_6cd7c0_update() __attribute__((visibility("hidden")));
void Unk_6cd7d0_update() __attribute__((visibility("hidden")));
void Unk_6cd7e0_update() __attribute__((visibility("hidden")));
void Unk_5d0f90(void*, const void*, s32, s32);
extern u32 Unk_2771620;

// 0x71006ca0e0
bool Unk_6ca0e0(void* a0) {
    Unk_6ca0e0_Self* self = static_cast<Unk_6ca0e0_Self*>(a0);
    Unk_6ca0e0_Self_10_8* p0 = self->field_10->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23994d8* r1 = p0->vf2(0x380, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23994d8(0x8000);
    new (r1) Unk_23f4118;
    r1->field_8 = p0;
    Unk_6ca0e0_Self_10_630_48* p1 = &r1->field_48;
    memset(&r1->field_310, 0, 0x10);
    memset(&r1->field_300, 0, 0x10);
    r1->field_10 = r1;
    r1->field_18 = 0x380;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        p1->vf2();
    }
    Unk_6ca0e0_Self_10* p2 = self->field_10;
    Unk_23994d8* p3 = p2->field_630;
    if (p3 != nullptr) {
        (&p3->field_48)->vf3();
        p2->field_630 = nullptr;
    }
    p2->field_630 = r1;
    Unk_23994d8* p4 = self->field_10->field_630;
    u64 v1 = p4->field_308;
    if (v1 != 0) {
        void* p5 = p4->field_320;
        memset(&p4->field_300, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v1)(p5);
    }
    p4->field_300 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6cd7a0));
    p4->field_308 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6cd7c0_update));
    p4->field_310 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6cd7d0_update));
    p4->field_318 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_6cd7e0_update));
    Unk_5d0f90(self->field_10->field_630, reinterpret_cast<const void*>("FinalizeLdn"), -1, 0x10);
    return true;
}
