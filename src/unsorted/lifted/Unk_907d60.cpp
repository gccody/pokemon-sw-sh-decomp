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
struct Unk_907d60_Self_8 {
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
    Unk_23a7be8(Unk_239a418_Allocator*);
    u8 _0[0x8];
    Unk_907d60_Self_8* field_8;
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
struct Unk_907d60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_23a7be8* vf3();
};
struct Unk_907d60_Self {
    u8 _0[0x8];
    Unk_907d60_Self_8* field_8;
    u8 _10[0x60];
    Unk_23a7be8* field_70;
};
PKMN_OFFSET_ASSERT(Unk_907d60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_907d60_Self, field_70, 0x70);
struct Unk_9113a0_Self_10;
struct Unk_9113a0_Self {
    u8 _0[0x10];
    Unk_9113a0_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_9113a0_Self, field_10, 0x10);
struct Unk_9113a0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9113a0_Self_10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9113a0_Self_10, field_48, 0x48);
struct Unk_23be038 {
    virtual ~Unk_23be038();
    Unk_23be038() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100907d60
Unk_23a7be8* Unk_907d60(void* a0) {
    Unk_907d60_Self* self = static_cast<Unk_907d60_Self*>(a0);
    Unk_907d60_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a7be8* r1 = p0->vf2(0x90, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a7be8(reinterpret_cast<Unk_239a418_Allocator*>(p0));
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x90;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_907d60_Self_70_48*>(&r1->field_48)->vf2();
    }
    Unk_23a7be8* p1 = self->field_70;
    Unk_23a7be8* p2;
    if (p1 != nullptr) {
        Unk_23a7be8* r2 = reinterpret_cast<Unk_907d60_Self_70_48*>(&p1->field_48)->vf3();
        self->field_70 = nullptr;
        p2 = r2;
    } else {
        p2 = p1;
    }
    self->field_70 = r1;
    return p2;
}

// 0x71009113a0
void Unk_9113a0(void* a0) {
    Unk_9113a0_Self* self = static_cast<Unk_9113a0_Self*>(a0);
    new (self) Unk_23be038;
    Unk_9113a0_Self_10* p0 = self->field_10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9113a0_Self_10_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}
