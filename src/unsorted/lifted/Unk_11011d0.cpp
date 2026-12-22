// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_11014a0;
struct Unk_11014a0_arg1;
struct Unk_11014b0;
struct Unk_11014b0_arg1;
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
struct Unk_11011d0_Self_8 {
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
struct Unk_11011d0_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23994d8 {
    Unk_23994d8(u64);
    u64 _0[0x1];
    Unk_11011d0_Self_8* field_8;
    Unk_23994d8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    Unk_11011d0_Self_168_48 field_48;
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
struct Unk_11011d0_Self {
    u64 _0[0x1];
    Unk_11011d0_Self_8* field_8;
    u8 _10[0x50];
    u8 field_60[0x100];
    u32 field_160;
    u32 field_164;
    Unk_23994d8* field_168;
};
PKMN_OFFSET_ASSERT(Unk_11011d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11011d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11011d0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_11011d0_Self, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_11011d0_Self, field_168, 0x168);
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
extern "C" unsigned long strlen(const char*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1101410(void*) __attribute__((visibility("hidden")));
void Unk_1101490_update() __attribute__((visibility("hidden")));
void Unk_11014a0_set(const Unk_11014a0*, Unk_11014a0_arg1*) __attribute__((visibility("hidden")));
void Unk_11014b0_set(const Unk_11014b0*, Unk_11014b0_arg1*) __attribute__((visibility("hidden")));
u64 Unk_5d0f90(void*, const void*, s32, s32);
extern u32 Unk_2771620;
extern void* Unk_2418338;

// 0x71011011d0
u64 Unk_11011d0(void* a0, void* a1, u32 a2, u32 a3) {
    Unk_11011d0_Self* self = static_cast<Unk_11011d0_Self*>(a0);
    u64 r0 = strlen(static_cast<const char*>(a1));
    if (r0 != 0) {
        if (self->field_168 != nullptr) {
            return r0;
        }
        Unk_11011d0_Self_8* p0 = self->field_8;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r1->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p0);
        ++r1->field_80;
        Unk_23994d8* r2 = p0->vf2(0x380, 0x10);
        if (r2 == nullptr) {
            p0->vf23();
        }
        new (r2) Unk_23994d8(0x8000);
        new (r2) Unk_23f4118;
        r2->field_8 = p0;
        Unk_11011d0_Self_168_48* p1 = &r2->field_48;
        memset(&r2->field_310, 0, 0x10);
        memset(&r2->field_300, 0, 0x10);
        r2->field_10 = r2;
        r2->field_18 = 0x380;
        r2->field_20 = 0x10;
        --r1->field_80;
        if (r2 != nullptr) {
            p1->vf2();
        }
        Unk_23994d8* p2 = self->field_168;
        if (p2 != nullptr) {
            (&p2->field_48)->vf3();
            self->field_168 = nullptr;
        }
        void* p3 = self->field_60;
        self->field_168 = r2;
        memcpy(p3, static_cast<const void*>(a1), 0x100);
        self->field_160 = a2;
        self->field_164 = a3;
        u64 v1 = r2->field_308;
        Unk_11011d0_Self** p4;
        if (v1 != 0) {
            memset(&r2->field_300, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v1)(
                reinterpret_cast<Unk_11011d0_Self**>(r2->field_320));
            p4 = reinterpret_cast<Unk_11011d0_Self**>(r2->field_320);
        } else {
            p4 = reinterpret_cast<Unk_11011d0_Self**>(r2->field_320);
        }
        *p4 = self;
        r2->field_300 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1101410));
        r2->field_308 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1101490_update));
        r2->field_310 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11014a0_set));
        r2->field_318 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11014b0_set));
        return Unk_5d0f90(self->field_168, static_cast<const void*>(Unk_2418338), -1, 0x10);
    }
    return r0;
}
