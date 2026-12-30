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
    Unk_239a418();
    u8 _58[0x8];
};
class Unk_239a418_Allocator;
struct Unk_24371a8 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_24371a8(Unk_239a418_Allocator* allocator, const u64& name);
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_24371a8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24371a8, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_24371a8, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24371a8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24371a8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24371a8, field_88, 0x88);
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x20];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1c0;
struct Unk_24ba5a8_Data_0_b8 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x170];
    Unk_24ba5a8_Data_0_b8_1c0* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1c0, 0x1c0);
struct Unk_24ba5a8_Data_0_b8_1c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1c0, field_48, 0x48);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2436f28;
struct Unk_13fe980_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2436f28* vf2(u64, u64);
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
struct Unk_2436f28 {
    Unk_2436f28(void*, void*, u32);
    u8 _0[0x8];
    Unk_13fe980_Arg1* field_8;
    Unk_2436f28* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2436f28, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_48, 0x48);
struct Unk_13fe980_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fe980_Self_88;
struct Unk_13fe980_Self {
    u8 _0[0x68];
    u8 field_68[0x8];
    u8 field_70[0x8];
    u8 field_78[0x8];
    Unk_2436f28* field_80;
    Unk_13fe980_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_13fe980_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13fe980_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13fe980_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13fe980_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13fe980_Self, field_88, 0x88);
struct Unk_13fe980_Local60;
struct Unk_d0c0_String {
    Unk_13fe980_Local60 Unk_5cfaf0() const;
};
struct Unk_13fe980_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13fe980_Local60_18;
struct Unk_13fe980_Local60 {
    u8 _0[0x18];
    Unk_13fe980_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13fe980_Local60, field_18, 0x18);
struct Unk_13fe980_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_13fe980_Self_88* vf3();
};
struct Unk_13fe980_Local60_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fe980_Local60_18, field_48, 0x48);
struct Unk_13fe980_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13fe980_Self_88, field_48, 0x48);
struct Unk_13feb10_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13feb10_Self_80;
struct Unk_13feb10_Self_88;
struct Unk_13feb10_Self {
    u8 _0[0x80];
    Unk_13feb10_Self_80* field_80;
    Unk_13feb10_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_13feb10_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13feb10_Self, field_88, 0x88);
struct Unk_13feb10_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_13feb10_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13feb10_Self_88, field_48, 0x48);
struct Unk_13feb10_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13feb10_Self_80, field_48, 0x48);
struct Unk_2433b70 {
    Unk_2433b70(void*, u32, u32);
    u8 _0[0x370];
    u64 field_370;
};
PKMN_OFFSET_ASSERT(Unk_2433b70, field_370, 0x370);
struct Unk_2437258_0 {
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
    u8 _8[0x40];
};
struct Unk_2437258_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2437258_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2437258 : Unk_2437258_0, Unk_2437258_48, Unk_2437258_50 {
    void vf0();
    Unk_2437258() {}
};
struct Unk_13ff030_Self_370;
struct Unk_13ff030_Self {
    u8 _0[0x370];
    Unk_13ff030_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13ff030_Self, field_370, 0x370);
struct Unk_13ff030_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ff030_Self_370 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ff030_Self_370, field_48, 0x48);
struct Unk_13ff090_S1;
struct Unk_13ff090_S0 {
    u8 _0[0x370];
    Unk_13ff090_S1* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13ff090_S0, field_370, 0x370);
struct Unk_13ff090_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ff090_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ff090_S1, field_48, 0x48);
struct Unk_13ff0f0_S1;
struct Unk_13ff0f0_S0 {
    u8 _0[0x370];
    Unk_13ff0f0_S1* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13ff0f0_S0, field_370, 0x370);
struct Unk_13ff0f0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ff0f0_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ff0f0_S1, field_48, 0x48);
struct Unk_13ff150_Self_370;
struct Unk_13ff150_Self {
    u8 _0[0x370];
    Unk_13ff150_Self_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13ff150_Self, field_370, 0x370);
struct Unk_13ff150_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ff150_Self_370 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ff150_Self_370, field_48, 0x48);
struct Unk_13ff1b0_S1;
struct Unk_13ff1b0_S0 {
    u8 _0[0x370];
    Unk_13ff1b0_S1* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13ff1b0_S0, field_370, 0x370);
struct Unk_13ff1b0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ff1b0_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ff1b0_S1, field_48, 0x48);
struct Unk_13ff210_S1;
struct Unk_13ff210_S0 {
    u8 _0[0x370];
    Unk_13ff210_S1* field_370;
};
PKMN_OFFSET_ASSERT(Unk_13ff210_S0, field_370, 0x370);
struct Unk_13ff210_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13ff210_S1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ff210_S1, field_48, 0x48);
struct Unk_14002d0_S0 {
    u8 _0[0x8];
    u64 field_8;
    u8 _10[0x10];
};
PKMN_OFFSET_ASSERT(Unk_14002d0_S0, field_8, 0x8);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1400350_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1400350_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1400350_Local40_0;
struct Unk_1400350_Local40 {
    Unk_1400350_Local40() {}
    Unk_1400350_Local40(const Unk_1400350_Local40&);
    Unk_1400350_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1400350_Local40, field_0, 0x0);
struct Unk_1400350_Local38_0;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1b8];
    Unk_1400350_Local38_0* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_1400350_Self {
    u8 _0[0x1d8];
    void* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_1400350_Self, field_1d8, 0x1d8);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_1400350_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1400350_Local38_0, field_48, 0x48);
struct Unk_1400350_Local40_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1400350_Local40_0, field_48, 0x48);
void Unk_13fe080(void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_13f8140(void*, void*, void*);
Unk_13fe980_Self_88* Unk_13fed70(u64, void*, void*, void*, void*);
extern u32 Unk_2771620;
void Unk_13feed0(void*, void*);
void Unk_13a2f60(void*);
extern u64 Unk_27f02d0;
u64 Unk_d25c50();
u64 Unk_13fb9a0(void*, void*, void*);
Unk_1400350_Local40 Unk_1401b50(u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x71013fdfa0
Unk_24371a8::Unk_24371a8(Unk_239a418_Allocator* allocator, const u64& name) : Unk_239a418() {
    const u64* p2_ = &name;
    field_60 = reinterpret_cast<u64>(allocator);
    u64 v0 = *p2_;
    field_80 = 0;
    field_88 = 0;
    field_78 = 0;
    field_68 = v0;
    field_70 = 0;
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_b8_1c0* p1 = p0->field_1c0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p1->field_48)->vf2();
        Unk_13fe080(this, *p2_);
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p1->field_48)->vf3();
    } else {
        Unk_13fe080(this, *p2_);
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
}

// 0x71013fe980
Unk_13fe980_Self_88* Unk_13fe980(void* a0, void* a1) {
    Unk_13fe980_Self* self = static_cast<Unk_13fe980_Self*>(a0);
    Unk_13fe980_Arg1* p1_ = static_cast<Unk_13fe980_Arg1*>(a1);
    Unk_13fe980_Arg1* l0;
    l0 = p1_;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2436f28* r1 = p1_->vf2(0x540, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_13fe980_Arg1* p0 = l0;
    new (r1) Unk_2436f28(p0, nullptr, 1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x540;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_13fe980_Self_80_48*>(&r1->field_48)->vf2();
    }
    Unk_2436f28* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_13fe980_Self_80_48*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    self->field_80 = r1;
    Unk_13fe980_Local60 l1 = reinterpret_cast<Unk_d0c0_String*>(self->field_70)->Unk_5cfaf0();
    Unk_13f8140(r1, &l1, self->field_68);
    Unk_13fe980_Local60_18* p2 = l1.field_18;
    Unk_13fe980_Arg1* p4;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13fe980_Local60_18_48*>(&p2->field_48)->vf3();
        Unk_13fe980_Arg1* p3 = l0;
        l1.field_18 = nullptr;
        p4 = p3;
    } else {
        p4 = p0;
    }
    Unk_13fe980_Self_88* r2 =
        Unk_13fed70(reinterpret_cast<u64>(&l1), p4, &l0, self->field_78, self->field_68);
    if (r2 != nullptr) {
        reinterpret_cast<Unk_13fe980_Self_88_48*>(&r2->field_48)->vf2();
    }
    Unk_13fe980_Self_88* p5 = self->field_88;
    Unk_13fe980_Self_88* p6;
    if (p5 != nullptr) {
        Unk_13fe980_Self_88* r3 = reinterpret_cast<Unk_13fe980_Self_88_48*>(&p5->field_48)->vf3();
        self->field_88 = nullptr;
        p6 = r3;
    } else {
        p6 = p5;
    }
    self->field_88 = r2;
    return p6;
}

// 0x71013feb10
Unk_13feb10_Self_80* Unk_13feb10(void* a0) {
    Unk_13feb10_Self* self = static_cast<Unk_13feb10_Self*>(a0);
    Unk_13feb10_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13feb10_Self_88_48*>(&p0->field_48)->vf3();
        self->field_88 = nullptr;
    }
    Unk_13feb10_Self_80* p1 = self->field_80;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_13feb10_Self_80_48*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
        return reinterpret_cast<Unk_13feb10_Self_80*>(r0);
    }
    return p1;
}

// 0x71013fee70
void Unk_13fee70(void* a0, void* a1, void* a2, u64) {
    new (a0) Unk_2433b70(a1, 2, 1);
    static_cast<Unk_2433b70*>(a0)->field_370 = 0;
    new (a0) Unk_2437258;
    Unk_13feed0(a0, a2);
}

// 0x71013ff030
void Unk_13ff030(void* a0) {
    Unk_13ff030_Self* self = static_cast<Unk_13ff030_Self*>(a0);
    new (self) Unk_2437258;
    Unk_13ff030_Self_370* p0 = self->field_370;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13ff030_Self_370_48*>(&p0->field_48)->vf3();
        self->field_370 = nullptr;
    }
    Unk_13a2f60(self);
}

// 0x71013ff090
void Unk_13ff090(void* a0) {
    Unk_13ff090_S0* self = reinterpret_cast<Unk_13ff090_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2437258;
    Unk_13ff090_S1* p0 = self->field_370;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13ff090_S2*>(&p0->field_48)->vf3();
        self->field_370 = nullptr;
    }
    Unk_13a2f60(self);
}

// 0x71013ff0f0
void Unk_13ff0f0(void* a0) {
    Unk_13ff0f0_S0* self = reinterpret_cast<Unk_13ff0f0_S0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2437258;
    Unk_13ff0f0_S1* p0 = self->field_370;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13ff0f0_S2*>(&p0->field_48)->vf3();
        self->field_370 = nullptr;
    }
    Unk_13a2f60(self);
}

// 0x71013ff150
void Unk_13ff150(void* a0) {
    Unk_13ff150_Self* self = static_cast<Unk_13ff150_Self*>(a0);
    new (self) Unk_2437258;
    Unk_13ff150_Self_370* p0 = self->field_370;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13ff150_Self_370_48*>(&p0->field_48)->vf3();
        self->field_370 = nullptr;
    }
    Unk_13a2f60(self);
}

// 0x71013ff1b0
void Unk_13ff1b0(void* a0) {
    Unk_13ff1b0_S0* self = reinterpret_cast<Unk_13ff1b0_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2437258;
    Unk_13ff1b0_S1* p0 = self->field_370;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13ff1b0_S2*>(&p0->field_48)->vf3();
        self->field_370 = nullptr;
    }
    Unk_13a2f60(self);
}

// 0x71013ff210
void Unk_13ff210(void* a0) {
    Unk_13ff210_S0* self = reinterpret_cast<Unk_13ff210_S0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2437258;
    Unk_13ff210_S1* p0 = self->field_370;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_13ff210_S2*>(&p0->field_48)->vf3();
        self->field_370 = nullptr;
    }
    Unk_13a2f60(self);
}

// 0x71014002d0
u64 Unk_14002d0(u64, u32 a1) {
    u32 v0 = a1 > 6 ? 0 : a1;
    if (v0 >= 0xa) {
        abort();
    }
    return static_cast<Unk_14002d0_S0*>(reinterpret_cast<void*>(Unk_27f02d0))[v0].field_8;
}

// 0x7101400350
bool Unk_1400350(void* a0) {
    Unk_1400350_Self* self = static_cast<Unk_1400350_Self*>(a0);
    u64 r0 = Unk_d25c50();
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u64 l0;
    l0 = r0;
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0* p2 = Unk_24ba4e0;
    Unk_1400350_Local38_0* p3 = p2->field_1b8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1400350_Local38_0_48*>(&p3->field_48)->vf2();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    void* p4 = self->field_1d8;
    Unk_1400350_Local38_0* l1;
    l1 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1400350_Local38_0_48*>(&p3->field_48)->vf2();
    }
    u64 r1 = Unk_13fb9a0(p4, &l1, &l0);
    Unk_1400350_Local38_0* p5 = l1;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_1400350_Local38_0_48*>(&p5->field_48)->vf3();
        l1 = nullptr;
    }
    bool v0;
    if (r1 == 0xcbf29ce484222645) {
        v0 = false;
    } else {
        Unk_1400350_Local40 l2 = Unk_1401b50(r1);
        Unk_1400350_Local40_0* p6 = l2.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1400350_Local40_0_48*>(&p6->field_48)->vf3();
            l2.field_0 = nullptr;
        }
        v0 = true;
    }
    if (p3 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_1400350_Local38_0_48*>(&p3->field_48)->vf3();
    return v0;
}
