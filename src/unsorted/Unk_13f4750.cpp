// Scope: common
// A script command: the ids found for what it names (0x7100dcd0d0), up to eight, kept by the
// script's owner
// Placeholder names: rename once the classes are known.
#include "unsorted/unk_133d350/Unk_13bd600.h"

struct Unk_13bd600_Owner {
    u8 _0[0x2c0];
    u64 field_2c0[8];
};
PKMN_OFFSET_ASSERT(Unk_13bd600_Owner, field_2c0, 0x2c0);
u32 Unk_dcd0d0(const u64* id, u64* out, u32 size);

// 0x71013f4750
s64 Unk_13f4750(Unk_13bd600_Script* self, const Unk_13bd600_Arg* args) {
    Unk_13bd600_Owner* owner = self->field_84;
    const u64 id = args[1].i;
    for (u64& at : owner->field_2c0)
        at = 0xcbf29ce484222645;
    u64 found[8] = {};
    const u32 count = Unk_dcd0d0(&id, found, sizeof(found));
    u32 to = 0;
    for (u32 i = 0; i < count; ++i, ++to)
        owner->field_2c0[static_cast<s32>(to)] = found[i];
    return 1;
}
