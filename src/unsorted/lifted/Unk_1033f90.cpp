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
struct Unk_1033f90_Result1;
struct Unk_1033f90_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1033f90_Result1* vf2(u64, u64);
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
struct Unk_1033f90_Result1 {
    u64 _0[0x1];
    Unk_1033f90_Arg1* field_8;
    Unk_1033f90_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u8 field_50[0x8];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u8 _80[0x60];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x60];
    u16 field_160;
    u8 _162[0x6];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_1033f90_Result1, field_168, 0x168);
struct Unk_New {
    Unk_1033f90_Result1* Unk_1033f90(void*, void*);
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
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
    Unk_239a418() {}
};
struct Unk_23b8590_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23b8590_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23b8590_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23b8590 : Unk_23b8590_0, Unk_23b8590_48, Unk_23b8590_50 {
    void vf0();
    Unk_23b8590() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_102a330(Unk_239a418_Ref<Unk_239a418_Handle>*, Unk_239a498*);
extern u32 Unk_2771620;

// 0x7101033f90
Unk_1033f90_Result1* Unk_New::Unk_1033f90(void* a0, void* a1) {
    Unk_1033f90_Arg1* p1_ = static_cast<Unk_1033f90_Arg1*>(a0);
    u32* p2_ = static_cast<u32*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_1033f90_Result1* r1 = p1_->vf2(0x170, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u32 v1 = *p2_;
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    r1->field_30 = 0;
    r1->field_20 = 0;
    r1->field_28 = 0;
    r1->field_10 = nullptr;
    r1->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_1033f90_Arg1* p1;
    if (r2 != nullptr) {
        u64 v2 = r2->field_80;
        if (v2 != 0) {
            Unk_1033f90_Arg1* p0 =
                reinterpret_cast<Unk_1033f90_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v2];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    r1->field_8 = p1;
    new (r1) Unk_239a418;
    void* p2 = r1->field_50;
    void* p3 = &r1->field_58;
    r1->field_58 = 0;
    Unk_102a330(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(p3),
                static_cast<Unk_239a498*>(p2));
    r1->field_70 = 0;
    r1->field_78 = 0;
    r1->field_60 = 0;
    r1->field_68 = 0;
    r1->field_f0 = 0;
    r1->field_f8 = 0;
    r1->field_e0 = 0;
    r1->field_e8 = 0;
    r1->field_160 = v1;
    new (r1) Unk_23b8590;
    r1->field_8 = p1_;
    r1->field_168 = 0;
    r1->field_10 = r1;
    r1->field_18 = 0x170;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
