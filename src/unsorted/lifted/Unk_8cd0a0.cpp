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
struct Unk_23a0e68;
struct Unk_8cd0a0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u8 _0[0x8];
    Unk_8cd0a0_Self* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_8cd0a0_Result1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_c4ac70_Result_60;
struct Unk_242f498 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x10];
    Unk_c4ac70_Result_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_242f498, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_242f498, field_60, 0x60);
struct Unk_c4ac70_Result_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c4ac70_Result_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c4ac70_Result_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c4ac70_Result_60, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1307dd0_call(void*, void*, bool);
struct Unk_23a0ed0;
struct Unk_239a418;
void Unk_67d080(Unk_23a0ed0*, u32, Unk_239a418*);
void Unk_767570(void*, void*);
extern u32 Unk_2771620;
extern u8 Unk_27d18c0 __attribute__((visibility("hidden")));

// 0x71008cd0a0
void Unk_8cd0a0(void* a0, void* a1) {
    Unk_8cd0a0_Self* self = static_cast<Unk_8cd0a0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(self);
    ++r0->field_80;
    Unk_23a0e68* r1 = self->vf2(0x80, 8);
    if (r1 == nullptr) {
        self->vf23();
    }
    new (r1) Unk_23a0e68(0x640);
    r1->field_8 = self;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_8cd0a0_Result1_48*>(&r1->field_48)->vf2();
    }
    Unk_New l0;
    Unk_242f498* r2 = (&l0)->Create<Unk_242f498>(reinterpret_cast<Unk_239a418_Allocator*>(self));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_c4ac70_Result_48*>(&r2->field_48)->vf2();
    }
    Unk_1307dd0_call(r2, &Unk_27d18c0, false);
    Unk_c4ac70_Result_60* p0 = r2->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c4ac70_Result_60_48*>(&p0->field_48)->vf2();
        Unk_67d080(reinterpret_cast<Unk_23a0ed0*>(p0), 0x16b, reinterpret_cast<Unk_239a418*>(r1));
        reinterpret_cast<Unk_c4ac70_Result_60_48*>(&p0->field_48)->vf3();
    } else {
        Unk_67d080(nullptr, 0x16b, reinterpret_cast<Unk_239a418*>(r1));
    }
    Unk_767570(*p1_, r1);
    reinterpret_cast<Unk_c4ac70_Result_48*>(&r2->field_48)->vf3();
    if (r1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_8cd0a0_Result1_48*>(&r1->field_48)->vf3();
}
