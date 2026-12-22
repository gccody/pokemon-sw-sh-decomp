// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_239a418_Allocator;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_240c008 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240c008, field_48, 0x48);
struct Unk_240c200;
struct Unk_105bf40_Self_28;
struct Unk_105bf40_Self {
    Unk_240c008* field_0;
    u8 field_8[0x8];
    Unk_240c200* field_10;
    u8 field_18[0x8];
    u8 field_20[0x8];
    Unk_105bf40_Self_28* field_28;
};
PKMN_OFFSET_ASSERT(Unk_105bf40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_105bf40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_105bf40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_105bf40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_105bf40_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_105bf40_Self, field_28, 0x28);
struct Unk_105bf40_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_240c200 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240c200, field_48, 0x48);
struct Unk_105bf40_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_105dd60_Maker {
    Unk_105bf40_Self_28* Unk_Make(Unk_239a418_Allocator*);
};
struct Unk_105bf40_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_105bf40_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105bf40_Self_28, field_48, 0x48);
struct Unk_105bf40_S0 {
    Unk_105bf40_S0() {}
    Unk_105bf40_S0(const Unk_105bf40_S0&);
};
struct Unk_105bf40_S1 {
    Unk_105bf40_S1() {}
    Unk_105bf40_S1(const Unk_105bf40_S1&);
};
struct Unk_105bf40_S2 {
    Unk_105bf40_S2() {}
    Unk_105bf40_S2(const Unk_105bf40_S2&);
};
struct Unk_105bff0_Self_58;
struct Unk_105bff0_Self_78;
struct Unk_105bff0_Self_80;
struct Unk_105bff0_Self_88;
struct Unk_105bff0_Self_90;
struct Unk_105bff0_Self_98;
struct Unk_105bff0_Self_a0;
struct Unk_105bff0_Self_a8;
struct Unk_105bff0_Self_b8;
struct Unk_105bff0_Self_c0;
struct Unk_105bff0_Self_c8;
struct Unk_240bfb8_0 {
    virtual ~Unk_240bfb8_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_240bfb8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_240bfb8 : Unk_240bfb8_0, Unk_240bfb8_48 {
    ~Unk_240bfb8();
    static void operator delete(void*) {}
    u8 field_50[0x8];
    Unk_105bff0_Self_58* field_58;
    u8 _60[0x8];
    u64 field_68;
    u8 _70[0x8];
    Unk_105bff0_Self_78* field_78;
    Unk_105bff0_Self_80* field_80;
    Unk_105bff0_Self_88* field_88;
    Unk_105bff0_Self_90* field_90;
    Unk_105bff0_Self_98* field_98;
    Unk_105bff0_Self_a0* field_a0;
    Unk_105bff0_Self_a8* field_a8;
    u64 field_b0;
    Unk_105bff0_Self_b8* field_b8;
    Unk_105bff0_Self_c0* field_c0;
    Unk_105bff0_Self_c8* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_240bfb8, field_c8, 0xc8);
struct Unk_27e3a80_Data_0_8 {
    virtual void vf0();
};
struct Unk_27e3a80_Data_0_10;
struct Unk_27e3a80_Data_0 {
    u64 _0[0x1];
    Unk_27e3a80_Data_0_8* field_8;
    Unk_27e3a80_Data_0_10* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_27e3a80_Data_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27e3a80_Data_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27e3a80_Data_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_27e3a80_Data_0, field_20, 0x20);
struct Unk_27e3a80_Data_0_10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_105bff0_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105bff0_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105bff0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105bff0_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105bff0_Self_a0_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105bff0_Self_98_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105bff0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105bff0_Self_88_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105bff0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105bff0_Self_78_50 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_105bff0_Self_58 {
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
struct Unk_105bff0_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105bff0_Self_c8, field_48, 0x48);
struct Unk_105bff0_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105bff0_Self_c0, field_48, 0x48);
struct Unk_105bff0_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105bff0_Self_b8, field_48, 0x48);
struct Unk_105bff0_Self_a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105bff0_Self_a8, field_48, 0x48);
struct Unk_105bff0_Self_a0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_105bff0_Self_a0, field_50, 0x50);
struct Unk_105bff0_Self_98 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_105bff0_Self_98, field_50, 0x50);
struct Unk_105bff0_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105bff0_Self_90, field_48, 0x48);
struct Unk_105bff0_Self_88 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_105bff0_Self_88, field_50, 0x50);
struct Unk_105bff0_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105bff0_Self_80, field_48, 0x48);
struct Unk_105bff0_Self_78 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_105bff0_Self_78, field_50, 0x50);
struct Unk_240c5e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_240c5e0() {}
};
Unk_105bf40_S0 Unk_105c4e0(void*);
Unk_105bf40_S1 Unk_105c670(void*);
Unk_105bf40_S2 Unk_105c800(void*);
void Unk_6a1bd0(void*);
void Unk_6a09d0();
extern Unk_27e3a80_Data_0* Unk_27e3a80;
extern void* Unk_2778c18;

// 0x710105bf40
u64 Unk_105bf40(void* a0, void* a1) {
    Unk_105bf40_Self* self = static_cast<Unk_105bf40_Self*>(a0);
    Unk_105dd60_Maker l2;
    Unk_New l1;
    Unk_New l0;
    Unk_240c008* r0 = (&l0)->Create<Unk_240c008>(static_cast<Unk_239a418_Allocator*>(a1));
    self->field_0 = r0;
    if (r0 != nullptr) {
        reinterpret_cast<Unk_105bf40_Self_0_48*>(&r0->field_48)->vf2();
    }
    new (reinterpret_cast<Unk_105bf40_S0*>(self->field_8)) Unk_105bf40_S0(Unk_105c4e0(a1));
    Unk_240c200* r1 = (&l1)->Create<Unk_240c200>(static_cast<Unk_239a418_Allocator*>(a1));
    self->field_10 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_105bf40_Self_10_48*>(&r1->field_48)->vf2();
    }
    new (reinterpret_cast<Unk_105bf40_S1*>(self->field_18)) Unk_105bf40_S1(Unk_105c670(a1));
    new (reinterpret_cast<Unk_105bf40_S2*>(self->field_20)) Unk_105bf40_S2(Unk_105c800(a1));
    Unk_105bf40_Self_28* r2 = (&l2)->Unk_Make(static_cast<Unk_239a418_Allocator*>(a1));
    self->field_28 = r2;
    if (r2 == nullptr) {
        return 0;
    }
    return reinterpret_cast<Unk_105bf40_Self_28_48*>(&r2->field_48)->vf2();
}

// 0x710105bff0
Unk_240bfb8::~Unk_240bfb8() {
    Unk_27e3a80_Data_0* p0 = Unk_27e3a80;
    p0->field_8->vf0();
    p0->field_8 = nullptr;
    p0->field_10->vf3(p0->field_18, p0->field_20, 8);
    p0->field_18 = 0;
    p0->field_20 = 0;
    p0->field_10 = nullptr;
    field_b0 = 0;
    Unk_6a1bd0(Unk_2778c18);
    Unk_6a09d0();
    Unk_105bff0_Self_c8* p1 = field_c8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_105bff0_Self_c8_48*>(&p1->field_48)->vf3();
        field_c8 = nullptr;
    }
    Unk_105bff0_Self_c0* p2 = field_c0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_105bff0_Self_c0_48*>(&p2->field_48)->vf3();
        field_c0 = nullptr;
    }
    Unk_105bff0_Self_b8* p3 = field_b8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_105bff0_Self_b8_48*>(&p3->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_105bff0_Self_a8* p4 = field_a8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_105bff0_Self_a8_48*>(&p4->field_48)->vf3();
        field_a8 = nullptr;
    }
    Unk_105bff0_Self_a0* p5 = field_a0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_105bff0_Self_a0_50*>(&p5->field_50)->vf3();
        field_a0 = nullptr;
    }
    Unk_105bff0_Self_98* p6 = field_98;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_105bff0_Self_98_50*>(&p6->field_50)->vf3();
        field_98 = nullptr;
    }
    Unk_105bff0_Self_90* p7 = field_90;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_105bff0_Self_90_48*>(&p7->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_105bff0_Self_88* p8 = field_88;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_105bff0_Self_88_50*>(&p8->field_50)->vf3();
        field_88 = nullptr;
    }
    Unk_105bff0_Self_80* p9 = field_80;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_105bff0_Self_80_48*>(&p9->field_48)->vf3();
        field_80 = nullptr;
    }
    Unk_105bff0_Self_78* p10 = field_78;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_105bff0_Self_78_50*>(&p10->field_50)->vf3();
        field_78 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x50) Unk_240c5e0;
    Unk_27e3a80 = nullptr;
    if (field_68 != 0) {
        field_58->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_50)->~Unk_236d228();
}
