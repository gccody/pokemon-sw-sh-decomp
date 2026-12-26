// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>
#include "unsorted/Unk_13ca950.h"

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
struct Unk_23e8c40;
struct Unk_d18220_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e8c40* vf2(u64, u64);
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
struct Unk_23e8c40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23e8c40(void*);
    Unk_d18220_Arg1* field_8;
    Unk_23e8c40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x20];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23e8c40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e8c40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e8c40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e8c40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e8c40, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e8c40, field_70, 0x70);
struct Unk_d18220_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d18220_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d18220_Self, field_8, 0x8);
struct Unk_c9a520_Args;
struct Unk_23e0920;
struct Unk_d18370_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e0920* vf2(u64, u64);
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
struct Unk_23e0920 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23e0920(const Unk_c9a520_Args&);
    Unk_d18370_Arg1* field_8;
    Unk_23e0920* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x20];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_23e0920, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e0920, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e0920, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e0920, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e0920, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e0920, field_70, 0x70);
struct Unk_d18370_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d18370_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_d18370_Self, field_8, 0x8);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100d18220
Unk_23e8c40* Unk_d18220(void* a0, void* a1, u64 a2, void* a3) {
    Unk_d18220_Self* self = static_cast<Unk_d18220_Self*>(a0);
    Unk_d18220_Arg1* p1_ = static_cast<Unk_d18220_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23e8c40* r1 = p1_->vf2(0x2e0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23e8c40(a3);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x2e0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d18220_Local48_0_48*>(&r1->field_48)->vf2();
    }
    r1->field_70 = a2;
    r1->vf7();
    void* p0 = self->field_8;
    Unk_23e8c40* l0;
    l0 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d18220_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_13ca950_Insert(&self->field_8, p0, &l0);
    Unk_23e8c40* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d18220_Local48_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    reinterpret_cast<Unk_d18220_Local48_0_48*>(&r1->field_48)->vf3();
    return r1;
}

// 0x7100d18370
Unk_23e0920* Unk_d18370(void* a0, void* a1, u64 a2, void* a3) {
    Unk_d18370_Self* self = static_cast<Unk_d18370_Self*>(a0);
    Unk_d18370_Arg1* p1_ = static_cast<Unk_d18370_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23e0920* r1 = p1_->vf2(0x160, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23e0920(*static_cast<const Unk_c9a520_Args*>(a3));
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x160;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d18370_Local48_0_48*>(&r1->field_48)->vf2();
    }
    r1->field_70 = a2;
    r1->vf7();
    void* p0 = self->field_8;
    Unk_23e0920* l0;
    l0 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d18370_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_13ca950_Insert(&self->field_8, p0, &l0);
    Unk_23e0920* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d18370_Local48_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    reinterpret_cast<Unk_d18370_Local48_0_48*>(&r1->field_48)->vf3();
    return r1;
}
