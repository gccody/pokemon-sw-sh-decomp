// Scope: common
// Raises a value of what's told to at least 60, late in the script (its variable, from 0x7e4
// on) and at one place
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_24ba5a8_Data {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data, field_90, 0x90);
extern Unk_24ba5a8_Data* Unk_24ba5a8;
struct Unk_24ba4e0_Data {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1b8, 0x1b8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;
struct Unk_cdfeb0_Place {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
struct Unk_27e0700_Data {
    u8 _0[0xf0];
    Unk_cdfeb0_Place field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27e0700_Data, field_f0, 0xf0);
extern Unk_27e0700_Data* Unk_27e0700;

s32 Unk_135a760(void* self, u64 key);

struct Unk_cdfeb0_Arg {
    u8 _0[6];
    u8 field_6;
};

static const u64 Unk_Places[] = {0x5742865396e549d0};

// 0x7100cdfeb0
void Unk_cdfeb0(void* /*self*/, Unk_cdfeb0_Arg* arg) {
    Unk_239a418_Ref<Unk_239a418> part(Unk_24ba5a8->field_90);
    Unk_239a418_Ref<Unk_239a418> work(Unk_24ba4e0->field_1b8);
    part.Reset();
    const u64 place = Unk_cdfeb0_Place(Unk_27e0700->field_f0).field_0;
    const u32 value = Unk_135a760(work.m_ptr, 0x188d41bb7b57fb);
    if (value < 0x7e4)
        return;
    for (const u64 at : Unk_Places) {
        if (place == at) {
            arg->field_6 = arg->field_6 > 0x3c ? arg->field_6 : 0x3c;
            break;
        }
    }
}
