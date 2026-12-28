// Scope: common
// Adding every pass of an object to what is drawn. Placeholder names.
#include "unsorted/Unk_239cc00.h"

struct Unk_617bc0_Self {
    void Add(void* a1, Unk_239cc70&& pass);

    u8 _0[8];
    u64 field_8;
    u8 _10[0x200];
    u8 field_210[0x140];
    u64 field_350;
    u64 field_358;
    u64 field_360;
};
PKMN_OFFSET_ASSERT(Unk_617bc0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_617bc0_Self, field_350, 0x350);

void Unk_617ff0(void*, void*, void*);

inline void Unk_617bc0_Self::Add(void* a1, Unk_239cc70&& pass) {
    pass.Unk_SetSource(field_350, field_360, field_358, field_210);
    Unk_617ff0(this, a1, &pass);
}

// 0x7100617bc0
void Unk_617bc0(void* a0, const u64& a1) {
    Unk_617bc0_Self* self = static_cast<Unk_617bc0_Self*>(a0);
    void* a = const_cast<u64*>(&a1);
    self->Add(a, Unk_239d388(self->field_8));
    self->Add(a, Unk_239cd48(self->field_8, true));
    self->Add(a, Unk_239cd48(self->field_8, false));
    self->Add(a, Unk_239d210(self->field_8, 0));
    self->Add(a, Unk_239d210(self->field_8, 1));
    self->Add(a, Unk_239d210(self->field_8, 2));
    self->Add(a, Unk_239d210(self->field_8, 3));
    self->Add(a, Unk_239d3f8(self->field_8));
    self->Add(a, Unk_239d468(self->field_8));
}
