// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239bd80;
struct Unk_23f78b8;
struct Unk_242ead8;
struct Unk_68da40;
struct Unk_68da70;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_12f2b90_Self {
    u64 _0[0x10];
    void* field_80;
    u8 _88[0x20];
    void* field_a8;
    void* field_b0;
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_12f2b90_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12f2b90_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12f2b90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12f2b90_Self, field_b8, 0xb8);
template <>
struct Unk_239a418_Ref<Unk_239bd80> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239bd80>, field_0, 0x0);
struct Unk_12f2c40_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f2c40_Self_80;
struct Unk_12f2c40_Self {
    u64 _0[0x10];
    Unk_12f2c40_Self_80* field_80;
    u8 _88[0x20];
    void* field_a8;
    void* field_b0;
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_12f2c40_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_12f2c40_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_12f2c40_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_12f2c40_Self, field_b8, 0xb8);
template <>
struct Unk_239a418_Ref<Unk_23f78b8> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23f78b8>, field_0, 0x0);
struct Unk_12f2c40_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f2c40_Self_80, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23982a8;
struct Unk_12f6050_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23982a8* vf2(u64, u64);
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
struct Unk_12f6050_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23982a8 {
    Unk_23982a8(void*);
    u64 _0[0x1];
    Unk_12f6050_Arg1* field_8;
    Unk_23982a8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23982a8, field_20, 0x20);
struct Unk_12f6050_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f6050_Arg2_0, field_48, 0x48);
struct Unk_12f95a0_Self_128;
struct Unk_12f95a0_Self_238;
struct Unk_12f95a0_Self_348;
struct Unk_12f95a0_Self_458;
struct Unk_12f95a0_Self_568;
struct Unk_12f95a0_Self_678;
struct Unk_12f95a0_Self_788;
struct Unk_12f95a0_Self {
    u64 _0[0x24];
    u8 field_120[0x8];
    Unk_12f95a0_Self_128* field_128;
    u8 _130[0x100];
    u8 field_230[0x8];
    Unk_12f95a0_Self_238* field_238;
    u8 _240[0x100];
    u8 field_340[0x8];
    Unk_12f95a0_Self_348* field_348;
    u8 _350[0x100];
    u8 field_450[0x8];
    Unk_12f95a0_Self_458* field_458;
    u8 _460[0x100];
    u8 field_560[0x8];
    Unk_12f95a0_Self_568* field_568;
    u8 _570[0x100];
    u8 field_670[0x8];
    Unk_12f95a0_Self_678* field_678;
    u8 _680[0x100];
    void* field_780;
    Unk_12f95a0_Self_788* field_788;
    u64 field_790;
    u64 field_798;
};
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self, field_798, 0x798);
struct Unk_12f95a0_Self_788 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_12f95a0_Self_678_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f95a0_Self_568_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f95a0_Self_458_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f95a0_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f95a0_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f95a0_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f95a0_Self_678 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self_678, field_48, 0x48);
struct Unk_12f95a0_Self_568 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self_568, field_48, 0x48);
struct Unk_12f95a0_Self_458 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self_458, field_48, 0x48);
struct Unk_12f95a0_Self_348 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self_348, field_48, 0x48);
struct Unk_12f95a0_Self_238 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self_238, field_48, 0x48);
struct Unk_12f95a0_Self_128 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f95a0_Self_128, field_48, 0x48);
void Unk_618ec0(void*, Unk_239bd80*, const u64&);
void Unk_618d40(u64, u32);
void Unk_68da40_update(const Unk_68da40*, u64);
u64 Unk_68da70_call(const Unk_68da70*, u8);
void Unk_ee5c70(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_682dd0(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);

// 0x71012f2b90
void* Unk_12f2b90(Unk_242ead8* a0, Unk_239a418_Ref<Unk_239bd80> a1, u32 a2) {
    Unk_12f2b90_Self* self = reinterpret_cast<Unk_12f2b90_Self*>(a0);
    void* p0 = self->field_80;
    void* p1 = (&a1)->field_0;
    u64 l0;
    l0 = 8;
    Unk_618ec0(p0, static_cast<Unk_239bd80*>(p1), *&l0);
    Unk_618d40(reinterpret_cast<u64>(self->field_80), a2);
    void* p2 = self->field_a8;
    if (p2 != nullptr) {
        Unk_68da40_update(static_cast<const Unk_68da40*>(p2),
                          reinterpret_cast<u64>((&a1)->field_0));
        Unk_68da70_call(static_cast<const Unk_68da70*>(self->field_a8), static_cast<u8>(a2));
    }
    void* p3 = self->field_b0;
    if (p3 != nullptr) {
        Unk_68da40_update(static_cast<const Unk_68da40*>(p3),
                          reinterpret_cast<u64>((&a1)->field_0));
        Unk_68da70_call(static_cast<const Unk_68da70*>(self->field_b0), static_cast<u8>(a2));
    }
    void* p4 = self->field_b8;
    if (p4 != nullptr) {
        Unk_68da40_update(static_cast<const Unk_68da40*>(p4),
                          reinterpret_cast<u64>((&a1)->field_0));
        return reinterpret_cast<void*>(
            Unk_68da70_call(static_cast<const Unk_68da70*>(self->field_b8), static_cast<u8>(a2)));
    }
    return p4;
}

// 0x71012f2c40
void* Unk_12f2c40(Unk_242ead8* a0, Unk_239a418_Ref<Unk_23f78b8> a1, u32 a2) {
    Unk_12f2c40_Self* self = reinterpret_cast<Unk_12f2c40_Self*>(a0);
    void* p0 = (&a1)->field_0;
    Unk_12f2c40_Self_80* p1 = self->field_80;
    Unk_12f2c40_Self_80* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12f2c40_Self_80_48*>(&p1->field_48)->vf2();
    }
    Unk_ee5c70(p0, &l0);
    Unk_12f2c40_Self_80* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12f2c40_Self_80_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    Unk_618d40(reinterpret_cast<u64>(self->field_80), a2);
    void* p3 = self->field_a8;
    if (p3 != nullptr) {
        Unk_68da40_update(static_cast<const Unk_68da40*>(p3),
                          reinterpret_cast<u64>((&a1)->field_0));
        Unk_68da70_call(static_cast<const Unk_68da70*>(self->field_a8), static_cast<u8>(a2));
    }
    void* p4 = self->field_b0;
    if (p4 != nullptr) {
        Unk_68da40_update(static_cast<const Unk_68da40*>(p4),
                          reinterpret_cast<u64>((&a1)->field_0));
        Unk_68da70_call(static_cast<const Unk_68da70*>(self->field_b0), static_cast<u8>(a2));
    }
    void* p5 = self->field_b8;
    if (p5 != nullptr) {
        Unk_68da40_update(static_cast<const Unk_68da40*>(p5),
                          reinterpret_cast<u64>((&a1)->field_0));
        return reinterpret_cast<void*>(
            Unk_68da70_call(static_cast<const Unk_68da70*>(self->field_b8), static_cast<u8>(a2)));
    }
    return p5;
}

// 0x71012f6050
Unk_23982a8* Unk_12f6050(void*, void* a1, void* a2) {
    Unk_12f6050_Arg1* p1_ = static_cast<Unk_12f6050_Arg1*>(a1);
    Unk_12f6050_Arg2_0** p2_ = static_cast<Unk_12f6050_Arg2_0**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23982a8* r1 = p1_->vf2(0x480, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_12f6050_Arg2_0* p0 = *p2_;
    Unk_12f6050_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12f6050_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_23982a8(&l0);
    Unk_12f6050_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12f6050_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x480;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x71012f95a0
void Unk_12f95a0(void* a0) {
    Unk_12f95a0_Self* self = static_cast<Unk_12f95a0_Self*>(a0);
    void* p0 = self->field_780;
    self->field_780 = nullptr;
    if (p0 != nullptr) {
        Unk_682dd0(p0);
        self->field_788->vf3(p0, self->field_790, self->field_798);
    }
    Unk_12f95a0_Self_678* p1 = self->field_678;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), self->field_670);
        Unk_12f95a0_Self_678* p2 = self->field_678;
        self->field_678 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_12f95a0_Self_678_48*>(&p2->field_48)->vf3();
        }
    } else {
        self->field_678 = nullptr;
    }
    Unk_12f95a0_Self_568* p3 = self->field_568;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), self->field_560);
        Unk_12f95a0_Self_568* p4 = self->field_568;
        self->field_568 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_12f95a0_Self_568_48*>(&p4->field_48)->vf3();
        }
    } else {
        self->field_568 = nullptr;
    }
    Unk_12f95a0_Self_458* p5 = self->field_458;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_450);
        Unk_12f95a0_Self_458* p6 = self->field_458;
        self->field_458 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_12f95a0_Self_458_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_458 = nullptr;
    }
    Unk_12f95a0_Self_348* p7 = self->field_348;
    if (p7 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p7), self->field_340);
        Unk_12f95a0_Self_348* p8 = self->field_348;
        self->field_348 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_12f95a0_Self_348_48*>(&p8->field_48)->vf3();
        }
    } else {
        self->field_348 = nullptr;
    }
    Unk_12f95a0_Self_238* p9 = self->field_238;
    if (p9 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p9), self->field_230);
        Unk_12f95a0_Self_238* p10 = self->field_238;
        self->field_238 = nullptr;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_12f95a0_Self_238_48*>(&p10->field_48)->vf3();
        }
    } else {
        self->field_238 = nullptr;
    }
    Unk_12f95a0_Self_128* p11 = self->field_128;
    if (p11 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p11), self->field_120);
        Unk_12f95a0_Self_128* p12 = self->field_128;
        self->field_128 = nullptr;
        if (p12 == nullptr) {
            return;
        }
        reinterpret_cast<Unk_12f95a0_Self_128_48*>(&p12->field_48)->vf3();
        return;
    }
    self->field_128 = nullptr;
}

// 0x71012fa420
void Unk_12fa420(void* a0, u32 a1, u32 a2, u16 a3, u32 a4) {
    if (a4 == 2) {
        snprintf(static_cast<char*>(a0), static_cast<u64>(a1), "ZKN_FORM_%03d_999", a2);
        return;
    }
    snprintf(static_cast<char*>(a0), static_cast<u64>(a1), "ZKN_FORM_%03d_%03d", a2, a3);
}
