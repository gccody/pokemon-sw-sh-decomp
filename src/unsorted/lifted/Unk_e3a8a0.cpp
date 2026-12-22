// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e3a8a0_Self {
    u8 _0[0x60];
    void* field_60;
    void* field_68;
    void* field_70;
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_e3a8a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e3a8a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_e3a8a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_e3a8a0_Self, field_78, 0x78);
bool Unk_e3bcc0_call(void*);
bool Unk_e3b3d0_call(void*);
bool Unk_e3b670_call(void*);
bool Unk_e3b910_call(void*);

// 0x7100e3a8a0
bool Unk_e3a8a0(void* a0) {
    Unk_e3a8a0_Self* self = static_cast<Unk_e3a8a0_Self*>(a0);
    void* p0 = self->field_60;
    if (p0 == nullptr) {
        return false;
    }
    if (!Unk_e3bcc0_call(p0)) {
        return false;
    }
    void* p1 = self->field_68;
    if (p1 == nullptr) {
        return false;
    }
    if (!Unk_e3b3d0_call(p1)) {
        return false;
    }
    void* p2 = self->field_70;
    if (p2 == nullptr) {
        return false;
    }
    if (!Unk_e3b670_call(p2)) {
        return false;
    }
    void* p3 = self->field_78;
    if (p3 == nullptr) {
        return false;
    }
    return Unk_e3b910_call(p3);
}
