// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

struct Unk_eb5c60;
struct Unk_eb5100 {
    u8 _0[0x60];
    Unk_eb5c60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_eb5100, field_60, 0x60);

bool Unk_eb5c60_check(const Unk_eb5c60*);

// 0x7100eb5100
void Unk_eb5100_call(const Unk_eb5100* self) {
    Unk_eb5c60_check(self->field_60);
}
