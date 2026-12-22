// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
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
struct Unk_23a7be8;
struct Unk_7f4000_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7be8* vf2(u64, u64);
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
struct Unk_23a7be8 {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf13(u64);
    Unk_23a7be8(Unk_239a418_Allocator*);
    Unk_7f4000_Arg2* field_8;
    Unk_23a7be8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7be8, field_48, 0x48);
struct Unk_7f4000_Self_400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7f4000_Self {
    u8 _0[0x400];
    Unk_23a7be8* field_400;
};
PKMN_OFFSET_ASSERT(Unk_7f4000_Self, field_400, 0x400);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71007f4000
void Unk_7f4000(void* a0, u64 a1, void* a2) {
    Unk_7f4000_Self* self = static_cast<Unk_7f4000_Self*>(a0);
    Unk_7f4000_Arg2* p2_ = static_cast<Unk_7f4000_Arg2*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2_);
    ++r0->field_80;
    Unk_23a7be8* r1 = p2_->vf2(0x90, 8);
    if (r1 == nullptr) {
        p2_->vf23();
    }
    new (r1) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p2_));
    r1->field_8 = p2_;
    r1->field_10 = r1;
    r1->field_18 = 0x90;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_7f4000_Self_400_48*>(&r1->field_48)->vf2();
    }
    Unk_23a7be8* p0 = self->field_400;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_7f4000_Self_400_48*>(&p0->field_48)->vf3();
        self->field_400 = nullptr;
    }
    self->field_400 = r1;
    r1->vf13(a1);
}
