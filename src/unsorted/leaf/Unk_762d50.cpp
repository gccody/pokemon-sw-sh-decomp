// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d50 {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_762d50, field_98, 0x98);

u32 Unk_771ff0(void*);

// 0x7100762d50
bool Unk_762d50_call(const Unk_762d50* self) {
    u32 r0 = Unk_771ff0(self->field_98);
    return r0 == 0;
}

struct Unk_765a90 {
    u8 _0[0x98];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765a90, field_98, 0x98);

u32 Unk_771280(void*);

// 0x7100765a90
bool Unk_765a90_call(const Unk_765a90* self) {
    u32 r0 = Unk_771280(self->field_98);
    return r0 != 0;
}
