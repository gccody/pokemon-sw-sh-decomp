// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_f4b4a0_Self {
    u64 _0[0x20];
    u8 field_100[0x4cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_f4b4a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f4b4a0_Self, field_5cb, 0x5cb);
struct Unk_f4c860_Self {
    u64 _0[0x20];
    u8 field_100[0x4cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_f4c860_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f4c860_Self, field_5cb, 0x5cb);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x7100f4b4a0
void Unk_f4b4a0(void* a0, bool a1) {
    Unk_f4b4a0_Self* self = static_cast<Unk_f4b4a0_Self*>(a0);
    if (self->field_5cb != 0) {
        return;
    }
    if (a1 & 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 0);
    } else {
        void* p0 = self->field_100;
        u64 l0;
        l0 = 0x3b8f5513c2470901;
        Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    self->field_5cb = 1;
}

// 0x7100f4c860
void Unk_f4c860(void* a0, bool a1) {
    Unk_f4c860_Self* self = static_cast<Unk_f4c860_Self*>(a0);
    if (self->field_5cb != 0) {
        return;
    }
    if (a1 & 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 0);
    } else {
        void* p0 = self->field_100;
        u64 l0;
        l0 = 0x3b8f5513c2470901;
        Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    self->field_5cb = 1;
}
