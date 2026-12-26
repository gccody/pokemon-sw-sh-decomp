// Scope: common
// Whether a date is the one the save data has, and whether that is the 29 February the date stands
// in for. Placeholder names: rename once the class is known.
#include <time.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_Tag {};

struct Unk_eaedf0_Global {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_eaedf0_Global, field_90, 0x90);
extern Unk_eaedf0_Global* Unk_24ba5a8;

struct Unk_eaedf0_Save {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_eaedf0_Save, field_1b8, 0x1b8);
extern Unk_eaedf0_Save* Unk_24ba4e0;

struct Unk_eadcf0;
u64 Unk_eadcf0_getField50(const Unk_eadcf0* clock);
tm Unk_eadb10(u64 time);
bool Unk_eadb60(u32 year);
s32 Unk_135a760(void* work, u64 key);
extern void* Unk_24ba588;

static inline bool Unk_eaedf0_Is(u32 a, u32 b, u32 month, u32 day) {
    return a == month && b == day;
}

// NON_MATCHING: only the order of one orr's operands and what follows from it.
// 0x7100eaedf0
u32 Unk_eaedf0(void* a0, Unk_Tag, u32 month, u32 day) {
    Unk_239a418_Ref<Unk_239a418> global(Unk_24ba5a8->field_90);
    Unk_239a418_Ref<Unk_239a418> work(Unk_24ba4e0->field_1b8);
    const u32 itsMonth = Unk_135a760(work.m_ptr, 0x4a053a780d987d50);
    const u32 itsDay = Unk_135a760(work.m_ptr, 0x8e8a2466355c8314);
    const tm now = Unk_eadb10(Unk_eadcf0_getField50(static_cast<const Unk_eadcf0*>(Unk_24ba588)));
    bool is;
    u32 kind = 1;
    if (!Unk_eadb60(now.tm_year + 1900) && Unk_eaedf0_Is(month, day, 2, 28)) {
        const bool leapDay = Unk_eaedf0_Is(itsMonth, itsDay, 2, 29);
        is = (itsMonth == 2) & (leapDay | (itsDay == 28));
        kind = leapDay ? 2 : 1;
    } else {
        is = Unk_eaedf0_Is(itsMonth, itsDay, month, day);
    }
    return is ? kind : 0;
}
