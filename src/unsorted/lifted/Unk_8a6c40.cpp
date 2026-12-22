// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_104e020;
struct Unk_8a6c40_Self_b0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_8a6c40_Self_b0, field_54, 0x54);
struct Unk_8a6c40_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_8a6c40_Self {
    u64 _0[0xe];
    u32 field_70;
    u8 _74[0x14];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 _a0[0x10];
    Unk_8a6c40_Self_b0* field_b0;
    Unk_8a6c40_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_8a6c40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8a6c40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8a6c40_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8a6c40_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_8a6c40_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8a6c40_Self, field_b8, 0xb8);
void Unk_104e020_set(Unk_104e020*);
void Unk_6aedf0(u64);
extern void* Unk_24ba598;
extern u64 Unk_24ba170;

// 0x71008a6c40
void Unk_8a6c40(void* a0) {
    Unk_8a6c40_Self* self = static_cast<Unk_8a6c40_Self*>(a0);
    void* p0 = Unk_24ba598;
    if (p0 != nullptr) {
        Unk_104e020_set(static_cast<Unk_104e020*>(p0));
    }
    Unk_8a6c40_Self_b0* p1 = self->field_b0;
    if (p1 != nullptr) {
        if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_8a6c40_Self_b8* p2 = self->field_b8;
            if (p2 != nullptr) {
                p2->vf5();
            }
        }
    }
    self->field_90 = 0;
    self->field_98 = 0;
    self->field_88 = 0;
    Unk_6aedf0(Unk_24ba170);
    self->field_70 = 8;
}
