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
struct Unk_23f4660;
struct Unk_1468570_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4660* vf2(u64, u64);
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
struct Unk_23f4660 {
    Unk_23f4660(void*, const char*, u64);
    u64 _0[0x1];
    Unk_1468570_Arg1* field_8;
    Unk_23f4660* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x5b0];
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u64 field_600;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_600, 0x600);
struct Unk_243d7a0_0 {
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
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_243d7a0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243d7a0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243d7a0 : Unk_243d7a0_0, Unk_243d7a0_48, Unk_243d7a0_50 {
    void vf0();
    Unk_243d7a0() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_e76a20();
extern u32 Unk_2771620;

// 0x7101468570
Unk_23f4660* Unk_1468570(void*, void* a1, void* a2, void* a3, void* a4) {
    Unk_1468570_Arg1* p1_ = static_cast<Unk_1468570_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    void** p3_ = static_cast<void**>(a3);
    u64* p4_ = static_cast<u64*>(a4);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4660* r1 = p1_->vf2(0x610, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f4660(*p2_, static_cast<const char*>(*p3_), *p4_);
    new (r1) Unk_243d7a0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r1) + 0x5cc) = 0x600000003;
    r1->field_5f0 = 0;
    r1->field_5e8 = 0;
    r1->field_5e0 = 0;
    r1->field_5d8 = 0;
    r1->field_5f8 = Unk_e76a20();
    r1->field_600 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x610;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
