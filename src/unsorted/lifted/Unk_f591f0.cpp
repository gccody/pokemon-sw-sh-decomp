// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f591f0_Self {
    u64 _0[0x11];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f591f0_Self, field_88, 0x88);
struct Unk_f593c0_Self {
    u64 _0[0x11];
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_f593c0_Self, field_88, 0x88);
bool Unk_f59210(void*);
bool Unk_f593e0(void*);

// 0x7100f591f0
bool Unk_f591f0(void* a0) {
    Unk_f591f0_Self* self = static_cast<Unk_f591f0_Self*>(a0);
    return !Unk_f59210(self->field_88);
}

// 0x7100f593c0
bool Unk_f593c0(void* a0) {
    Unk_f593c0_Self* self = static_cast<Unk_f593c0_Self*>(a0);
    return !Unk_f593e0(self->field_88);
}
