// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_abb910_Self_8;
struct Unk_23a7be8;
struct Unk_abb910_Self {
    u8 _0[0x8];
    Unk_abb910_Self_8* field_8;
    u8 _10[0x1a00];
    Unk_23a7be8* field_1a10;
};
PKMN_OFFSET_ASSERT(Unk_abb910_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abb910_Self, field_1a10, 0x1a10);
struct Unk_abb910_Self_1a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a7be8* vf3();
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_abb910_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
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
    virtual void vf12();
    virtual Unk_23a7be8* vf13(u64);
    Unk_23a7be8(Unk_239a418_Allocator*);
    Unk_abb910_Self_8* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_23c8928_0 {
    virtual ~Unk_23c8928_0() {}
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
    u8 _8[0x40];
};
struct Unk_23c8928_48 {
    virtual ~Unk_23c8928_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8928_50 {
    virtual void vf50_0();
    virtual ~Unk_23c8928_50() {}
    u8 _58[0x8];
};
struct Unk_23c8928_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_abd180_Self_1910;
struct Unk_abd180_Self_1918;
struct Unk_23c8a48_0 {
    virtual ~Unk_23c8a48_0() {}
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
    u8 _8[0x40];
};
struct Unk_23c8a48_48 {
    virtual ~Unk_23c8a48_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8a48_50 {
    virtual void vf50_0();
    virtual ~Unk_23c8a48_50() {}
    u8 _58[0x8];
};
struct Unk_23c8a48_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_abd180_Self_1918_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd180_Self_1910_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd180_Self_1918 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd180_Self_1918, field_48, 0x48);
struct Unk_abd180_Self_1910 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd180_Self_1910, field_48, 0x48);
struct Unk_abd640_Self_1a10;
struct Unk_abd640_Self_1a18;
struct Unk_abd640_Self_1a28;
struct Unk_abd640_Self_1a78;
struct Unk_23c8b68_0 {
    virtual ~Unk_23c8b68_0() {}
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
    u8 _8[0x40];
};
struct Unk_23c8b68_48 {
    virtual ~Unk_23c8b68_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8b68_50 {
    virtual void vf50_0();
    virtual ~Unk_23c8b68_50() {}
    u8 _58[0x8];
};
struct Unk_23c8b68_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_abd640_Self_1a78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(s64, u64, u64);
};
struct Unk_abd640_Self_1a28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd640_Self_1a18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd640_Self_1a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd640_Self_1a28 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd640_Self_1a28, field_48, 0x48);
struct Unk_abd640_Self_1a18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd640_Self_1a18, field_48, 0x48);
struct Unk_abd640_Self_1a10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd640_Self_1a10, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100abb910
Unk_23a7be8* Unk_abb910(void* a0, void* a1) {
    Unk_abb910_Self* self = static_cast<Unk_abb910_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    if (*p1_ != 0) {
        Unk_abb910_Self_8* p0 = self->field_8;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        u64 v0 = r0->field_80;
        if (v0 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
        ++r0->field_80;
        Unk_23a7be8* r1 = p0->vf2(0x90, 8);
        if (r1 == nullptr) {
            p0->vf23();
        }
        new (r1) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p0));
        r1->field_8 = p0;
        r1->field_10 = r1;
        r1->field_18 = 0x90;
        r1->field_20 = 8;
        --r0->field_80;
        if (r1 != nullptr) {
            reinterpret_cast<Unk_abb910_Self_1a10_48*>(&r1->field_48)->vf2();
        }
        Unk_23a7be8* p1 = self->field_1a10;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_abb910_Self_1a10_48*>(&p1->field_48)->vf3();
            self->field_1a10 = nullptr;
        }
        self->field_1a10 = r1;
        return r1->vf13(*p1_);
    }
    Unk_23a7be8* p2 = self->field_1a10;
    self->field_1a10 = nullptr;
    if (p2 != nullptr) {
        return reinterpret_cast<Unk_abb910_Self_1a10_48*>(&p2->field_48)->vf3();
    }
    return p2;
}
