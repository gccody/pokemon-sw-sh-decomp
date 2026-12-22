// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d7d790_Local70 {
    u8 _0[0x4];
    u8 field_4;
    u8 _5[0x4b];
};
PKMN_OFFSET_ASSERT(Unk_d7d790_Local70, field_4, 0x4);
struct Unk_d7d790_Self_90;
struct Unk_d7d790_Self {
    u8 _0[0x90];
    Unk_d7d790_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_d7d790_Self, field_90, 0x90);
struct Unk_d7d790_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_d7d790_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d7d790_Self_90, field_48, 0x48);
void Unk_106e4b0(void*);
void Unk_f18490(void*, void*);
extern void* Unk_24ba708;

// 0x7100d7d790
Unk_d7d790_Self_90* Unk_d7d790(void* a0) {
    Unk_d7d790_Self* self = static_cast<Unk_d7d790_Self*>(a0);
    void* p0 = Unk_24ba708;
    Unk_d7d790_Local70 l0;
    Unk_106e4b0(&l0);
    Unk_f18490(p0, &l0);
    if (l0.field_4 != 0) {
        l0.field_4 = 0;
    }
    Unk_d7d790_Self_90* p1 = self->field_90;
    self->field_90 = nullptr;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_d7d790_Self_90_48*>(&p1->field_48)->vf3();
        return reinterpret_cast<Unk_d7d790_Self_90*>(r0);
    }
    return p1;
}
