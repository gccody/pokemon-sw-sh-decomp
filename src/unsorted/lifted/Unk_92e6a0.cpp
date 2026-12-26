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
struct Unk_23a0e68;
struct Unk_92e6a0_Self_190_8 {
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
    u64 _0[0x1];
    Unk_92e6a0_Self_190_8* field_8;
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
struct Unk_92e6a0_Self_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_92e6a0_Self {
    u64 _0[0x32];
    Unk_23a0e68* field_190;
    Unk_23a0e68* field_198;
};
PKMN_OFFSET_ASSERT(Unk_92e6a0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_92e6a0_Self, field_198, 0x198);
Unk_92e6a0_Self_190_8* Unk_e7f7f0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710092e6a0
u64 Unk_92e6a0(void* a0) {
    Unk_92e6a0_Self* self = static_cast<Unk_92e6a0_Self*>(a0);
    Unk_92e6a0_Self_190_8* r0 = Unk_e7f7f0(self);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(r0);
    ++r1->field_80;
    Unk_23a0e68* r2 = r0->vf2(0x80, 8);
    if (r2 == nullptr) {
        r0->vf23();
    }
    new (r2) Unk_23a0e68(0x100);
    r2->field_8 = r0;
    r2->field_10 = r2;
    r2->field_18 = 0x80;
    r2->field_20 = 8;
    --r1->field_80;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_92e6a0_Self_190_48*>(&r2->field_48)->vf2();
    }
    Unk_23a0e68* p0 = self->field_190;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_92e6a0_Self_190_48*>(&p0->field_48)->vf3();
        self->field_190 = nullptr;
    }
    self->field_190 = r2;
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r3->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(r0);
    ++r3->field_80;
    Unk_23a0e68* r4 = r0->vf2(0x80, 8);
    if (r4 == nullptr) {
        r0->vf23();
    }
    new (r4) Unk_23a0e68(0x100);
    r4->field_8 = r0;
    r4->field_10 = r4;
    r4->field_18 = 0x80;
    r4->field_20 = 8;
    --r3->field_80;
    if (r4 != nullptr) {
        reinterpret_cast<Unk_92e6a0_Self_190_48*>(&r4->field_48)->vf2();
    }
    Unk_23a0e68* p1 = self->field_198;
    u64 v2;
    if (p1 != nullptr) {
        u64 r5 = reinterpret_cast<Unk_92e6a0_Self_190_48*>(&p1->field_48)->vf3();
        self->field_198 = nullptr;
        v2 = r5;
    } else {
        v2 = 0;
    }
    self->field_198 = r4;
    return v2;
}
