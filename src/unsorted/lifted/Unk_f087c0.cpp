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
struct Unk_f087c0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_f087c0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f087c0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f087c0_Self_8;
struct Unk_23a0e68;
struct Unk_f087c0_Self {
    u64 _0[0x1];
    Unk_f087c0_Self_8* field_8;
    u8 _10[0x60];
    Unk_f087c0_Self_70* field_70;
    u64 field_78;
    Unk_23a0e68* field_80;
    u32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_f087c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f087c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f087c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f087c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f087c0_Self, field_88, 0x88);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_f087c0_Self_8 {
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
    Unk_f087c0_Self_8* field_8;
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
struct Unk_f087c0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f087c0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f087c0_Self_70, field_48, 0x48);
u64 Unk_e768a0(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_67bfa0(void*);
extern u32 Unk_2771620;

// 0x7100f087c0
void Unk_f087c0(void* a0) {
    Unk_f087c0_Self* self = static_cast<Unk_f087c0_Self*>(a0);
    Unk_d0c0_String l0("State_Intro_NameInput");
    Unk_f087c0_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f087c0_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    Unk_f087c0_Self_70* p1 = l0.field_0;
    self->field_88 = 0;
    self->field_70 = p1;
    self->field_78 = Unk_e768a0(self->field_8);
    Unk_f087c0_Self_8* p2 = self->field_8;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p2);
    ++r0->field_80;
    Unk_23a0e68* r1 = p2->vf2(0x80, 8);
    if (r1 == nullptr) {
        p2->vf23();
    }
    new (r1) Unk_23a0e68(0x40);
    r1->field_8 = p2;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_f087c0_Self_80_48*>(&r1->field_48)->vf2();
    }
    Unk_23a0e68* p3 = self->field_80;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_f087c0_Self_80_48*>(&p3->field_48)->vf3();
        self->field_80 = nullptr;
    }
    self->field_80 = r1;
    Unk_67bfa0(r1);
}
