// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_11235b0_Self_58;
struct Unk_11235b0_Self {
    u64 _0[0xb];
    Unk_11235b0_Self_58* field_58;
    u8 _60[0x4];
    u8 field_64[0x1c];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11235b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11235b0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_11235b0_Self, field_80, 0x80);
struct Unk_11235b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11235b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11235b0_Self_58, field_48, 0x48);
struct Unk_24193f0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_24193f0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24193f0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24193f0 : Unk_24193f0_0, Unk_24193f0_48, Unk_24193f0_50 {
    void vf0();
    Unk_24193f0() {}
};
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
struct Unk_1123720_S0;
struct Unk_1123720_S1 {
    u64 _0[0xb];
    Unk_1123720_S0* field_58;
    u8 _60[0x4];
    u8 field_64[0x1c];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1123720_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1123720_S1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1123720_S1, field_80, 0x80);
struct Unk_1123720_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1123720_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1123720_S0, field_48, 0x48);
struct Unk_11237a0_S0;
struct Unk_11237a0_S1 {
    u64 _0[0xb];
    Unk_11237a0_S0* field_58;
    u8 _60[0x4];
    u8 field_64[0x1c];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11237a0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11237a0_S1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_11237a0_S1, field_80, 0x80);
struct Unk_11237a0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11237a0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11237a0_S0, field_48, 0x48);
struct Unk_1123840_S0;
struct Unk_1123840_S1 {
    u64 _0[0xb];
    Unk_1123840_S0* field_58;
    u8 _60[0x4];
    u8 field_64[0x1c];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1123840_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1123840_S1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1123840_S1, field_80, 0x80);
struct Unk_1123840_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1123840_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1123840_S0, field_48, 0x48);
struct Unk_11238c0_S0;
struct Unk_11238c0_S1 {
    u64 _0[0xb];
    Unk_11238c0_S0* field_58;
    u8 _60[0x4];
    u8 field_64[0x1c];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11238c0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11238c0_S1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_11238c0_S1, field_80, 0x80);
struct Unk_11238c0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11238c0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11238c0_S0, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2423d30;
struct Unk_1125a20_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2423d30* vf2(u64, u64);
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
struct Unk_2423d30 {
    Unk_2423d30(void*, void*);
    u64 _0[0x1];
    Unk_1125a20_Arg1* field_8;
    Unk_2423d30* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2423d30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2423d30, field_20, 0x20);
struct Unk_1125a20_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1125a20_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1125a20_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1125a20_Arg3_0, field_48, 0x48);
struct Unk_1125a20_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1125a20_Arg2_0, field_48, 0x48);
struct Unk_2425068_0 {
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
    u8 _8[0x40];
};
struct Unk_2425068_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2425068_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x20];
};
struct Unk_2425068_78 {
    virtual void vf78_0();
    virtual void vf78_1();
    virtual void vf78_2();
    virtual void vf78_3();
    virtual void vf78_4();
    virtual void vf78_5();
    virtual void vf78_6();
};
struct Unk_2425068_80 {
    virtual void vf80_0();
};
struct Unk_2425068_88 {
    virtual void vf88_0();
};
struct Unk_2425068 : Unk_2425068_0,
                     Unk_2425068_48,
                     Unk_2425068_50,
                     Unk_2425068_78,
                     Unk_2425068_80,
                     Unk_2425068_88 {
    void vf0();
    Unk_2425068() {}
};
void Unk_1123940(void*);
void Unk_5cf8d0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71011235b0
Unk_11235b0_Self_58* Unk_11235b0(void* a0) {
    Unk_11235b0_Self* self = static_cast<Unk_11235b0_Self*>(a0);
    new (self) Unk_24193f0;
    Unk_1123940(self->field_80);
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_64));
    new (self) Unk_239a418;
    Unk_11235b0_Self_58* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11235b0_Self_58_48*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11235b0_Self_58*>(r0);
    }
    return p0;
}

// 0x7101123720
Unk_1123720_S0* Unk_1123720(void* a0) {
    Unk_1123720_S1* self = reinterpret_cast<Unk_1123720_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24193f0;
    Unk_1123940(self->field_80);
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_64));
    new (self) Unk_239a418;
    Unk_1123720_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1123720_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1123720_S0*>(r0);
    }
    return p0;
}

// 0x71011237a0
Unk_11237a0_S0* Unk_11237a0(void* a0) {
    Unk_11237a0_S1* self = reinterpret_cast<Unk_11237a0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_24193f0;
    Unk_1123940(self->field_80);
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_64));
    new (self) Unk_239a418;
    Unk_11237a0_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11237a0_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11237a0_S0*>(r0);
    }
    return p0;
}

// 0x7101123840
Unk_1123840_S0* Unk_1123840(void* a0) {
    Unk_1123840_S1* self = reinterpret_cast<Unk_1123840_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24193f0;
    Unk_1123940(self->field_80);
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_64));
    new (self) Unk_239a418;
    Unk_1123840_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1123840_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1123840_S0*>(r0);
    }
    return p0;
}

// 0x71011238c0
Unk_11238c0_S0* Unk_11238c0(void* a0) {
    Unk_11238c0_S1* self = reinterpret_cast<Unk_11238c0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_24193f0;
    Unk_1123940(self->field_80);
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_64));
    new (self) Unk_239a418;
    Unk_11238c0_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11238c0_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11238c0_S0*>(r0);
    }
    return p0;
}

// 0x7101125a20
Unk_2423d30* Unk_1125a20(void*, void* a1, void* a2, void* a3) {
    Unk_1125a20_Arg1* p1_ = static_cast<Unk_1125a20_Arg1*>(a1);
    Unk_1125a20_Arg2_0** p2_ = static_cast<Unk_1125a20_Arg2_0**>(a2);
    Unk_1125a20_Arg3_0** p3_ = static_cast<Unk_1125a20_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2423d30* r1 = p1_->vf2(0xa8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_1125a20_Arg2_0* p0 = *p2_;
    *p2_ = nullptr;
    Unk_1125a20_Arg2_0* l0;
    l0 = p0;
    Unk_1125a20_Arg3_0* p1 = *p3_;
    *p3_ = nullptr;
    Unk_1125a20_Arg3_0* l1;
    l1 = p1;
    new (r1) Unk_2423d30(&l0, &l1);
    new (r1) Unk_2425068;
    Unk_1125a20_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1125a20_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_1125a20_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1125a20_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xa8;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
