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
struct Unk_1514b70_Self_8 {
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
    Unk_1514b70_Self_8* field_8;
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
struct Unk_1514b70_Self_5e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1514b70_Self {
    u64 _0[0x1];
    Unk_1514b70_Self_8* field_8;
    u8 _10[0x5d0];
    u32 field_5e0;
    u32 field_5e4;
    Unk_23a0e68* field_5e8;
    Unk_23a0e68* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_1514b70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1514b70_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1514b70_Self, field_5e4, 0x5e4);
PKMN_OFFSET_ASSERT(Unk_1514b70_Self, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_1514b70_Self, field_5f0, 0x5f0);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7101514b70
void Unk_1514b70(void* a0) {
    Unk_1514b70_Self* self = static_cast<Unk_1514b70_Self*>(a0);
    Unk_1514b70_Self_8* p0 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    Unk_23a0e68* r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
        p0->vf23();
    }
    new (r1) Unk_23a0e68(0x40);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1514b70_Self_5e8_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p1 = self->field_5e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1514b70_Self_5e8_48*>(&p1->field_48)->vf3();
        self->field_5e8 = nullptr;
    }
    self->field_5e8 = r1;
    self->field_5e0 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r2->field_80;
    if (v1 <= 0xf) {
        reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p0);
    } else {
        abort();
    }
    ++r2->field_80;
    Unk_23a0e68* r3 = p0->vf2(0x80, 8);
    if (r3 == nullptr) {
        p0->vf23();
    }
    new (r3) Unk_23a0e68(0x40);
    r3->field_8 = p0;
    r3->field_10 = r3;
    r3->field_18 = 0x80;
    r3->field_20 = 8;
    --r2->field_80;
    if (r3 != nullptr) {
        reinterpret_cast<Unk_1514b70_Self_5e8_48*>(&r3->field_48)->vf2();
    }
    Unk_23a0e68* p2 = self->field_5f0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1514b70_Self_5e8_48*>(&p2->field_48)->vf3();
        self->field_5f0 = nullptr;
    }
    self->field_5f0 = r3;
    self->field_5e4 = 0;
}
