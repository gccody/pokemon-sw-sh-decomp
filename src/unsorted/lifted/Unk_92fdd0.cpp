// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_930070_Self {
    u8 _0[0x80];
    u64 field_80;
    u8 _88[0x8];
    u8 field_90;
};
PKMN_OFFSET_ASSERT(Unk_930070_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_930070_Self, field_90, 0x90);
struct Unk_9300a0_Self {
    u8 _0[0x80];
    void* field_80;
    void* field_88;
};
PKMN_OFFSET_ASSERT(Unk_9300a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9300a0_Self, field_88, 0x88);
void Unk_e80810(u64);
void Unk_9299c0_call(void*);
void Unk_91cee0_call(void*);

// 0x710092fdd0
void Unk_92fdd0(void* a0, void* a1) {
    u8* p1_ = static_cast<u8*>(a1);
    *p1_ = 1;
}

// 0x7100930070
void Unk_930070(void* a0) {
    Unk_930070_Self* self = static_cast<Unk_930070_Self*>(a0);
    Unk_e80810(self->field_80);
    self->field_90 = 1;
}

// 0x71009300a0
void Unk_9300a0(void* a0) {
    Unk_9300a0_Self* self = static_cast<Unk_9300a0_Self*>(a0);
    Unk_9299c0_call(self->field_80);
    Unk_91cee0_call(self->field_88);
}
