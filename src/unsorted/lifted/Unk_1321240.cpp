// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_e83430;
struct Unk_1321240_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1321240_Self, field_100, 0x100);
void Unk_e806b0(Unk_23f4660*, bool, bool);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83930(Unk_23f4760*, const u64&, f32);

// 0x7101321240
void Unk_1321240(void* a0, bool a1) {
    Unk_1321240_Self* self = static_cast<Unk_1321240_Self*>(a0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
    u64 l0;
    void* p0;
    if (a1 & 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 0);
        p0 = self->field_100;
    } else {
        void* p1 = self->field_100;
        l0 = 0x3b8f5513c2470901;
        Unk_e83430_call(static_cast<const Unk_e83430*>(p1), &l0);
        p0 = p1;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    l0 = 0x3b118f6fa718902d;
    Unk_e83930(static_cast<Unk_23f4760*>(p0), *&l0, 1e+02f);
}
