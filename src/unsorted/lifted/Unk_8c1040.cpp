// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_7c2d80_Main;
struct Unk_7fe1d0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23bb228_0 {
    virtual ~Unk_23bb228_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23bb228_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23bb228 : Unk_23bb228_0, Unk_23bb228_48 {
    ~Unk_23bb228();
    Unk_23bb228(u8, u32, u32, u32);
    u8 _50[0x18];
};
struct Unk_23bab20_Base : Unk_23bb228 {
    ~Unk_23bab20_Base();
    Unk_23bab20_Base(void*, u32, u8);
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_23bab20_Base, field_68, 0x68);
struct Unk_8c1040_Self_a0;
struct Unk_23bab98;
struct Unk_23bac00;
struct Unk_23bab20 : Unk_23bab20_Base {
    void vf0();
    Unk_23bab20(void*, void*, void*, void*, void*, u64, u32, u8);
    void* field_70;
    u64 field_78;
    u8 field_80[0x8];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    Unk_8c1040_Self_a0* field_a0;
    struct {
        Unk_23bab98* field_a8;
        Unk_23bac00* field_b0;
        u16 field_b8;
        u8 _ba[0x2];
        u32 field_bc;
        u8 _c0[0x4];
        u8 field_c4;
        u8 _c5[0x3];
    };
};
PKMN_OFFSET_ASSERT(Unk_23bab20, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_23bab20, field_c4, 0xc4);
struct Unk_8c1040_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_23bab98 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bab98, field_48, 0x48);
struct Unk_8c1040_Self_a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_8c1040_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bac00* vf2(u64, u64);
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
struct Unk_23bac00 {
    Unk_23bac00(Unk_239a418_Allocator*, Unk_7c2d80_Main*, void*, Unk_7fe1d0*, u64);
    u64 _0[0x1];
    Unk_8c1040_Arg1* field_8;
    Unk_23bac00* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bac00, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bac00, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bac00, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bac00, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bac00, field_48, 0x48);
struct Unk_8c1040_Self_b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8c1040_Self_a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8c1040_Self_a0, field_48, 0x48);
struct Unk_23aa6d0 {
    virtual ~Unk_23aa6d0();
    Unk_23aa6d0() {}
};
void Unk_7f8c00(void*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
inline Unk_23bab20_Base::Unk_23bab20_Base(void* a2, u32 a6, u8 a7) : Unk_23bb228(a7, 0xa, 0xb, a6) {
    field_68 = a2;
}

// 0x71008c1040
Unk_23bab20::Unk_23bab20(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u32 a6, u8 a7)
    : Unk_23bab20_Base(a2, a6, a7) {
    Unk_8c1040_Arg1* p1_ = static_cast<Unk_8c1040_Arg1*>(a0);
    Unk_8c1040_Self_a0** p2_ = static_cast<Unk_8c1040_Self_a0**>(a1);
    field_70 = a3;
    void* p0 = field_80;
    new (reinterpret_cast<u8*>(this) + 0x80) Unk_23aa6d0;
    field_78 = 0;
    field_88 = 0xf4b17a579f18960;
    field_90 = 0x82a2b175229d6a5b;
    field_98 = 0;
    Unk_8c1040_Self_a0* p1 = *p2_;
    field_a0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_8c1040_Self_a0_48*>(&p1->field_48)->vf2();
    }
    field_a8 = nullptr;
    field_bc = 0;
    field_b8 = 0;
    field_b0 = nullptr;
    field_c4 = 1;
    Unk_7f8c00(p0, a5);
    Unk_23bab98* r0 = Unk_New().Create<Unk_23bab98>(reinterpret_cast<Unk_239a418_Allocator*>(p1_));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_8c1040_Self_a8_48*>(&r0->field_48)->vf2();
    }
    Unk_23bab98* p2 = field_a8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_8c1040_Self_a8_48*>(&p2->field_48)->vf3();
        field_a8 = nullptr;
    }
    field_a8 = r0;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    Unk_23bac00* r2 = p1_->vf2(0x2b0, 8);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    new (r2) Unk_23bac00(reinterpret_cast<Unk_239a418_Allocator*>(p1_),
                         static_cast<Unk_7c2d80_Main*>(a2), a4, static_cast<Unk_7fe1d0*>(a3), a5);
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0x2b0;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_8c1040_Self_b0_48*>(&r2->field_48)->vf2();
    }
    Unk_23bac00* p3 = field_b0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_8c1040_Self_b0_48*>(&p3->field_48)->vf3();
        field_b0 = nullptr;
    }
    field_b0 = r2;
}
