// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_111aea0_Return_0;
struct Unk_111aea0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_111aea0_Return_0* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_111aea0_Return_0 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_111aea0_Return_0, field_8, 0x8);
struct Unk_65f110_Result {
    u32 _0[0x1];
    u8 field_4[0xc];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_65f110_Result, field_10, 0x10);
struct Unk_2777f60_Data {
    u64 _0[0x100];
    u64 field_800;
};
PKMN_OFFSET_ASSERT(Unk_2777f60_Data, field_800, 0x800);
struct Unk_111aea0_Return {
    Unk_111aea0_Return_0* field_0;
    Unk_111aea0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_111aea0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_111aea0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_111aea0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_111aea0_Return, field_18, 0x18);
struct Unk_236d228 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_236d228() {}
};
struct Unk_2418f90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2418f90() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_65f110_Result* Unk_65f110();
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;
extern Unk_2777f60_Data Unk_2777f60;
extern Unk_111aea0_Return_0* Unk_27e9f40;

// 0x710111aea0
Unk_111aea0_Return Unk_111aea0(void* a0) {
    Unk_111aea0_Self* self = static_cast<Unk_111aea0_Self*>(a0);
    Unk_111aea0_Return result;
    Unk_111aea0_Return_0* r0 = self->vf2(0x2a8, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    new (r0) Unk_236d228;
    Unk_65f110_Result* r2 = Unk_65f110();
    u64 r3 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&r2->field_10, &c0, r3, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(r2->field_4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&r2->field_10, &c1, r3, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    u64 v1 = Unk_2777f60.field_800;
    if (v1 >= 0x100) {
        abort();
    }
    reinterpret_cast<u64*>(&Unk_2777f60)[v1] = reinterpret_cast<u64>(r0);
    ++Unk_2777f60.field_800;
    __atomic_exchange_n(&*&r2->field_10, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(r2->field_4));
    new (r0) Unk_2418f90;
    memset(r0->field_8, 0, 0x2a0);
    Unk_27e9f40 = r0;
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x2a8;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}
