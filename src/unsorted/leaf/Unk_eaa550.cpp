// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

struct Unk_eab4b0;
struct Unk_eaa550 {
    u8 _0[0x50];
    Unk_eab4b0* field_50;
};
PKMN_OFFSET_ASSERT(Unk_eaa550, field_50, 0x50);

u32 Unk_eab4b0_get(const Unk_eab4b0*);

// 0x7100eaa550
void Unk_eaa550_call(const Unk_eaa550* self) {
    Unk_eab4b0_get(self->field_50);
}

struct Unk_eab4e0;
struct Unk_eaa570 {
    u8 _0[0x50];
    Unk_eab4e0* field_50;
};
PKMN_OFFSET_ASSERT(Unk_eaa570, field_50, 0x50);

void Unk_eab4e0_call(const Unk_eab4e0*);

// 0x7100eaa570
void Unk_eaa570_call(const Unk_eaa570* self) {
    Unk_eab4e0_call(self->field_50);
}
