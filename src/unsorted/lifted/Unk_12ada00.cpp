// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_242be70 {
    void Unk_12add00(bool);
};
struct Unk_12ada00_Self_0 {
    u8 _0[0x190];
    Unk_242be70* field_190;
    u8 _198[0x1c];
    u32 field_1b4;
};
PKMN_OFFSET_ASSERT(Unk_12ada00_Self_0, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_12ada00_Self_0, field_1b4, 0x1b4);
struct Unk_12a4650_Result_708 {
    u8 _0[0x3dc];
    s32 field_3dc;
};
PKMN_OFFSET_ASSERT(Unk_12a4650_Result_708, field_3dc, 0x3dc);
struct Unk_12a4650_Result {
    u8 _0[0x708];
    Unk_12a4650_Result_708* field_708;
};
PKMN_OFFSET_ASSERT(Unk_12a4650_Result, field_708, 0x708);
void Unk_12acd60(void*);
Unk_12a4650_Result* Unk_12a4650(void*);

// 0x71012ada00
void Unk_12ada00(void* a0) {
    Unk_12ada00_Self_0** self = static_cast<Unk_12ada00_Self_0**>(a0);
    Unk_12ada00_Self_0* p0 = *self;
    Unk_12acd60(p0);
    if (Unk_12a4650(p0)->field_708->field_3dc > 0) {
        p0->field_1b4 = 6;
        return;
    }
    p0->field_190->Unk_12add00(false);
    p0->field_1b4 = 2;
}
