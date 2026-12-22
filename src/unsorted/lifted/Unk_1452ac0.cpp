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
struct Unk_1452ac0_Local90 {
    u64 field_0;
    bool field_8;
    u8 _9[0x7];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x8];
    u16 field_34;
    u8 _36[0xe];
    u32 field_44;
    bool field_48;
    u8 _49[0x7];
};
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_1452ac0_Local90, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a7aa8;
struct Unk_1452ac0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a7aa8* vf2(u64, u64);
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
struct Unk_23a7aa8 {
    Unk_23a7aa8(void*, void*);
    u64 _0[0x1];
    Unk_1452ac0_Self* field_8;
    Unk_23a7aa8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a7aa8, field_48, 0x48);
struct Unk_1452ac0_Return {
    Unk_1452ac0_Return() {}
    Unk_1452ac0_Return(const Unk_1452ac0_Return&);
    Unk_23a7aa8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1452ac0_Return, field_0, 0x0);
struct Unk_1452ac0_Return_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_14541c0_Self_88;
struct Unk_14541c0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x1c];
    Unk_14541c0_Self_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14541c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14541c0_Self, field_88, 0x88);
struct Unk_14541c0_Self_88 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_14541c0_Self_88, field_54, 0x54);
void Unk_1452c20(void*, void*, void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_1452db0(void*, void*, void*);
extern u32 Unk_2771620;
void Unk_1454230(void*, void*);

// 0x7101452ac0
Unk_1452ac0_Return Unk_1452ac0(void* a0, void* a1, void* a2, void* a3) {
    Unk_1452ac0_Self* self = static_cast<Unk_1452ac0_Self*>(a0);
    Unk_1452ac0_Return result;
    Unk_1452ac0_Local90 l0;
    l0.field_10 = static_cast<u64>(-1);
    l0.field_18 = 0x3ffffffff;
    l0.field_28 = 0x37b;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x2c) = 0xffff00ff00010000;
    l0.field_34 = 0x1ff;
    l0.field_44 = 0xffff;
    l0.field_0 = 0;
    l0.field_8 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x4a) = 0x1000100;
    l0.field_20 = static_cast<u64>(-1);
    l0.field_48 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x3e) = static_cast<u32>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x36) = static_cast<u64>(-1);
    Unk_1452c20(&l0, a1, a2, a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(self);
    ++r0->field_80;
    Unk_23a7aa8* r1 = self->vf2(0xb8, 8);
    if (r1 == nullptr) {
        self->vf23();
    }
    new (r1) Unk_23a7aa8(self, &l0);
    r1->field_8 = self;
    r1->field_10 = r1;
    r1->field_18 = 0xb8;
    r1->field_20 = 8;
    --r0->field_80;
    result.field_0 = r1;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1452ac0_Return_0_48*>(&r1->field_48)->vf2();
    }
    Unk_1452db0(r1, a1, a3);
    return result;
}

// 0x71014541c0
bool Unk_14541c0(void* a0, void* a1) {
    Unk_14541c0_Self* self = static_cast<Unk_14541c0_Self*>(a0);
    u32 v0 = self->field_68;
    if (v0 != 1) {
        if (v0 != 0) {
            return true;
        }
        Unk_1454230(self, a1);
        self->field_68 = 1;
    }
    Unk_14541c0_Self_88* p0 = self->field_88;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            return false;
        }
    }
    return true;
}
