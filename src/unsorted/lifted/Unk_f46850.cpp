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
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23bc550;
struct Unk_f46850_Self_8 {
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
    u8 _0[0x8];
    Unk_f46850_Self_8* field_8;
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
struct Unk_f46850_Return {
    Unk_f46850_Return() {}
    Unk_f46850_Return(const Unk_f46850_Return&);
    Unk_23bc550* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f46850_Return, field_0, 0x0);
struct Unk_f46850_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_f46850_Self {
    u8 _0[0x8];
    Unk_f46850_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_f46850_Self, field_8, 0x8);
struct Unk_f46850_Local2998 {
    u8 _0[0x1];
    u8 field_1[0x2957];
};
PKMN_OFFSET_ASSERT(Unk_f46850_Local2998, field_1, 0x1);
extern "C" void* memset(void*, int, unsigned long);
void Unk_138cb20(u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_8e0670_Owner;
void Unk_8e0080(Unk_8e0670_Owner*, void*);
extern u32 Unk_2771620;

// 0x7100f46850
Unk_f46850_Return Unk_f46850(void* a0) {
    Unk_f46850_Self* self = static_cast<Unk_f46850_Self*>(a0);
    Unk_f46850_Return result;
    Unk_f46850_Local2998 l0;
    memset(&l0, 0, 0x2955);
    Unk_138cb20(reinterpret_cast<u64>(&l0));
    Unk_f46850_Self_8* p0 = self->field_8;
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
    result.field_0 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f46850_Return_0_48*>(&r1->field_48)->vf2();
    }
    Unk_8e0080(reinterpret_cast<Unk_8e0670_Owner*>(r1), l0.field_1);
    return result;
}
