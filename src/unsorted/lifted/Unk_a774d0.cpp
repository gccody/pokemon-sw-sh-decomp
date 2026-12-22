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
struct Unk_2446610;
struct Unk_a774d0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2446610* vf2(u64, u64);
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
struct Unk_2446610 {
    Unk_2446610(void*, u32, u32, u32);
    u64 _0[0x1];
    Unk_a774d0_Arg1* field_8;
    Unk_2446610* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
    u8 _50[0x374];
    bool field_3c4;
};
PKMN_OFFSET_ASSERT(Unk_2446610, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2446610, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2446610, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2446610, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_2446610, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2446610, field_3c4, 0x3c4);
struct Unk_a774d0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a774d0_Self {
    u64 _0[0x10];
    Unk_2446610* field_80;
};
PKMN_OFFSET_ASSERT(Unk_a774d0_Self, field_80, 0x80);
struct Unk_a777a0_Return;
struct Unk_a777a0_Self_c0;
struct Unk_23c63c8 {
    Unk_a777a0_Return Unk_a777a0() const;
    u64 _0[0x18];
    Unk_a777a0_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_23c63c8, field_c0, 0xc0);
struct Unk_a777a0_Return {
    Unk_a777a0_Return() {}
    Unk_a777a0_Return(const Unk_a777a0_Return&);
    Unk_a777a0_Self_c0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_a777a0_Return, field_0, 0x0);
struct Unk_a777a0_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_a777a0_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a777a0_Self_c0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_15030e0(void*);
extern u32 Unk_2771620;

// 0x7100a774d0
void Unk_a774d0(void* a0, void* a1, void* a2) {
    Unk_a774d0_Self* self = static_cast<Unk_a774d0_Self*>(a0);
    Unk_a774d0_Arg1* p1_ = static_cast<Unk_a774d0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2446610* r1 = p1_->vf2(0x3d0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_2446610(a2, 1, 0, 0);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x3d0;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_a774d0_Self_80_48*>(&r1->field_48)->vf2();
    }
    Unk_2446610* p0 = self->field_80;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a774d0_Self_80_48*>(&p0->field_48)->vf3();
        self->field_80 = nullptr;
    }
    self->field_80 = r1;
    Unk_15030e0(r1);
    self->field_80->field_3c4 = false;
}

// 0x7100a777a0
Unk_a777a0_Return Unk_23c63c8::Unk_a777a0() const {
    Unk_a777a0_Return result;
    Unk_a777a0_Self_c0* p0 = field_c0;
    result.field_0 = p0;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_a777a0_Self_c0_48*>(&p0->field_48)->vf2();
    return result;
}
