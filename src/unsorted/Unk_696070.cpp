// Scope: common
#include "types.h"

struct Unk_17df790;
// 0x71017df790
void Unk_17df790_set(Unk_17df790* self, u64 value, u64 arg2);

struct Unk_696070_Self {
    u8 _0[0x78];
    Unk_17df790* field_78;
};
PKMN_OFFSET_ASSERT(Unk_696070_Self, field_78, 0x78);

// 0x7100696070
void Unk_696070(Unk_696070_Self* self, u32 value, u64 arg2) {
    Unk_17df790_set(self->field_78, value, arg2);
}
