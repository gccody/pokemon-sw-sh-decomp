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
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23f41d0;
struct Unk_1461550_Arg1 {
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
    Unk_1461550_Arg1* field_8;
    Unk_23f41d0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x528];
    u8 field_550[0x210];
    u64 field_760;
    u64 field_768;
    u64 field_770;
    u64 field_778;
    u64 field_780;
    u64 field_788;
    u64 field_790;
    u64 field_798;
    u64 field_7a0;
    u64 field_7a8;
};
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_23f41d0, field_7a8, 0x7a8);
struct Unk_243d538 {
    Unk_243d538();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_243d658_0 {
    virtual ~Unk_243d658_0();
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
struct Unk_243d658_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243d658_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243d658 : Unk_243d658_0, Unk_243d658_48, Unk_243d658_50 {
    ~Unk_243d658();
    Unk_243d658() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101461550
template <>
Unk_243d658* Unk_New::Create<Unk_243d658, Unk_239a418_Allocator*&>(Unk_239a418_Allocator* a0,
                                                                   Unk_239a418_Allocator*& a1) {
    Unk_1461550_Arg1* p1_ = reinterpret_cast<Unk_1461550_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f41d0* r1 = p1_->vf2(0x7b0, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(*reinterpret_cast<void**>(&a1)));
    new (r1) Unk_243d658;
    new (reinterpret_cast<Unk_243d538*>(r1->field_550)) Unk_243d538();
    r1->field_7a8 = 0;
    r1->field_7a0 = 0;
    r1->field_798 = 0;
    r1->field_790 = 0;
    r1->field_788 = 0;
    r1->field_780 = 0;
    r1->field_778 = 0;
    r1->field_770 = 0;
    r1->field_768 = 0;
    r1->field_760 = 0;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x7b0;
    r1->field_20 = 0x10;
    --r0->field_80;
    return reinterpret_cast<Unk_243d658*>(r1);
}
