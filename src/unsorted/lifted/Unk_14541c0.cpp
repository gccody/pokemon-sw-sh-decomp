// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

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
void Unk_1454230(void*, void*);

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
