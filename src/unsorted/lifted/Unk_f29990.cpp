// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14eebf0;
struct Unk_f29990_Self_5f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
};
struct Unk_f29990_Self {
    u64 _0[0xbe];
    Unk_f29990_Self_5f0* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_f29990_Self, field_5f0, 0x5f0);
void Unk_14e1a00(void*, bool);
void Unk_14e1a30(u64, bool);
void Unk_14eead0(void*, u32, u32);
u32 Unk_14eebf0_call(const Unk_14eebf0*);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);

// 0x7100f29990
void Unk_f29990(void* a0, u32 a1) {
    Unk_f29990_Self* self = static_cast<Unk_f29990_Self*>(a0);
    Unk_f29990_Self_5f0* p0 = self->field_5f0;
    u32 v0 = a1 & 1;
    Unk_14e1a00(p0, v0 != 0);
    Unk_f29990_Self_5f0* p1 = self->field_5f0;
    Unk_14e1a30(reinterpret_cast<u64>(p1), v0 != 0);
    if (a1 & 1) {
        Unk_f29990_Self_5f0* p2 = self->field_5f0;
        p2->vf10();
        Unk_f29990_Self_5f0* p3 = self->field_5f0;
        Unk_14eead0(p3, Unk_14eebf0_call(reinterpret_cast<const Unk_14eebf0*>(p3)), 0);
        return;
    }
    Unk_f29990_Self_5f0* p4 = self->field_5f0;
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(p4));
}
