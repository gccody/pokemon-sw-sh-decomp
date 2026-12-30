// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_762d40;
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
struct Unk_23a7aa8;
struct Unk_1350770_Arg3 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_1350770_Arg3* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_1350770_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_762d40_call(const Unk_762d40*);
void Unk_76f7d0(Unk_23a7aa8*, void*);
extern u32 Unk_2771620;

// 0x7101350770
void Unk_1350770(u64 a0, u32 a1, u32 a2, void* a3) {
    Unk_1350770_Arg3* p3_ = static_cast<Unk_1350770_Arg3*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p3_);
    ++r0->field_80;
    Unk_23a7aa8* r1 = p3_->vf2(0xb8, 8);
    if (r1 == nullptr) {
        p3_->vf23();
    }
    new (r1) Unk_23a7aa8(reinterpret_cast<Unk_239a418_Allocator*>(p3_));
    r1->field_8 = p3_;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    bool v1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1350770_Result1_48*>(&r1->field_48)->vf2();
        reinterpret_cast<Unk_1350770_Result1_48*>(&r1->field_48)->vf2();
        Unk_762d40_call(reinterpret_cast<const Unk_762d40*>(r1));
        reinterpret_cast<Unk_1350770_Result1_48*>(&r1->field_48)->vf2();
        v1 = false;
    } else {
        Unk_762d40_call(nullptr);
        v1 = true;
    }
    if (a1 <= 0x1f && a2 <= 0x1d) {
        Unk_76f7d0(reinterpret_cast<Unk_23a7aa8*>(r1),
                   reinterpret_cast<void*>(a0 + static_cast<u64>(a1) * 0x2850 +
                                           static_cast<u64>(a2) * 0x158 + 0x60));
    }
    if (v1) {
        return;
    }
    reinterpret_cast<Unk_1350770_Result1_48*>(&r1->field_48)->vf3();
    reinterpret_cast<Unk_1350770_Result1_48*>(&r1->field_48)->vf3();
    reinterpret_cast<Unk_1350770_Result1_48*>(&r1->field_48)->vf3();
}
