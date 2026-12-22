// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_ee76c0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23c2f48;
struct Unk_a654d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23c2f48* vf2(u64, u64);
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
struct Unk_a654d0_Locald0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_a654d0_Locald0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a654d0_Locald0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a654d0_Locald0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a654d0_Locald0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a654d0_Locald0, field_20, 0x20);
struct Unk_23c2f48 {
    Unk_23c2f48(void*, void*, void*, u32, u32);
    u8 _0[0x8];
    Unk_a654d0_Arg1* field_8;
    Unk_23c2f48* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c2f48, field_20, 0x20);
struct Unk_a654d0_Arg2 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a654d0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a654d0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a654d0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_a654d0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_a654d0_Arg2, field_20, 0x20);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a6a1b0_Self_0_b58;
struct Unk_a6a1b0_Self_0_b78;
struct Unk_a6a1b0_Self_0 {
    u8 _0[0xb50];
    void* field_b50;
    Unk_a6a1b0_Self_0_b58* field_b58;
    u64 field_b60;
    u64 field_b68;
    void* field_b70;
    Unk_a6a1b0_Self_0_b78* field_b78;
    u64 field_b80;
    u64 field_b88;
};
PKMN_OFFSET_ASSERT(Unk_a6a1b0_Self_0, field_b50, 0xb50);
PKMN_OFFSET_ASSERT(Unk_a6a1b0_Self_0, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_a6a1b0_Self_0, field_b60, 0xb60);
PKMN_OFFSET_ASSERT(Unk_a6a1b0_Self_0, field_b68, 0xb68);
PKMN_OFFSET_ASSERT(Unk_a6a1b0_Self_0, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_a6a1b0_Self_0, field_b78, 0xb78);
PKMN_OFFSET_ASSERT(Unk_a6a1b0_Self_0, field_b80, 0xb80);
PKMN_OFFSET_ASSERT(Unk_a6a1b0_Self_0, field_b88, 0xb88);
struct Unk_a6a1b0_Self_0_b58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_a6a1b0_Self_0_b78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x88];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_24ba5a8_Data_0_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_ee76c0_call(const Unk_ee76c0*);
void Unk_682dd0(void*);
void Unk_958130(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100a654d0
Unk_23c2f48* Unk_a654d0(void*, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6) {
    Unk_a654d0_Arg1* p1_ = static_cast<Unk_a654d0_Arg1*>(a1);
    Unk_a654d0_Arg2* p2_ = static_cast<Unk_a654d0_Arg2*>(a2);
    u32* p5_ = static_cast<u32*>(a5);
    u32* p6_ = static_cast<u32*>(a6);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23c2f48* r1 = p1_->vf2(0x130, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_a654d0_Locald0 l0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    l0.field_0 = 0;
    l0.field_8 = 0;
    u64 v1 = p2_->field_10;
    if (v1 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v1)(p2_->field_20, l0.field_20);
        u64 v2 = p2_->field_0;
        u64 v3 = p2_->field_8;
        u64 v4 = p2_->field_10;
        u64 v5 = p2_->field_18;
        l0.field_10 = v4;
        l0.field_18 = v5;
        l0.field_0 = v2;
        l0.field_8 = v3;
    }
    new (r1) Unk_23c2f48(&l0, a3, a4, *p5_, *p6_);
    u64 v6 = l0.field_8;
    if (v6 != 0) {
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(l0.field_20);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x130;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}

// 0x7100a6a1b0
void Unk_a6a1b0(void* a0) {
    Unk_a6a1b0_Self_0** self = static_cast<Unk_a6a1b0_Self_0**>(a0);
    Unk_24ba5a8_Data_0_88* p0 = Unk_24ba5a8->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf2();
        Unk_ee76c0_call(reinterpret_cast<const Unk_ee76c0*>(p0));
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf3();
    } else {
        Unk_ee76c0_call(nullptr);
    }
    Unk_a6a1b0_Self_0* p1 = *self;
    void* p2 = p1->field_b50;
    p1->field_b50 = nullptr;
    if (p2 != nullptr) {
        Unk_682dd0(p2);
        p1->field_b58->vf3(p2, p1->field_b60, p1->field_b68);
    }
    Unk_a6a1b0_Self_0* p3 = *self;
    void* p4 = p3->field_b70;
    p3->field_b70 = nullptr;
    if (p4 != nullptr) {
        Unk_682dd0(p4);
        p3->field_b78->vf3(p4, p3->field_b80, p3->field_b88);
    }
    Unk_958130(*self);
}
