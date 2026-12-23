// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23cd6f8_Value;
struct Unk_23f43c8;
struct Unk_abb0b0;
struct Unk_b077d0_Time;
template <typename>
struct Unk_23cd6f8_Optional;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_b07e90_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b07e90_Self_10, field_54, 0x54);
struct Unk_b07e90_Self_0_68;
struct Unk_b07e90_Self_0 {
    u64 _0[0xd];
    Unk_b07e90_Self_0_68* field_68;
    u8 _70[0x2c];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
    u8 _a4[0x4];
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_b07e90_Self_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b07e90_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b07e90_Self_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b07e90_Self_0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b07e90_Self_0, field_b0, 0xb0);
struct Unk_b07e90_Self_0_68_60 {
    virtual void* vf0();
};
struct Unk_b07e90_Local28;
struct Unk_23cd4a8 {
    static void* Unk_GetType();
    Unk_b07e90_Local28 Unk_afb8c0();
};
struct Unk_b07e90_Local28_0_60 {
    virtual void* vf0();
};
struct Unk_b07e90_Local48 {
    u8 field_0;
    u8 _1[0x17];
};
PKMN_OFFSET_ASSERT(Unk_b07e90_Local48, field_0, 0x0);
struct Unk_b07e90_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b07e90_Local28_0;
struct Unk_b07e90_Local28 {
    Unk_b07e90_Local28() {}
    Unk_b07e90_Local28(const Unk_b07e90_Local28&);
    Unk_b07e90_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b07e90_Local28, field_0, 0x0);
struct Unk_b07e90_Self {
    Unk_b07e90_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b07e90_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b07e90_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b07e90_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b07e90_Self, field_10, 0x10);
struct Unk_b07e90_Self_0_68 {
    u64 _0[0xc];
    Unk_b07e90_Self_0_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b07e90_Self_0_68, field_60, 0x60);
struct Unk_b07e90_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_b07e90_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_b07e90_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b07e90_Local28_0, field_60, 0x60);
struct Unk_b08070_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b08070_Self_10, field_54, 0x54);
struct Unk_b08070_Self_0 {
    u32 _0[0x27];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b08070_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b08070_Self_0, field_a0, 0xa0);
struct Unk_b08070_Self {
    Unk_b08070_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b08070_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b08070_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b08070_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b08070_Self, field_10, 0x10);
struct Unk_b08140_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b08140_Self_10, field_54, 0x54);
struct Unk_b08140_Self_0 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8c];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b08140_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b08140_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b08140_Self_0, field_a0, 0xa0);
struct Unk_b08140_Self {
    Unk_b08140_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b08140_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b08140_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b08140_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b08140_Self, field_10, 0x10);
struct Unk_b08140_Arg1_0;
struct Unk_b08140_Arg1 {
    Unk_b08140_Arg1_0* field_0;
    Unk_b08140_Arg1_0* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b08140_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b08140_Arg1, field_8, 0x8);
struct Unk_b08140_Local890 {
    u32 field_0;
    u8 _4[0x844];
    u64 field_848;
};
PKMN_OFFSET_ASSERT(Unk_b08140_Local890, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b08140_Local890, field_848, 0x848);
struct Unk_b08140_Arg1_0 {
    u64 _0[0x4];
    u8 field_20[0x78];
};
PKMN_OFFSET_ASSERT(Unk_b08140_Arg1_0, field_20, 0x20);
struct Unk_b082b0_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b082b0_Self_10, field_54, 0x54);
struct Unk_b082b0_Self_0 {
    u32 _0[0x27];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b082b0_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b082b0_Self_0, field_a0, 0xa0);
struct Unk_b082b0_Self {
    Unk_b082b0_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b082b0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b082b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b082b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b082b0_Self, field_10, 0x10);
struct Unk_b08590_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b08590_Self_10, field_54, 0x54);
struct Unk_b08590_Self_0 {
    u32 _0[0x27];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b08590_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b08590_Self_0, field_a0, 0xa0);
struct Unk_b08590_Self {
    Unk_b08590_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b08590_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b08590_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b08590_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b08590_Self, field_10, 0x10);
struct Unk_b08660_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b08660_Self_18, field_54, 0x54);
struct Unk_b08660_Self_8 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b08660_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b08660_Self_8, field_8, 0x8);
struct Unk_b08660_Self_0 {
    u32 _0[0x27];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b08660_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b08660_Self_0, field_a0, 0xa0);
struct Unk_b08660_Self {
    Unk_b08660_Self_0* field_0;
    Unk_b08660_Self_8* field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_b08660_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b08660_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b08660_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b08660_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b08660_Self, field_18, 0x18);
struct Unk_b08740_Self_18 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b08740_Self_18, field_54, 0x54);
struct Unk_b08740_Self_0 {
    u32 _0[0x27];
    u8 field_9c;
    u8 _9d[0x3];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_b08740_Self_0, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_b08740_Self_0, field_a0, 0xa0);
struct Unk_b08740_Self_8 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b08740_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b08740_Self_8, field_8, 0x8);
struct Unk_b08740_Self {
    Unk_b08740_Self_0* field_0;
    Unk_b08740_Self_8* field_8;
    u32 field_10;
    u32 field_14;
    Unk_b08740_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_b08740_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b08740_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b08740_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b08740_Self, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_b08740_Self, field_18, 0x18);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239a418;
struct Unk_b08840_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_b08840_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x70];
    u8 field_98[0x90];
    u32 field_128;
    u16 field_12c;
    u8 _12e[0x2];
    u32 field_130;
    u16 field_134;
    u8 _136[0x2];
    u64 field_138;
    u64 field_140;
    u16 field_148;
    u8 _14a[0x2];
    u32 field_14c;
    u16 field_150;
    u8 _152[0x12];
    u16 field_164;
    u8 _166[0x2];
    u32 field_168;
    u16 field_16c;
    u8 _16e[0x2];
    u64 field_170;
    u64 field_178;
    u16 field_180;
    u8 _182[0x2];
    u32 field_184;
    u16 field_188;
    u8 _18a[0x12];
    u16 field_19c;
    u8 _19e[0x2];
    u32 field_1a0;
    u16 field_1a4;
    u8 _1a6[0x2];
    u64 field_1a8;
    u64 field_1b0;
    u16 field_1b8;
    u8 _1ba[0x2];
    u32 field_1bc;
    u16 field_1c0;
    u8 _1c2[0xa];
    u32 field_1cc;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239a418, field_12c, 0x12c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a418, field_134, 0x134);
PKMN_OFFSET_ASSERT(Unk_239a418, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_164, 0x164);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418, field_16c, 0x16c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_239a418, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_239a418, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_239a418, field_19c, 0x19c);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1bc, 0x1bc);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1cc, 0x1cc);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
struct Unk_23cd7c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23cd7c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23cd7c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23cd7c8 : Unk_23cd7c8_0, Unk_23cd7c8_48, Unk_23cd7c8_50 {
    void vf0();
    Unk_23cd7c8() {}
};
struct Unk_23c8b68 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_abb710(Unk_abb0b0*, const Unk_23cd6f8_Optional<Unk_23cd6f8_Value>&);
Unk_b08140_Local890 Unk_b077d0(const void*);
bool Unk_ac0c90(void*, void*);
void* Unk_af7320(Unk_23f43c8*);
u64 Unk_15b8140(const Unk_b077d0_Time*);
void Unk_abbd90(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;

// 0x7100b07e90
void* Unk_b07e90(void* a0) {
    Unk_b07e90_Self* self = static_cast<Unk_b07e90_Self*>(a0);
    Unk_b07e90_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        Unk_b07e90_Self_0* p1 = self->field_0;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            p1->field_a0 = self->field_8;
            p1->field_9c = 1;
            Unk_b07e90_Self_0_68* p2 = p1->field_68;
            Unk_23cd4a8* p4;
            if (p2 != nullptr) {
                Unk_b07e90_Self_0_68_60* p3 = p2->field_60;
                if (p3 != nullptr) {
                    void* r0 = p3->vf0();
                    void* r1 = Unk_23cd4a8::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                    static_cast<Unk_239a418_Type*>(r1))) {
                        p4 = nullptr;
                    } else {
                        p4 = reinterpret_cast<Unk_23cd4a8*>(reinterpret_cast<u8*>(p3) - 0x50);
                    }
                } else {
                    p4 = nullptr;
                }
            } else {
                p4 = nullptr;
            }
            Unk_b07e90_Local28 l0 = p4->Unk_afb8c0();
            Unk_b07e90_Local28_0* p5 = l0.field_0;
            void* p6;
            if (p5 == nullptr) {
                p6 = nullptr;
            } else {
                Unk_b07e90_Local28_0_60* p7 = p5->field_60;
                if (p7 != nullptr) {
                    void* r2 = p7->vf0();
                    void* r3 = Unk_23c8b68::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                    static_cast<Unk_239a418_Type*>(r3))) {
                        p6 = nullptr;
                    } else {
                        p6 = reinterpret_cast<u8*>(p7) - 0x50;
                    }
                } else {
                    p6 = nullptr;
                }
            }
            u64 v0 = p1->field_a8;
            u64 v1 = p1->field_b0;
            Unk_b07e90_Local48 l1;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x4) = v0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0xc) = v1;
            l1.field_0 = 1;
            Unk_abb710(static_cast<Unk_abb0b0*>(p6),
                       *reinterpret_cast<Unk_23cd6f8_Optional<Unk_23cd6f8_Value>*>(&l1));
            if (l1.field_0 != 0) {
                l1.field_0 = 0;
            }
            Unk_b07e90_Local28_0* p8 = l0.field_0;
            if (p8 != nullptr) {
                u64 r4 = reinterpret_cast<Unk_b07e90_Local28_0_48*>(&p8->field_48)->vf3();
                l0.field_0 = nullptr;
                return reinterpret_cast<void*>(r4);
            }
            return p8;
        }
        return self;
    }
    return self;
}

// 0x7100b08070
void Unk_b08070(void* a0) {
    Unk_b08070_Self* self = static_cast<Unk_b08070_Self*>(a0);
    Unk_b08070_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b08070_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_a0 = self->field_8;
    p1->field_9c = 1;
}

// 0x7100b08140
void Unk_b08140(void* a0, void* a1) {
    Unk_b08140_Self* self = static_cast<Unk_b08140_Self*>(a0);
    Unk_b08140_Arg1* p1_ = static_cast<Unk_b08140_Arg1*>(a1);
    Unk_b08140_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b08140_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_b08140_Arg1_0* p2 = p1_->field_0;
    Unk_b08140_Arg1_0* p3 = p1_->field_8;
    if (p2 != p3) {
        Unk_b08140_Arg1_0* p4 = p2;
        do {
            Unk_b08140_Local890 l0 = Unk_b077d0(reinterpret_cast<const void*>(p4));
            u32 v0 = l0.field_0;
            if (v0 != 0 && l0.field_848 == 0x644 && Unk_ac0c90(&l0, p1->field_8)) {
                void* r0 = Unk_af7320(reinterpret_cast<Unk_23f43c8*>(p1));
                u64 l1;
                l1 = Unk_15b8140(reinterpret_cast<const Unk_b077d0_Time*>(p4->field_20));
                Unk_abbd90(r0, &l1);
            }
            p4 = p4 + 1;
        } while (p3 != p4);
    }
    p1->field_a0 = self->field_8;
    p1->field_9c = 1;
}

// 0x7100b082b0
void Unk_b082b0(void* a0) {
    Unk_b082b0_Self* self = static_cast<Unk_b082b0_Self*>(a0);
    Unk_b082b0_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b082b0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_a0 = self->field_8;
    p1->field_9c = 1;
}

// 0x7100b08590
void Unk_b08590(void* a0) {
    Unk_b08590_Self* self = static_cast<Unk_b08590_Self*>(a0);
    Unk_b08590_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b08590_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_a0 = self->field_8;
    p1->field_9c = 1;
}

// 0x7100b08660
void Unk_b08660(void* a0, void* a1) {
    Unk_b08660_Self* self = static_cast<Unk_b08660_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_b08660_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return;
    }
    u64 v0 = *p1_;
    Unk_b08660_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_b08660_Self_8* p2 = self->field_8;
    p2->field_8 = v0;
    p2->field_0 = 1;
    p1->field_a0 = self->field_10;
    p1->field_9c = 1;
}

// 0x7100b08740
void Unk_b08740(void* a0, void* a1) {
    Unk_b08740_Self* self = static_cast<Unk_b08740_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_b08740_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return;
    }
    u32 v0 = *p1_;
    Unk_b08740_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (v0 == 3) {
        p1->field_a0 = self->field_10;
        p1->field_9c = 1;
        Unk_b08740_Self_8* p2 = self->field_8;
        p2->field_8 = 0;
        p2->field_0 = 1;
        return;
    }
    p1->field_a0 = self->field_14;
    p1->field_9c = 1;
}

// 0x7100b08840
Unk_239a418* Unk_b08840(void*, void* a1) {
    Unk_b08840_Arg1* p1_ = static_cast<Unk_b08840_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x228, 8);
    if (r1 != nullptr) {
        memset(r1, 0, 0x228);
        new (r1) Unk_239a418();
        new (r1) Unk_23cd7c8;
        new (reinterpret_cast<Unk_b6f8c0*>(r1->field_98)) Unk_b6f8c0();
        r1->field_128 = 0;
        r1->field_12c = 0;
        r1->field_130 = 0;
        r1->field_134 = 0;
        r1->field_148 = 0;
        r1->field_14c = 0;
        r1->field_150 = 0;
        r1->field_138 = 0;
        r1->field_140 = 0xffffffff;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x154) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x15c) = 0xffffffff;
        r1->field_164 = 0;
        r1->field_168 = 0;
        r1->field_16c = 0;
        r1->field_180 = 0;
        r1->field_184 = 0;
        r1->field_188 = 0;
        r1->field_170 = 0;
        r1->field_178 = 0xffffffff;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x18c) = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x194) = 0xffffffff;
        r1->field_19c = 0;
        r1->field_1a0 = 0;
        r1->field_1a4 = 0;
        r1->field_1b8 = 0;
        r1->field_1bc = 0;
        r1->field_1c0 = 0;
        r1->field_1a8 = 0;
        r1->field_1b0 = 0xffffffff;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x1c4) = 0;
        r1->field_1cc = static_cast<u32>(-1);
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x228;
        r1->field_20 = 8;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    memset(nullptr, 0, 0x228);
    new (nullptr) Unk_239a418();
    __builtin_trap();
}
