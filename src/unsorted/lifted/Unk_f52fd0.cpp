// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_f52fd0_Self {
    u64 _0[0x20];
    u8 field_100[0x4cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_f52fd0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f52fd0_Self, field_5cb, 0x5cb);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
struct Unk_14e1b40_Self;
void Unk_14e1b40(Unk_14e1b40_Self*);
void* Unk_e840a0(Unk_23f4760*, const char*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);

// 0x7100f52fd0
void Unk_f52fd0(void* a0, bool a1) {
    Unk_f52fd0_Self* self = static_cast<Unk_f52fd0_Self*>(a0);
    if (self->field_5cb == 0) {
        return;
    }
    Unk_14e1a30(Unk_e84310(reinterpret_cast<Unk_23f4760*>(self->field_100), 0x84800ae152bcc465), 0);
    Unk_14e1b40(reinterpret_cast<Unk_14e1b40_Self*>(
        Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "normal_panel")));
    if (a1 & 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 1);
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 3);
    self->field_5cb = 0;
}
