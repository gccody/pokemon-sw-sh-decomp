// Scope: common
// Two callables' functions: each hands the object of its argument the
// callable's owner, locked, and two values it keeps. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "gflib3/Unk_239a418.h"

// What the callables hold, as these functions read it.
struct Unk_1197520_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x68 - 0x10];
    Unk_239a418_Handle* field_68;
    u8 _70[0xb8 - 0x70];
    u8 field_b8[0x10];
    void* field_c8;
};
PKMN_OFFSET_ASSERT(Unk_1197520_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1197520_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1197520_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1197520_Self, field_c8, 0xc8);

struct Unk_1197520_Arg {
    u8 _0[0x60];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1197520_Arg, field_60, 0x60);

void Unk_1178000(void* object, const Unk_239a418_Ref<Unk_27771c8>& owner, void* arg2, void* arg3);
void Unk_11782b0(void* object, const Unk_239a418_Ref<Unk_27771c8>& owner, void* arg2, void* arg3);

// 0x7101197520
void Unk_1197520(Unk_1197520_Self* self, Unk_1197520_Arg** arg) {
    Unk_11782b0((*arg)->field_60, Unk_LockIf<Unk_27771c8>(self->field_68), self->field_8,
                self->field_c8);
}

// 0x71011979c0
void Unk_11979c0(Unk_1197520_Self* self, Unk_1197520_Arg** arg) {
    Unk_1178000((*arg)->field_60, Unk_LockIf<Unk_27771c8>(self->field_68), self->field_8,
                self->field_b8);
}
