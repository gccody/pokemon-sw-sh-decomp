// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_5c5de0_Owner;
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
struct Unk_2399bf0;
struct Unk_bfd1b0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2399bf0* vf2(u64, u64);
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
struct Unk_bfd1b0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bfd1b0_Arg2_0;
struct Unk_2399bf0 {
    Unk_2399bf0(u8);
    u64 _0[0x1];
    Unk_bfd1b0_Arg1* field_8;
    Unk_2399bf0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x50];
    Unk_bfd1b0_Arg2_0* field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2399bf0, field_80, 0x80);
struct Unk_5c5de0 {
    Unk_5c5de0(void*, Unk_5c5de0_Owner*);
};
struct Unk_bfd1b0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bfd1b0_Arg2_0, field_48, 0x48);
struct Unk_New {
    Unk_2399bf0* Unk_bfd1b0(void*, void*);
};
struct Unk_23d7838_0 {
    virtual ~Unk_23d7838_0();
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
    u8 _8[0x40];
};
struct Unk_23d7838_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23d7838_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d7838 : Unk_23d7838_0, Unk_23d7838_48, Unk_23d7838_50 {
    ~Unk_23d7838();
    Unk_23d7838() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100bfd1b0
Unk_2399bf0* Unk_New::Unk_bfd1b0(void* a0, void* a1) {
    Unk_bfd1b0_Arg1* p1_ = static_cast<Unk_bfd1b0_Arg1*>(a0);
    Unk_bfd1b0_Arg2_0** p2_ = static_cast<Unk_bfd1b0_Arg2_0**>(a1);
    Unk_17e9010_Result* r0;
    u64 v0;
    Unk_2399bf0* r1;
    Unk_bfd1b0_Arg2_0* p0;
    Unk_bfd1b0_Arg2_0* p1;
    bool v1;
    Unk_bfd1b0_Arg2_0* p2;
    Unk_bfd1b0_Arg2_0* p3;
    r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    r1 = p1_->vf2(0x200, 0x10);
    if (r1 != nullptr) {
        p0 = *p2_;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_bfd1b0_Arg2_0_48*>(&p0->field_48)->vf2();
            p1 = p0;
            v1 = false;
        label0:;
            new (r1) Unk_2399bf0(1);
            new (r1) Unk_23d7838;
            r1->field_78 = p1;
            if (!v1) {
                reinterpret_cast<Unk_bfd1b0_Arg2_0_48*>(&p1->field_48)->vf2();
            }
            new (reinterpret_cast<Unk_5c5de0*>(r1->field_80))
                Unk_5c5de0(r1->field_8, reinterpret_cast<Unk_5c5de0_Owner*>(p1));
            if (p1 != nullptr) {
                reinterpret_cast<Unk_bfd1b0_Arg2_0_48*>(&p1->field_48)->vf3();
            }
            r1->field_8 = p1_;
            r1->field_10 = r1;
            r1->field_18 = 0x200;
            r1->field_20 = 0x10;
            --r0->field_80;
            return r1;
        }
        p2 = p0;
    } else {
        p1_->vf23();
        p3 = *p2_;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_bfd1b0_Arg2_0_48*>(&p3->field_48)->vf2();
            p1 = p3;
            v1 = false;
            goto label0;
        }
        p2 = p3;
    }
    p1 = p2;
    v1 = true;
    goto label0;
}
