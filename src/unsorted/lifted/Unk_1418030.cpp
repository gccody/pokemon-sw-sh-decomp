// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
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
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_1418030_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f41d0* vf2(u64, u64);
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
struct Unk_23f41d0 {
    Unk_23f41d0(Unk_239a418_Allocator*);
    u64 _0[0x1];
    Unk_1418030_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x1b8];
    u64 field_708;
    u8 field_710[0x80];
    u8 field_790[0x80];
    u8 field_810[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_810, 0x810);
struct Unk_2438e00 {
    Unk_2438e00();
};
struct Unk_New {
    Unk_23f41d0* Unk_1418030(void*, void*);
};
struct Unk_2438f20_0 {
    virtual ~Unk_2438f20_0();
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_2438f20_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2438f20_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2438f20 : Unk_2438f20_0, Unk_2438f20_48, Unk_2438f20_50 {
    ~Unk_2438f20();
    Unk_2438f20() {}
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101418030
Unk_23f41d0* Unk_New::Unk_1418030(void* a0, void* a1) {
    Unk_1418030_Arg1* p1_ = static_cast<Unk_1418030_Arg1*>(a0);
    void** p2_ = static_cast<void**>(a1);
    Unk_17e9010_Result* r0;
    u64 v0;
    Unk_23f41d0* r1;
label0:;
    r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v0 = r0->field_80;
    if (!(v0 < 0x10)) {
    label1:;
        abort();
    }
label2:;
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    r1 = p1_->vf2(0x840, 0x10);
    if (r1 == nullptr) {
    label3:;
        p1_->vf23();
    }
label4:;
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*p2_));
    new (r1) Unk_2438f20;
    new (reinterpret_cast<Unk_2438e00*>(r1->field_550)) Unk_2438e00();
    memset(r1->field_790, 0, 0x20);
    memset(r1->field_710, 0, 0x20);
    new (reinterpret_cast<u8*>(r1) + 0x700) Unk_236d618;
    r1->field_708 = 0;
    memset(r1->field_810, 0, 0x28);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x840;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
