// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_e807f0;
struct Unk_152c110_Self {
    u64 _0[0x20];
    u8 field_100[0x4cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_152c110_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_152c110_Self, field_5cc, 0x5cc);
struct Unk_e84250_Result {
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
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
Unk_e84250_Result* Unk_e84250(void*, void*);
void Unk_14e1a00(void*, bool);

// 0x710152c110
void Unk_152c110(void* a0) {
    Unk_152c110_Self* self = static_cast<Unk_152c110_Self*>(a0);
    self->field_5cc = 0;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xbbfa498999e8bd6c;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 1);
    l0 = 0xa3d3262348fb9a5;
    Unk_e84250_Result* r0 = Unk_e84250(p0, &l0);
    Unk_14e1a00(r0, 1);
    r0->vf10();
}
