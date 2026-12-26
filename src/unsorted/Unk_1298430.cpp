// Scope: common
//
// Opens the jobs that can be opened now, by each one's kind (0x7101298430). Placeholder names:
// rename once the class is known.
#include "unsorted/Unk_1298270.h"

u32 Unk_129e260(void* self, u32 index);
s32 Unk_12985d0(u64 self);
bool Unk_135a1a0(Unk_239a418* flags, u64 key);
void Unk_12986e0(void* self, u32 index);

struct Unk_24ba4e0_Flags {
    u8 _0[0x1b8];
    Unk_239a418_Ref2<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Flags, field_1b8, 0x1b8);

// Whether a job that isn't open can be opened now.
static bool Unk_CanOpen(Unk_1298270_Jobs* self, Unk_13736e0_Owner* table, const s32& index) {
    switch (Unk_129e260(self, index)) {
        case 0:
        case 1: {
            Unk_239a418_Ref2<Unk_239a418> flags =
                reinterpret_cast<Unk_24ba4e0_Flags*>(Unk_24ba4e0)->field_1b8;
            return Unk_135a1a0(flags.m_ptr, self->Unk_129ed90(index));
        }
        case 2: {
            const Unk_13736e0_Entry* entry = Unk_13736e0(table, self->Unk_129e3b0(index) - 1);
            return entry->field_0 == 4 && entry->field_1 == 2;
        }
        case 4:
            return Unk_12985d0(reinterpret_cast<u64>(self)) >= self->Unk_129e420(index);
    }
    return false;
}

// 0x7101298430
s32 Unk_1298430(Unk_1298270_Jobs* self) {
    Unk_239a418_Ref2<Unk_13736e0_Owner> table =
        reinterpret_cast<const Unk_239a418_Ref2<Unk_13736e0_Owner>&>(Unk_24ba4e0->field_268);
    s32 opened = 0;
    for (s32 i = 0; i < 167; ++i) {
        if (Unk_13736e0(table.m_ptr, i)->field_0 != 0)
            continue;
        if (Unk_CanOpen(self, table.m_ptr, i)) {
            Unk_12986e0(self, i);
            ++opened;
        }
    }
    if (opened > 0)
        self->Unk_1298270(true);
    return opened;
}
