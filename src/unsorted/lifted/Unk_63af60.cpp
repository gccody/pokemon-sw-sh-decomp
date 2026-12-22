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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239c658;
struct Unk_63af60_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239c658* vf2(u64, u64);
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
struct Unk_239c658 {
    Unk_239c658(u64);
    u64 _0[0x1];
    Unk_63af60_Arg1* field_8;
    Unk_239c658* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239c658, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239c658, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239c658, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239c658, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239c658, field_48, 0x48);
struct Unk_63af60_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63af60_Self_5e0;
struct Unk_63af60_Self {
    u64 _0[0xbc];
    Unk_63af60_Self_5e0* field_5e0;
    Unk_239c658* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_63af60_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_63af60_Self, field_5e8, 0x5e8);
struct Unk_63af60_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_63af60_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_63af60_Self_5e0, field_48, 0x48);
struct Unk_63af60_S0 {
    u64 _0[0x4];
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_60eda0(void*, u32, u64);
void Unk_612020(void*, u64, u32);
void Unk_60f110(void*, void*);
extern u32 Unk_2771620;

// 0x710063af60
void Unk_63af60(void* a0, void* a1) {
    Unk_63af60_Self* self = static_cast<Unk_63af60_Self*>(a0);
    Unk_63af60_Arg1* p1_ = static_cast<Unk_63af60_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239c658* r1 = p1_->vf2(0x118, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_239c658(1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x118;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_63af60_Self_5e8_48*>(&r1->field_48)->vf2();
    }
    Unk_239c658* p0 = self->field_5e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_63af60_Self_5e8_48*>(&p0->field_48)->vf3();
        self->field_5e8 = nullptr;
    }
    Unk_63af60_Self_5e0* p1 = self->field_5e0;
    self->field_5e8 = r1;
    Unk_63af60_Self_5e0* l0;
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_63af60_Self_5e0_48*>(&p1->field_48)->vf2();
    }
    Unk_60eda0(r1, 0, reinterpret_cast<u64>(&l0));
    Unk_63af60_Self_5e0* p2 = l0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_63af60_Self_5e0_48*>(&p2->field_48)->vf3();
        l0 = nullptr;
    }
    Unk_63af60_S0 l1;
    Unk_612020(&l1, reinterpret_cast<u64>(p1_), 1);
    Unk_60f110(self->field_5e8, &l1);
}
