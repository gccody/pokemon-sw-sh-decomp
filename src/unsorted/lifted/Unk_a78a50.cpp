// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11061e0;
struct Unk_11061e0_arg1;
struct Unk_239a418;
struct Unk_5cfaf0_Name;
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
struct Unk_a78a50_Local60_0;
struct Unk_a78a50_Local60_18;
struct Unk_a78a50_Local60 {
    Unk_a78a50_Local60_0* field_0;
    u64 field_8;
    u64 field_10;
    Unk_a78a50_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a78a50_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a78a50_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a78a50_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a78a50_Local60, field_18, 0x18);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23c81e8 {
    void* Unk_aab510();
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_4c0, 0x4c0);
struct Unk_a78a50_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f6118 {
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_4c0, 0x4c0);
struct Unk_a78a50_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a78a50_Local60 vf2();
};
struct Unk_a78a50_Local60_0_60 {
    virtual void* vf0();
};
struct Unk_a78a50_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23c7ed0 {
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23c7ed0, field_4c0, 0x4c0);
struct Unk_23c8530 {
    u8 _0[0x4c0];
    void* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_23c8530, field_4c0, 0x4c0);
struct Unk_a78a50_Self_7d8;
struct Unk_a78a50_Self {
    u8 _0[0x2c8];
    Unk_a78a50_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_a7bb80_Views* field_548;
    u8 _550[0x270];
    u32* field_7c0;
    u8 _7c8[0x10];
    Unk_a78a50_Self_7d8* field_7d8;
};
PKMN_OFFSET_ASSERT(Unk_a78a50_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_a78a50_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_a78a50_Self, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_a78a50_Self, field_7d8, 0x7d8);
struct Unk_a78a50_Self_7d8 {
    u8 _0[0x180];
    u64 field_180;
    u8 _188[0x8];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_a78a50_Self_7d8, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_a78a50_Self_7d8, field_190, 0x190);
struct Unk_a78a50_Local60_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_a78a50_Local60_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a78a50_Local60_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a78a50_Local60_0, field_60, 0x60);
struct Unk_a78a50_Local60_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a78a50_Local60_18, field_48, 0x48);
struct Unk_a78a50_S0 {
    u8 _0[0x10];
};
struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x28];
};
struct Unk_a7a090_Self_80;
struct Unk_a7a090_Self_c0;
struct Unk_23c63c8 : Unk_23f4318 {
    ~Unk_23c63c8();
    static void* Unk_GetType();
    static void operator delete(void*) {}
    Unk_a7a090_Self_80* field_80;
    u8 _88[0x38];
    Unk_a7a090_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23c63c8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c63c8, field_c0, 0xc0);
struct Unk_a78d20_Local28;
struct Unk_a78d20_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_a78d20_Local28 vf2();
};
struct Unk_a78d20_Local28_0_60 {
    virtual void* vf0();
    u8 _8[0x68];
    u32* field_70;
};
PKMN_OFFSET_ASSERT(Unk_a78d20_Local28_0_60, field_70, 0x70);
struct Unk_a78d20_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a78d20_Self {
    u8 _0[0x2c8];
    Unk_a78d20_Self_2c8* field_2c8;
};
PKMN_OFFSET_ASSERT(Unk_a78d20_Self, field_2c8, 0x2c8);
struct Unk_a78d20_Local28_0;
struct Unk_a78d20_Local28 {
    Unk_a78d20_Local28() {}
    Unk_a78d20_Local28(const Unk_a78d20_Local28&);
    Unk_a78d20_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a78d20_Local28, field_0, 0x0);
struct Unk_a78d20_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_a78d20_Local28_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a78d20_Local28_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a78d20_Local28_0, field_60, 0x60);
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0() {}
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
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual ~Unk_23f41d0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual ~Unk_23f41d0_50() {}
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    u8 _58[0x520];
};
struct Unk_a79cd0_Self_7d8;
struct Unk_a79cd0_Self_8e0;
struct Unk_a79cd0_Self_8e8;
struct Unk_a79cd0_Self_8f0;
struct Unk_23c6478 : Unk_23f41d0 {
    ~Unk_23c6478();
    static void operator delete(void*) {}
    u8 field_578[0x258];
    u8 field_7d0[0x8];
    Unk_a79cd0_Self_7d8* field_7d8;
    u64 field_7e0;
    u64 field_7e8;
    u64 field_7f0;
    u64 field_7f8;
    u8 field_800[0x60];
    u64 field_860;
    u64 field_868;
    u64 field_870;
    u64 field_878;
    u8 field_880[0x60];
    Unk_a79cd0_Self_8e0* field_8e0;
    Unk_a79cd0_Self_8e8* field_8e8;
    Unk_a79cd0_Self_8f0* field_8f0;
};
PKMN_OFFSET_ASSERT(Unk_23c6478, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_7d8, 0x7d8);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_7e8, 0x7e8);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_7f8, 0x7f8);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_868, 0x868);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_8e8, 0x8e8);
PKMN_OFFSET_ASSERT(Unk_23c6478, field_8f0, 0x8f0);
struct Unk_a79cd0_Self_8f0_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a79cd0_Self_8e8_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a79cd0_Self_8e0_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a79cd0_Self_7d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a79cd0_Self_8f0 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a79cd0_Self_8f0, field_3b0, 0x3b0);
struct Unk_a79cd0_Self_8e8 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a79cd0_Self_8e8, field_3b0, 0x3b0);
struct Unk_a79cd0_Self_8e0 {
    u8 _0[0x3b0];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a79cd0_Self_8e0, field_3b0, 0x3b0);
struct Unk_a79cd0_Self_7d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a79cd0_Self_7d8, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_23c62e8 {
    virtual ~Unk_23c62e8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23c62e8() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_a7a090_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7a090_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7a090_Self_c0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a7a090_Self_c0, field_48, 0x48);
struct Unk_a7a090_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a7a090_Self_80, field_48, 0x48);
struct Unk_a7a4b0_Self_60;
struct Unk_a7a4b0_Self_88;
struct Unk_a7a4b0_Self_190;
struct Unk_23c65c0_0 {
    virtual ~Unk_23c65c0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23c65c0_48 {
    virtual ~Unk_23c65c0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23c65c0 : Unk_23c65c0_0, Unk_23c65c0_48 {
    ~Unk_23c65c0();
    static void operator delete(void*) {}
    u8 _50[0x10];
    Unk_a7a4b0_Self_60* field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
    Unk_a7a4b0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u64 field_110;
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u8 field_130[0x60];
    Unk_a7a4b0_Self_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23c65c0, field_190, 0x190);
struct Unk_a7a4b0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7a4b0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7a4b0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_a7a4b0_Self_190 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a7a4b0_Self_190, field_48, 0x48);
struct Unk_a7a4b0_Self_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a7a4b0_Self_88, field_48, 0x48);
struct Unk_a7a4b0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a7a4b0_Self_60, field_48, 0x48);
struct Unk_236d4d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d4d8() {}
};
Unk_a78a50_Local60 Unk_1106f30(const void*, u64);
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);
void Unk_a99620(u64, void*);
u64 Unk_1500ea0(void*, void*);
void Unk_a92ed0(void*);
void Unk_aab7e0(u64);
void Unk_a77610(void*, void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_a77170(void*);
void Unk_a77360(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_a76720(void*);

// 0x7100a78a50
void* Unk_a78a50(void* a0) {
    Unk_a78a50_Self* self = static_cast<Unk_a78a50_Self*>(a0);
    Unk_a7bb80_Views* p0 = self->field_548;
    Unk_a78a50_Local60 l0;
    l0.field_0 = reinterpret_cast<Unk_a78a50_Local60_0*>(0x753f74378b49da9c);
    l0.field_8 = reinterpret_cast<u64>("View_Top");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_23c81e8* r0 = p0->Unk_a7bb80<Unk_23c81e8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_a78a50_Local60_18* p1 = l0.field_18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a78a50_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_a78a50_Self_7d8* p2 = self->field_7d8;
    new (&l0)
        Unk_a78a50_Local60(Unk_1106f30(static_cast<const void*>(p2->field_190), p2->field_180));
    Unk_a78a50_S0 l1;
    Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(&l1),
                    reinterpret_cast<const Unk_11061e0_arg1*>(&l0));
    Unk_a99620(reinterpret_cast<u64>(r0), &l1);
    l0.field_0 = reinterpret_cast<Unk_a78a50_Local60_0*>(0x1e0b16eaeac74211);
    l0.field_8 = reinterpret_cast<u64>("OptionBar");
    l0.field_10 = 9;
    l0.field_18 = nullptr;
    Unk_23f6118* r1 = p0->Unk_a7bb80<Unk_23f6118>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_a78a50_Local60_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_a78a50_Local60_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_a78a50_Local60_0*>(0x753f74378b49da9c);
    l0.field_8 = reinterpret_cast<u64>("View_Top");
    l0.field_10 = 8;
    l0.field_18 = nullptr;
    Unk_23c81e8* r2 = p0->Unk_a7bb80<Unk_23c81e8>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_a78a50_Local60_18* p4 = l0.field_18;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_a78a50_Local60_18_48*>(&p4->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    void* p5 = r2->field_4c0;
    if (p5 != nullptr) {
        void* p6 = r1->field_4c0;
        if (p6 != nullptr) {
            Unk_1500ea0(p5, p6);
        }
    }
    Unk_a92ed0(r2);
    if (*self->field_7c0 == 1) {
        Unk_aab7e0(reinterpret_cast<u64>(r2));
    }
    new (&l0) Unk_a78a50_Local60(self->field_2c8->vf2());
    Unk_a78a50_Local60_0* p7 = l0.field_0;
    if (p7 != nullptr) {
        Unk_a78a50_Local60_0_60* p8 = p7->field_60;
        Unk_a78a50_Local60_0_60* p9;
        if (p8 != nullptr) {
            void* r3 = p8->vf0();
            void* r4 = Unk_23c63c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3),
                            static_cast<Unk_239a418_Type*>(r4))) {
                p9 = nullptr;
            } else {
                p9 = reinterpret_cast<Unk_a78a50_Local60_0_60*>(reinterpret_cast<u8*>(p8) - 0x50);
            }
        } else {
            p9 = p8;
        }
        reinterpret_cast<Unk_a78a50_Local60_0_48*>(&p7->field_48)->vf3();
        if (p9 != nullptr) {
            Unk_a77610(p9, r2->Unk_aab510());
            l0.field_0 = reinterpret_cast<Unk_a78a50_Local60_0*>(0x87a3fc217b2122c9);
            l0.field_8 = reinterpret_cast<u64>("View_Search");
            l0.field_10 = 0xb;
            l0.field_18 = nullptr;
            Unk_23c7ed0* r5 = p0->Unk_a7bb80<Unk_23c7ed0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_a78a50_Local60_18* p10 = l0.field_18;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_a78a50_Local60_18_48*>(&p10->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            void* p11 = r5->field_4c0;
            if (p11 != nullptr) {
                void* p12 = r1->field_4c0;
                if (p12 != nullptr) {
                    Unk_1500ea0(p11, p12);
                }
            }
            l0.field_0 = reinterpret_cast<Unk_a78a50_Local60_0*>(0x31268abd03207b49);
            l0.field_8 = reinterpret_cast<u64>("View_Wallpaper");
            l0.field_10 = 0xe;
            l0.field_18 = nullptr;
            Unk_23c8530* r6 = p0->Unk_a7bb80<Unk_23c8530>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
            Unk_a78a50_Local60_18* p13 = l0.field_18;
            if (p13 != nullptr) {
                reinterpret_cast<Unk_a78a50_Local60_18_48*>(&p13->field_48)->vf3();
                l0.field_18 = nullptr;
            }
            void* p14 = r6->field_4c0;
            if (p14 != nullptr) {
                void* p15 = r1->field_4c0;
                if (p15 != nullptr) {
                    return reinterpret_cast<void*>(Unk_1500ea0(p14, p15));
                }
                return p14;
            }
            return p14;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100a78d20
void Unk_a78d20(void* a0) {
    Unk_a78d20_Self* self = static_cast<Unk_a78d20_Self*>(a0);
    Unk_a78d20_Local28 l0 = self->field_2c8->vf2();
    Unk_a78d20_Local28_0* p0 = l0.field_0;
    if (p0 != nullptr) {
        Unk_a78d20_Local28_0_60* p1 = p0->field_60;
        Unk_a78d20_Local28_0_60* p2;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23c63c8::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_a78d20_Local28_0_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
        reinterpret_cast<Unk_a78d20_Local28_0_48*>(&p0->field_48)->vf3();
        if (p2 != nullptr) {
            if (*p2->field_70 == 3) {
                Unk_a77170(p2);
            }
            Unk_a77360(p2);
            return;
        }
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}

// 0x7100a79cd0
Unk_23c6478::~Unk_23c6478() {
    Unk_a79cd0_Self_8f0* p0 = field_8f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a79cd0_Self_8f0_3b0*>(&p0->field_3b0)->vf3();
        field_8f0 = nullptr;
    }
    Unk_a79cd0_Self_8e8* p1 = field_8e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a79cd0_Self_8e8_3b0*>(&p1->field_3b0)->vf3();
        field_8e8 = nullptr;
    }
    Unk_a79cd0_Self_8e0* p2 = field_8e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a79cd0_Self_8e0_3b0*>(&p2->field_3b0)->vf3();
        field_8e0 = nullptr;
    }
    Unk_a79cd0_Self_7d8* p3 = field_7d8;
    new (reinterpret_cast<u8*>(this) + 0x7d0) Unk_236d3d8;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), field_7d0);
        Unk_a79cd0_Self_7d8* p4 = field_7d8;
        field_7d8 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_a79cd0_Self_7d8_48*>(&p4->field_48)->vf3();
        }
    } else {
        field_7d8 = nullptr;
    }
    u64 v0 = field_868;
    if (v0 != 0) {
        field_878 = 0;
        field_870 = 0;
        field_868 = 0;
        field_860 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_880);
    }
    u64 v1 = field_7e8;
    if (v1 != 0) {
        field_7f8 = 0;
        field_7f0 = 0;
        field_7e8 = 0;
        field_7e0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_800);
    }
    Unk_a79cd0_Self_7d8* p5 = field_7d8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_a79cd0_Self_7d8_48*>(&p5->field_48)->vf3();
        field_7d8 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23c62e8;
    Unk_a76720(field_578);
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}

// 0x7100a7a090
Unk_23c63c8::~Unk_23c63c8() {
    Unk_a7a090_Self_c0* p0 = field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a7a090_Self_c0_48*>(&p0->field_48)->vf3();
        field_c0 = nullptr;
    }
    Unk_a7a090_Self_80* p1 = field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a7a090_Self_80_48*>(&p1->field_48)->vf3();
        field_80 = nullptr;
    }
}

// 0x7100a7a4b0
Unk_23c65c0::~Unk_23c65c0() {
    Unk_a7a4b0_Self_190* p0 = field_190;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a7a4b0_Self_190_48*>(&p0->field_48)->vf3();
        field_190 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_236d4d8;
    Unk_a7a4b0_Self_88* p1 = field_88;
    if (p1 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p1), field_80);
        Unk_a7a4b0_Self_88* p2 = field_88;
        field_88 = nullptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_a7a4b0_Self_88_48*>(&p2->field_48)->vf3();
        }
    } else {
        field_88 = nullptr;
    }
    u64 v0 = field_118;
    if (v0 != 0) {
        field_120 = 0;
        field_128 = 0;
        field_110 = 0;
        field_118 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_130);
    }
    u64 v1 = field_98;
    if (v1 != 0) {
        field_a0 = 0;
        field_a8 = 0;
        field_90 = 0;
        field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_b0);
    }
    Unk_a7a4b0_Self_88* p3 = field_88;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_a7a4b0_Self_88_48*>(&p3->field_48)->vf3();
        field_88 = nullptr;
    }
    Unk_a7a4b0_Self_60* p4 = field_60;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_a7a4b0_Self_60_48*>(&p4->field_48)->vf3();
        field_60 = nullptr;
    }
}
