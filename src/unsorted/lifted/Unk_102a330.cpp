// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_239a498;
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
struct Unk_102a330_Self_0;
struct Unk_102a330_Self_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_102a330_Self_0* vf2(u64, u64);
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
struct Unk_102a330_Self_0 {
    u64 _0[0x1];
    Unk_102a330_Self_0_8* field_8;
    Unk_102a330_Self_0* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_102a330_Self_0, field_60, 0x60);
struct Unk_102a330_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_27736e0_Data_0 {
    u64 _0[0x1];
    Unk_102a330_Self_0_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_27736e0_Data_0, field_8, 0x8);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_239a4c0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_239a4c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_239a4c0 : Unk_239a4c0_0, Unk_239a4c0_48 {
    void vf0();
    Unk_239a4c0() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern Unk_27736e0_Data_0* Unk_27736e0;
extern u32 Unk_2771620;

// 0x710102a330
u64 Unk_102a330(Unk_239a418_Ref<Unk_239a418_Handle>* a0, Unk_239a498* a1) {
    Unk_102a330_Self_0** self = reinterpret_cast<Unk_102a330_Self_0**>(a0);
    Unk_102a330_Self_0_8* p0 = Unk_27736e0->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_102a330_Self_0* r1 = p0->vf2(0x68, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_20 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_18 = 0;
    nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    new (r1) Unk_239a4c0;
    Unk_102a330_Self_0_48* p1 = reinterpret_cast<Unk_102a330_Self_0_48*>(&r1->field_48);
    r1->field_8 = p0;
    r1->field_50 = 0;
    r1->field_58 = 0;
    r1->field_60 = reinterpret_cast<u64>(a1);
    r1->field_10 = r1;
    r1->field_18 = 0x68;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        p1->vf2();
    }
    Unk_102a330_Self_0* p2 = *self;
    u64 v1;
    if (p2 != nullptr) {
        u64 r2 = reinterpret_cast<Unk_102a330_Self_0_48*>(&p2->field_48)->vf3();
        *self = nullptr;
        v1 = r2;
    } else {
        v1 = 0;
    }
    *self = r1;
    return v1;
}
