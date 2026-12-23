// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_11061d0;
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
struct Unk_eba3b0_Result1;
struct Unk_eba3b0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_eba3b0_Result1* vf2(u64, u64);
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
struct Unk_eba3b0_Result1 {
    u64 _0[0x1];
    Unk_eba3b0_Arg1* field_8;
    Unk_eba3b0_Result1* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x10];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x14];
    u64 field_68;
    u8 field_70[0x80];
    u8 field_f0[0x80];
    u8 field_170[0x8];
};
PKMN_OFFSET_ASSERT(Unk_eba3b0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eba3b0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eba3b0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_eba3b0_Result1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_eba3b0_Result1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_eba3b0_Result1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_eba3b0_Result1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_eba3b0_Result1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_eba3b0_Result1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_eba3b0_Result1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_eba3b0_Result1, field_170, 0x170);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
struct Unk_23f6448_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23f6448_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23f6448 : Unk_23f6448_0, Unk_23f6448_48 {
    void vf0();
    Unk_23f6448() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_11061d0_set(Unk_11061d0*);
extern u32 Unk_2771620;

// 0x7100eba3b0
Unk_eba3b0_Result1* Unk_eba3b0(void*, void* a1) {
    Unk_eba3b0_Arg1* p1_ = static_cast<Unk_eba3b0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_eba3b0_Result1* r1 = p1_->vf2(0x180, 0x10);
    Unk_eba3b0_Arg1* p1;
    if (r1 != nullptr) {
        new (r1) Unk_236d378;
        r1->field_38 = 0;
        r1->field_40 = 0;
        memset(&r1->field_10, 0, 0x24);
        Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        if (r2 != nullptr) {
            u64 v1 = r2->field_80;
            if (v1 != 0) {
                Unk_eba3b0_Arg1* p0 =
                    reinterpret_cast<Unk_eba3b0_Arg1**>(reinterpret_cast<u8*>(r2) - 0x8)[v1];
                p1 = p0;
            } else {
                p1 = nullptr;
            }
        } else {
            p1 = nullptr;
        }
        r1->field_50 = 0;
        new (r1) Unk_23f6448;
        memset(r1->field_f0, 0, 0x20);
        r1->field_8 = p1;
        memset(r1->field_70, 0, 0x20);
        new (reinterpret_cast<u8*>(r1) + 0x60) Unk_236d618;
        r1->field_68 = 0;
        Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(r1->field_170));
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x180;
        r1->field_20 = 0x10;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    new (r1) Unk_236d378;
    r1->field_38 = 0;
    r1->field_40 = 0;
    memset(&r1->field_10, 0, 0x24);
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    if (r3 != nullptr) {
        u64 v2 = r3->field_80;
        if (v2 != 0) {
            Unk_eba3b0_Arg1* p2 =
                reinterpret_cast<Unk_eba3b0_Arg1**>(reinterpret_cast<u8*>(r3) - 0x8)[v2];
            p1 = p2;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    r1->field_50 = 0;
    new (r1) Unk_23f6448;
    memset(r1->field_f0, 0, 0x20);
    r1->field_8 = p1;
    memset(r1->field_70, 0, 0x20);
    new (reinterpret_cast<u8*>(r1) + 0x60) Unk_236d618;
    r1->field_68 = 0;
    Unk_11061d0_set(reinterpret_cast<Unk_11061d0*>(r1->field_170));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x180;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
