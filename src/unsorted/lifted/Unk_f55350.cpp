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
namespace nn {
namespace time {
struct CalendarAdditionalInfo;
}
}  // namespace nn
namespace nn {
namespace time {
struct CalendarTime;
}
}  // namespace nn
namespace nn {
namespace time {
struct PosixTime;
}
}  // namespace nn
namespace nn {
namespace time {
struct StandardUserSystemClock;
}
}  // namespace nn
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bc550;
struct Unk_f55350_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23bc550* vf2(u64, u64);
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
struct Unk_23bc550 {
    Unk_23bc550(u64);
    u64 _0[0x1];
    Unk_f55350_Self_8* field_8;
    Unk_23bc550* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23bc550, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bc550, field_48, 0x48);
struct Unk_f55350_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f55350_Return {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_f55350_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f55350_Return, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f55350_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f55350_Return, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_f55350_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f55350_Return, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_f55350_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_f55350_Return, field_1c, 0x1c);
struct Unk_f55350_Self {
    u64 _0[0x1];
    Unk_f55350_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f55350_Self, field_8, 0x8);
struct Unk_f55350_Local29b8 {
    u32 _0[0x1];
    u16 field_4;
    u16 field_6;
    u16 field_8;
    u8 _a[0x1];
    u8 field_b[0x295d];
};
PKMN_OFFSET_ASSERT(Unk_f55350_Local29b8, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f55350_Local29b8, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_f55350_Local29b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f55350_Local29b8, field_b, 0xb);
struct Unk_f55350_Local29c0 {
    s16 field_0;
    s8 field_2;
    s8 field_3;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_f55350_Local29c0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f55350_Local29c0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_f55350_Local29c0, field_3, 0x3);
struct Unk_f55350_S0 {
    u64 _0[0x1];
};
struct Unk_f55350_S1 {
    u64 _0[0x3];
};
struct nn::time::StandardUserSystemClock {
    static void GetCurrentTime(nn::time::PosixTime*);
};
extern "C" void* memset(void*, int, unsigned long);
void Unk_138c900(u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_8e0670_Owner;
void Unk_8e0080(Unk_8e0670_Owner*, void*);
namespace nn {
namespace time {
void ToCalendarTime(nn::time::CalendarTime*,
                    nn::time::CalendarAdditionalInfo*,
                    const nn::time::PosixTime&);
}
}  // namespace nn
u32 Unk_8dfba0(u64, u32);
extern u32 Unk_2771620;

// 0x7100f55350
Unk_f55350_Return Unk_f55350(void* a0) {
    Unk_f55350_Self* self = static_cast<Unk_f55350_Self*>(a0);
    Unk_f55350_Return result;
    Unk_f55350_S0 l1;
    Unk_f55350_Local29b8 l0;
    memset(&l0, 0, 0x2961);
    Unk_138c900(reinterpret_cast<u64>(&l0));
    Unk_f55350_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23bc550* r1 = p0->vf2(0x190, 0x10);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23bc550(reinterpret_cast<u64>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x190;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f55350_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_8e0080(reinterpret_cast<Unk_8e0670_Owner*>(r1), l0.field_b);
    nn::time::StandardUserSystemClock::GetCurrentTime(reinterpret_cast<nn::time::PosixTime*>(&l1));
    Unk_f55350_Local29c0 l2;
    Unk_f55350_S1 l3;
    nn::time::ToCalendarTime(reinterpret_cast<nn::time::CalendarTime*>(&l2),
                             reinterpret_cast<nn::time::CalendarAdditionalInfo*>(&l3),
                             *reinterpret_cast<nn::time::PosixTime*>(&l1));
    s16 v1 = l2.field_0;
    s8 v2 = l2.field_2;
    s8 v3 = l2.field_3;
    u16 v4 = l0.field_4;
    u32 r2 = Unk_8dfba0(reinterpret_cast<u64>(r1), 0xe);
    u16 v5 = l0.field_6;
    u16 v6 = l0.field_8;
    result.field_14 = r2;
    result.field_18 = v5;
    result.field_4 = v1;
    result.field_8 = v2;
    result.field_c = v3;
    result.field_10 = v4;
    result.field_1c = v6;
    result.field_0 = 1;
    if (r1 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_f55350_Result1_48*>(&r1->field_48)->vf3();
    return result;
}
