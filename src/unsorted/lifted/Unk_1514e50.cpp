// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_e807f0;
struct Unk_e83430;
struct Unk_1514e50_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1514e50_Self, field_100, 0x100);
void Unk_e83430_call(const Unk_e83430*, void*);
u64 Unk_e840a0(Unk_23f4760*, const char*);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);

// 0x7101514e50
void Unk_1514e50(void* a0) {
    Unk_1514e50_Self* self = static_cast<Unk_1514e50_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x82d021bc8679f149;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    l0 = 0x99900256a77d5a1b;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    u64 r0 = Unk_e840a0(static_cast<Unk_23f4760*>(p0), "top_panel");
    l0 = 0;
    Unk_14e6550(r0, &l0, 1, 0);
    l0 = 0x84800ae152bcc465;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 1);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
}
