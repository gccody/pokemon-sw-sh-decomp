// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_1180200_Self_3f8;
struct Unk_1180200_Self_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1180200_Self_3f8* vf3();
};
struct Unk_1180200_Self {
    u8 _0[0x3f8];
    Unk_1180200_Self_3f8* field_3f8;
};
PKMN_OFFSET_ASSERT(Unk_1180200_Self, field_3f8, 0x3f8);
struct Unk_1180200_Self_3f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1180200_Self_3f8, field_48, 0x48);
struct Unk_11802b0_S0 {
    u8 _0[0x410];
    u8 field_410;
};
PKMN_OFFSET_ASSERT(Unk_11802b0_S0, field_410, 0x410);
struct Unk_1180300_Self_640;
struct Unk_1180300_Self_640_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1180300_Self_640* vf3();
};
struct Unk_1180300_Self {
    u8 _0[0x640];
    Unk_1180300_Self_640* field_640;
};
PKMN_OFFSET_ASSERT(Unk_1180300_Self, field_640, 0x640);
struct Unk_1180300_Self_640 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1180300_Self_640, field_48, 0x48);
struct Unk_1180380_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1180380_Self_340;
struct Unk_1180380_Self {
    u8 _0[0x340];
    Unk_1180380_Self_340* field_340;
    u8 _348[0x308];
    u8 field_650[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1180380_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_1180380_Self, field_650, 0x650);
struct Unk_1180380_Self_340 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1180380_Self_340, field_48, 0x48);
struct Unk_1180410_Self_340_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1180410_Self_340;
struct Unk_1180410_Self {
    u8 _0[0x340];
    Unk_1180410_Self_340* field_340;
    u8 _348[0x308];
    u8 field_650[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1180410_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_1180410_Self, field_650, 0x650);
struct Unk_1180410_Self_340 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1180410_Self_340, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_241fa38;
struct Unk_1181ed0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241fa38* vf2(u64, u64);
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
struct Unk_1181ed0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_241fa38 {
    Unk_241fa38(void*);
    u8 _0[0x8];
    Unk_1181ed0_Arg1* field_8;
    Unk_241fa38* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_241fa38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_241fa38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241fa38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_241fa38, field_20, 0x20);
struct Unk_1181ed0_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1181ed0_Arg2_0, field_48, 0x48);
void Unk_eba100(void*);
void* Unk_ed32d0(void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_ed3290(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101180200
Unk_1180200_Self_3f8* Unk_1180200(void* a0, void* a1) {
    Unk_1180200_Self* self = static_cast<Unk_1180200_Self*>(a0);
    Unk_1180200_Self_3f8** p1_ = static_cast<Unk_1180200_Self_3f8**>(a1);
    Unk_1180200_Self_3f8* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1180200_Self_3f8_48*>(&p0->field_48)->vf2();
    }
    Unk_1180200_Self_3f8* p1 = self->field_3f8;
    self->field_3f8 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_1180200_Self_3f8_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x71011802a0
void Unk_11802a0(u64 a0, u32 a1) {
    Unk_eba100(reinterpret_cast<void**>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                        0x400)[static_cast<s32>(a1)]);
}

// 0x71011802b0
u8 Unk_11802b0(u64 a0, u32 a1) {
    return reinterpret_cast<Unk_11802b0_S0*>(static_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                             static_cast<s64>(static_cast<s32>(a1)))
        ->field_410;
}

// 0x7101180300
Unk_1180300_Self_640* Unk_1180300(void* a0, void* a1) {
    Unk_1180300_Self* self = static_cast<Unk_1180300_Self*>(a0);
    Unk_1180300_Self_640** p1_ = static_cast<Unk_1180300_Self_640**>(a1);
    Unk_1180300_Self_640* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1180300_Self_640_48*>(&p0->field_48)->vf2();
    }
    Unk_1180300_Self_640* p1 = self->field_640;
    self->field_640 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_1180300_Self_640_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x7101180380
void Unk_1180380(void* a0) {
    Unk_1180380_Self* self = static_cast<Unk_1180380_Self*>(a0);
    Unk_1180380_Self_340* p0 = self->field_340;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1180380_Self_340_48*>(&p0->field_48)->vf2();
        void* r0 = Unk_ed32d0(p0);
        memcpy(self->field_650, static_cast<const void*>(r0), 0x2c0);
        reinterpret_cast<Unk_1180380_Self_340_48*>(&p0->field_48)->vf3();
        return;
    }
    void* r1 = Unk_ed32d0(nullptr);
    memcpy(self->field_650, static_cast<const void*>(r1), 0x2c0);
}

// 0x7101180410
void Unk_1180410(void* a0) {
    Unk_1180410_Self* self = static_cast<Unk_1180410_Self*>(a0);
    Unk_1180410_Self_340* p0 = self->field_340;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1180410_Self_340_48*>(&p0->field_48)->vf2();
        Unk_ed3290(p0, self->field_650);
        reinterpret_cast<Unk_1180410_Self_340_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_ed3290(nullptr, self->field_650);
}

// 0x71011804b0
u32 Unk_11804b0(u64 a0, u32 a1) {
    if (a1 > 5) {
        return 0;
    }
    return reinterpret_cast<u32*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) + 0x628)[a1];
}

// 0x7101181ed0
Unk_241fa38* Unk_1181ed0(void*, void* a1, void* a2) {
    Unk_1181ed0_Arg1* p1_ = static_cast<Unk_1181ed0_Arg1*>(a1);
    Unk_1181ed0_Arg2_0** p2_ = static_cast<Unk_1181ed0_Arg2_0**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_241fa38* r1 = p1_->vf2(0x148, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_1181ed0_Arg2_0* p0 = *p2_;
    Unk_1181ed0_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1181ed0_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_241fa38(&l0);
    Unk_1181ed0_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1181ed0_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x148;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
