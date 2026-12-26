// Scope: common
#include "gflib3/Unk_239a418.h"

using Unk_ffa500_Ref = Unk_239a418_Ref<Unk_239a418>;

struct Unk_ffa500_Self {
    u8 _0[0x70];
    u32 field_70;
    u8 field_74;
    u32 field_78;
    Unk_ffa500_Ref field_80;
};
PKMN_OFFSET_ASSERT(Unk_ffa500_Self, field_80, 0x80);

void Unk_104e050(void* a0);
Unk_ffa500_Ref Unk_ffaa70(void* self);
Unk_ffa500_Ref Unk_fc28c0(void* views);
Unk_ffa500_Ref Unk_fc2a50(void* views);
Unk_ffa500_Ref Unk_fc2ac0(void* views);
void Unk_136e8b0(u32 what);
Unk_239a418_Ref<Unk_239a418_Handle> Unk_1481a10(void* views);
extern void* Unk_24ba598;
extern void* Unk_24ba5a8;

// The view that shows what was asked for.
inline Unk_ffa500_Ref Unk_ffa500_Open(Unk_ffa500_Self* self, u32 kind) {
    switch (kind) {
        case 2:
            return Unk_ffaa70(self);
        case 4:
            return Unk_fc2a50(Unk_24ba5a8);
        case 5:
            return Unk_fc2ac0(Unk_24ba5a8);
        case 3:
            return Unk_fc28c0(Unk_24ba5a8);
        default: {
            Unk_136e8b0(0x1b);
            Unk_239a418_Ref<Unk_239a418_Handle> view = Unk_1481a10(Unk_24ba5a8);
            return reinterpret_cast<Unk_ffa500_Ref&&>(view);
        }
    }
}

// Opens the view that was asked for, if one was.
// 0x7100ffa500
// NON_MATCHING: the same blocks, with the third kind's before the end of the function instead of
// after it.
void Unk_ffa500(void* a0) {
    Unk_ffa500_Self* self = static_cast<Unk_ffa500_Self*>(a0);
    if (self->field_78 != 9)
        return;
    const u32 kind = self->field_70;
    if (kind < 2)
        return;
    self->field_70 = 0;
    self->field_74 = 0;
    Unk_104e050(Unk_24ba598);
    if (self->field_78 != 10)
        self->field_78 = 10;
    self->field_80 = Unk_ffa500_Open(self, kind);
}
