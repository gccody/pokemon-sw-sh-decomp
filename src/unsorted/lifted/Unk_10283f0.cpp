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
struct Unk_10283f0_Self {
    u8 _0[0x68];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_10283f0_Self, field_68, 0x68);
struct Unk_1028410_Self {
    u8 _0[0x8];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1028410_Self, field_8, 0x8);
struct Unk_1029ec0_Self_58;
struct Unk_1029ec0_Self {
    u8 _0[0x58];
    Unk_1029ec0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1029ec0_Self, field_58, 0x58);
struct Unk_1029ec0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1029ec0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1029ec0_Self_58, field_48, 0x48);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_102a000_S0;
struct Unk_102a000_S1 {
    u8 _0[0x58];
    Unk_102a000_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_102a000_S1, field_58, 0x58);
struct Unk_102a000_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_102a000_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102a000_S0, field_48, 0x48);
struct Unk_102a050_S0;
struct Unk_102a050_S1 {
    u8 _0[0x58];
    Unk_102a050_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_102a050_S1, field_58, 0x58);
struct Unk_102a050_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_102a050_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102a050_S0, field_48, 0x48);
struct Unk_102a0c0_S0;
struct Unk_102a0c0_S1 {
    u8 _0[0x58];
    Unk_102a0c0_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_102a0c0_S1, field_58, 0x58);
struct Unk_102a0c0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_102a0c0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102a0c0_S0, field_48, 0x48);
struct Unk_102a110_S0;
struct Unk_102a110_S1 {
    u8 _0[0x58];
    Unk_102a110_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_102a110_S1, field_58, 0x58);
struct Unk_102a110_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_102a110_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102a110_S0, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_240af78;
struct Unk_102c2f0_Self_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_240af78* vf2(u64, u64);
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
struct Unk_240af78 {
    Unk_240af78(void*);
    u8 _0[0x8];
    Unk_102c2f0_Self_0_8* field_8;
    Unk_240af78* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240af78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240af78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240af78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240af78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240af78, field_48, 0x48);
struct Unk_102c2f0_Self_0 {
    u8 _0[0x8];
    Unk_102c2f0_Self_0_8* field_8;
    u8 _10[0x8];
    void* field_18;
    u8 _20[0x10];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_102c2f0_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_102c2f0_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_102c2f0_Self_0, field_30, 0x30);
struct Unk_102c2f0_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102c2f0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_102c2f0_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_102c2f0_Arg1_0, field_48, 0x48);
class Unk_23a7aa8;
void Unk_76f6c0(void*, Unk_23a7aa8&);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1048de0(void*, void*);
extern u32 Unk_2771620;

// 0x71010283f0
void Unk_10283f0(void* a0, u32 a1) {
    Unk_10283f0_Self* self = static_cast<Unk_10283f0_Self*>(a0);
    if (a1 != 1) {
        return;
    }
    self->field_68 = 1;
}

// 0x7101028410
void Unk_1028410(void* a0, u32 a1) {
    Unk_1028410_Self* self = static_cast<Unk_1028410_Self*>(a0);
    if (a1 != 1) {
        return;
    }
    self->field_8 = 1;
}

// 0x7101029ec0
Unk_1029ec0_Self_58* Unk_1029ec0(void* a0) {
    Unk_1029ec0_Self* self = static_cast<Unk_1029ec0_Self*>(a0);
    new (self) Unk_239a418;
    Unk_1029ec0_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1029ec0_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1029ec0_Self_58*>(r0);
    }
    return p0;
}

// 0x710102a000
Unk_102a000_S0* Unk_102a000(void* a0) {
    Unk_102a000_S1* self = reinterpret_cast<Unk_102a000_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239a418;
    Unk_102a000_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_102a000_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_102a000_S0*>(r0);
    }
    return p0;
}

// 0x710102a050
Unk_102a050_S0* Unk_102a050(void* a0) {
    Unk_102a050_S1* self = reinterpret_cast<Unk_102a050_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239a418;
    Unk_102a050_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_102a050_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_102a050_S0*>(r0);
    }
    return p0;
}

// 0x710102a0c0
Unk_102a0c0_S0* Unk_102a0c0(void* a0) {
    Unk_102a0c0_S1* self = reinterpret_cast<Unk_102a0c0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239a418;
    Unk_102a0c0_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_102a0c0_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_102a0c0_S0*>(r0);
    }
    return p0;
}

// 0x710102a110
Unk_102a110_S0* Unk_102a110(void* a0) {
    Unk_102a110_S1* self = reinterpret_cast<Unk_102a110_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239a418;
    Unk_102a110_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_102a110_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_102a110_S0*>(r0);
    }
    return p0;
}

// 0x710102c2f0
void Unk_102c2f0(void* a0, void* a1) {
    Unk_102c2f0_Self_0** self = static_cast<Unk_102c2f0_Self_0**>(a0);
    Unk_102c2f0_Arg1_0** p1_ = static_cast<Unk_102c2f0_Arg1_0**>(a1);
    Unk_102c2f0_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_102c2f0_Self_0* p1 = *self;
    Unk_76f6c0(p1->field_18, *reinterpret_cast<Unk_23a7aa8*>(p0));
    Unk_102c2f0_Self_0_8* p2 = p1->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2);
    ++r0->field_80;
    Unk_240af78* r1 = p2->vf2(0x60, 8);
    if (r1 == nullptr) {
        p2->vf23();
    }
    new (r1) Unk_240af78(p1->field_8);
    r1->field_8 = p2;
    r1->field_10 = r1;
    r1->field_18 = 0x60;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_102c2f0_Result1_48*>(&r1->field_48)->vf2();
        Unk_1048de0(r1, p1->field_18);
        p1->field_30 = 4;
        reinterpret_cast<Unk_102c2f0_Result1_48*>(&r1->field_48)->vf3();
    } else {
        Unk_1048de0(r1, p1->field_18);
        p1->field_30 = 4;
    }
    reinterpret_cast<Unk_102c2f0_Arg1_0_48*>(&p0->field_48)->vf3();
}
