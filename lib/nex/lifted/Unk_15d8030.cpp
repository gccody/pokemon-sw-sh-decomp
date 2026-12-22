// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

namespace nn { namespace nex { struct String; } }
void Unk_15b6e10(void*);
struct Unk_15d8030_Self_18;
struct Unk_15d8030_Self {
    u64 _0[0x3];
    Unk_15d8030_Self_18* field_18;
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15d8030_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15d8030_Self, field_20, 0x20);
struct Unk_15d8030_Self_18 {
    u64 _0[0x1e];
    u8 field_f0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15d8030_Self_18, field_f0, 0xf0);
struct Unk_15d8ed0_Self_8;
struct Unk_15d8ed0_Self_18;
struct Unk_2450a60_0 {
    virtual ~Unk_2450a60_0() {}
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() = 0;
    virtual void vf5() = 0;
    virtual void vf6() = 0;
    virtual void vf7() = 0;
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10() = 0;
    virtual void vf11() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
    virtual void vf14();
    virtual void vf15() = 0;
    virtual void vf16() = 0;
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual void vf22() = 0;
    virtual void vf23();
    virtual void vf24() = 0;
    virtual void vf25() = 0;
    virtual void vf26() = 0;
    virtual void vf27() = 0;
    virtual void vf28() = 0;
    virtual void vf29() = 0;
    virtual void vf30() = 0;
    virtual void vf31() = 0;
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35() = 0;
    virtual void vf36() = 0;
};
struct Unk_2450a60 : Unk_2450a60_0 {
    ~Unk_2450a60();
    Unk_15d8ed0_Self_8* field_8;
    u8 field_10[0x8];
    Unk_15d8ed0_Self_18* field_18;
    u8 _20[0x8];
    u8 field_28[0x8];
    void* field_30;
    u8 _38[0x8];
    u8 field_40[0x8];
    void* field_48;
    u8 _50[0x8];
    u8 field_58[0x8];
    void* field_60;
    u8 _68[0x8];
    u64 field_70;
    u8 _78[0x1];
    bool field_79;
    u8 _7a[0x16];
    u32 field_90;
    u8 _94[0x4];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_2450a60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_79, 0x79);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2450a60, field_98, 0x98);
struct Unk_15d8ed0_Self_8 {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29(u64, void*);
    virtual void vf30();
    virtual void vf31(u32, void*);
};
struct Unk_27f3aa8_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(void*);
};
struct Unk_15d8ed0_Self_18 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_24510b0 {
    virtual void vf0();
    virtual void vf1();
    Unk_24510b0() {}
};
struct Unk_15e1900_Self_10;
struct Unk_2451228_0 {
    virtual ~Unk_2451228_0() {}
};
struct Unk_2451228 : Unk_2451228_0 {
    ~Unk_2451228();
    static void operator delete(void* p) { Unk_15b6e10(p); }
    u8 _8[0x8];
    Unk_15e1900_Self_10* field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
    void* field_28;
    u8 _30[0x8];
    u8 field_38[0x8];
    void* field_40;
    u8 _48[0x8];
    u8 field_50[0x8];
    void* field_58;
    u8 _60[0x8];
    u64 field_68;
    u8 _70[0x1];
    bool field_71;
};
PKMN_OFFSET_ASSERT(Unk_2451228, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2451228, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2451228, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2451228, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2451228, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2451228, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2451228, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2451228, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2451228, field_71, 0x71);
struct Unk_15e1900_Self_10 {
    virtual void vf0();
    virtual void vf1();
};
struct Unk_15e9580_Locala0 {
    bool field_0;
    u8 _1[0x7f];
};
PKMN_OFFSET_ASSERT(Unk_15e9580_Locala0, field_0, 0x0);
struct Unk_15e9580_Return {
    u64 _0[0x1];
    bool field_8;
    u8 _9[0xf];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_15e9580_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e9580_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15e9580_Return, field_20, 0x20);
struct Unk_15e9580_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x58];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_15e9580_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15e9580_Self, field_68, 0x68);
struct Unk_23a2630 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2630() {}
};
bool Unk_15ed0b0(void*, void*, u32, void*);
void Unk_15b9390(u64);
void Unk_1611190(u64, void*);
void Unk_1610dd0(u64, void*);
extern Unk_27f3aa8_Data_0* Unk_27f3aa8;
void Unk_15e9b40(void*);
u32 Unk_1618500(void*);
void Unk_1618510(void*, void*, u64);
void Unk_15bc1e0(nn::nex::String*, const char*, u64);

// 0x71015d8030
bool Unk_15d8030(void* a0, u32 a1, void* a2) {
    Unk_15d8030_Self* self = static_cast<Unk_15d8030_Self*>(a0);
    u8* p2_ = static_cast<u8*>(a2);
    void* p0 = &self->field_20;
    if (!Unk_15ed0b0(self->field_18->field_f0, self, a1, p0)) {
        return false;
    }
    if (p2_ == nullptr) {
        return true;
    }
    *p2_ = self->field_20;
    return true;
}

// 0x71015d8ed0
Unk_2450a60::~Unk_2450a60() {
    Unk_15d8ed0_Self_8* p0 = field_8;
    if (p0 != nullptr) {
        u32 v0 = field_90;
        Unk_15d8ed0_Self_8* p3;
        if (v0 != 0) {
            p0->vf31(v0, this);
            Unk_15d8ed0_Self_8* p1 = field_8;
            field_90 = 0;
            if (p1 == nullptr) {
                field_98 = 0;
                Unk_27f3aa8->vf4(field_10);
                new (reinterpret_cast<u8*>(this) + 0x10) Unk_24510b0;
                u64 v1 = field_70;
                if (v1 != 0) {
                    Unk_15b9390(v1 - 4);
                    field_70 = 0;
                    field_79 = false;
                }
                Unk_15d8ed0_Self_18* p2 = field_18;
                if (p2 != nullptr) {
                    p2->vf1();
                }
                Unk_1611190(reinterpret_cast<u64>(field_58), field_60);
                Unk_1611190(reinterpret_cast<u64>(field_40), field_48);
                Unk_1610dd0(reinterpret_cast<u64>(field_28), field_30);
                return;
            }
            p3 = p1;
        } else {
            field_90 = 0;
            p3 = p0;
        }
        u64 v2 = field_98;
        if (v2 != 0) {
            p3->vf29(v2, this);
        }
    } else {
        field_90 = 0;
    }
    field_98 = 0;
    Unk_27f3aa8->vf4(field_10);
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_24510b0;
    u64 v3 = field_70;
    if (v3 != 0) {
        Unk_15b9390(v3 - 4);
        field_70 = 0;
        field_79 = false;
    }
    Unk_15d8ed0_Self_18* p4 = field_18;
    if (p4 != nullptr) {
        p4->vf1();
    }
    Unk_1611190(reinterpret_cast<u64>(field_58), field_60);
    Unk_1611190(reinterpret_cast<u64>(field_40), field_48);
    Unk_1610dd0(reinterpret_cast<u64>(field_28), field_30);
}

// 0x71015e1900
Unk_2451228::~Unk_2451228() {
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_24510b0;
    u64 v0 = field_68;
    if (v0 != 0) {
        Unk_15b9390(v0 - 4);
        field_68 = 0;
        field_71 = false;
    }
    Unk_15e1900_Self_10* p0 = field_10;
    if (p0 != nullptr) {
        p0->vf1();
    }
    Unk_1611190(reinterpret_cast<u64>(field_50), field_58);
    Unk_1611190(reinterpret_cast<u64>(field_38), field_40);
    Unk_1610dd0(reinterpret_cast<u64>(field_20), field_28);
}

// 0x71015e9580
Unk_15e9580_Return Unk_15e9580(void* a0) {
    Unk_15e9580_Self* self = static_cast<Unk_15e9580_Self*>(a0);
    Unk_15e9580_Return result;
    Unk_15e9580_Locala0 l0;
    l0.field_0 = false;
    if (self->field_68 == 0) {
        Unk_15e9b40(self);
    }
    if (Unk_1618500(self->field_8) != 0) {
        Unk_1618510(self->field_8, &l0, 0x80);
    }
    new (&result) Unk_23a2630;
    result.field_8 = false;
    result.field_18 = &result.field_8;
    result.field_20 = 0x10;
    Unk_15bc1e0(reinterpret_cast<nn::nex::String*>(&result), reinterpret_cast<const char*>(&l0), static_cast<u64>(-1));
    return result;
}
