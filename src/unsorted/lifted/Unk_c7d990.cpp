// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23c1b18;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239f208;
struct Unk_c7d990_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239f208* vf2(u64, u64);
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
struct Unk_239f208 {
    Unk_239f208(void*);
    u64 _0[0x1];
    Unk_c7d990_Arg1* field_8;
    Unk_239f208* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239f208, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239f208, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239f208, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239f208, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239f208, field_48, 0x48);
struct Unk_c7d990_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7f4b0_Self_18;
struct Unk_c7f4b0_Self {
    u64 _0[0x2];
    u8 field_10[0x8];
    Unk_c7f4b0_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self, field_c0, 0xc0);
struct Unk_c7f4b0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_c7f4b0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7f4b0_Self_18, field_48, 0x48);
struct Unk_23dd790 {
    virtual ~Unk_23dd790();
    virtual void vf2();
    virtual void vf3();
    Unk_23dd790() {}
};
struct Unk_23dd740 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dd740() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100c7d990
Unk_239f208* Unk_c7d990(void* a0, u64 a1, u64 a2) {
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = a1;
    ++r0->field_80;
    Unk_239f208* r1 = reinterpret_cast<Unk_c7d990_Arg1*>(a1)->vf2(0x260, 0x10);
    if (r1 == nullptr) {
        reinterpret_cast<Unk_c7d990_Arg1*>(a1)->vf23();
    }
    new (r1) Unk_239f208(reinterpret_cast<void*>(a2));
    r1->field_8 = reinterpret_cast<Unk_c7d990_Arg1*>(a1);
    r1->field_10 = r1;
    r1->field_18 = 0x260;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_c7d990_Local38_0_48*>(&r1->field_48)->vf2();
    }
    Unk_239f208* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_239f208* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c7d990_Local38_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x7100c7f4b0
Unk_c7f4b0_Self_18* Unk_c7f4b0(void* a0) {
    Unk_c7f4b0_Self* self = static_cast<Unk_c7f4b0_Self*>(a0);
    new (self) Unk_23dd790;
    new (reinterpret_cast<u8*>(self) + 0x10) Unk_23dd740;
    Unk_c7f4b0_Self_18* p0 = self->field_18;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_10);
        Unk_c7f4b0_Self_18* p1 = self->field_18;
        self->field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c7f4b0_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_18 = nullptr;
    }
    u64 v0 = self->field_a8;
    if (v0 != 0) {
        void* p2 = self->field_c0;
        self->field_b0 = 0;
        self->field_b8 = 0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_28;
    if (v1 != 0) {
        void* p3 = self->field_40;
        self->field_30 = 0;
        self->field_38 = 0;
        self->field_20 = 0;
        self->field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_c7f4b0_Self_18* p4 = self->field_18;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_c7f4b0_Self_18_48*>(&p4->field_48)->vf3();
        self->field_18 = nullptr;
        return reinterpret_cast<Unk_c7f4b0_Self_18*>(r0);
    }
    return p4;
}
