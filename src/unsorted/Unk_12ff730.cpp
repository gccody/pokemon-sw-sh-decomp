// Scope: common
//
// Lists the moves a Pokemon can be taught again (0x71012ff730): the ones it hatched with, those
// of the records it has used and what it has learnt by its level. Placeholder names: rename once
// the classes are known.
#include <types.h>

struct Unk_765dd0;
struct Unk_765ee0;
struct Unk_767080;
struct Unk_76d740;
class Unk_239a418;
u32 Unk_765dd0_call(const Unk_765dd0* pokemon, u8 index);  // a move it knows
u32 Unk_765ee0_call(const Unk_765ee0* pokemon, u8 index);  // a move it hatched with
bool Unk_767080_call(const Unk_767080* pokemon, u32 record);
u32 Unk_764b40(Unk_239a418* pokemon);  // its level
u8 Unk_76d740_getField112(const Unk_76d740* learnset);
u16 Unk_76d790(void* learnset, u16 index);  // an entry's level
u32 Unk_76d7b0(void* learnset, u16 index);  // an entry's move
s32 Unk_785f60(u64 items, u16 item);
u16 Unk_785fb0(u64 items, u8 machine);
extern u64 Unk_27cecf0;  // the items' table

struct Unk_12ff730_Self {
    bool Unk_Has(u32 move) const {
        for (u32 i = 0; i < field_8; ++i) {
            if (field_c[i] == move)
                return true;
        }
        return false;
    }
    void Unk_Add(const u32 (&known)[4], u32 move) {
        for (u32 i = 0; i < 4; ++i) {
            if (known[i] == move)
                return;
        }
        if (!Unk_Has(move))
            field_c[field_8++] = move;
    }

    u8 _0[0x8];
    u32 field_8;
    u32 field_c[255];
    void* field_408;  // the learnset
};
PKMN_OFFSET_ASSERT(Unk_12ff730_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_12ff730_Self, field_408, 0x408);
PKMN_SIZE_ASSERT(Unk_12ff730_Self, 0x410);

// 0x71012ff730
void Unk_12ff730(void* a0, void* pokemon) {
    Unk_12ff730_Self* self = static_cast<Unk_12ff730_Self*>(a0);
    self->field_8 = 0;
    u32 known[4];
    for (u32 i = 0; i < 4; ++i)
        known[i] = Unk_765dd0_call(static_cast<const Unk_765dd0*>(pokemon), i);
    for (u32 i = 0; i < 4; ++i) {
        const u32 move = Unk_765ee0_call(static_cast<const Unk_765ee0*>(pokemon), i);
        if (move != 0)
            self->Unk_Add(known, move);
    }
    for (u32 i = 0; i < 100; ++i) {
        if (!Unk_767080_call(static_cast<const Unk_767080*>(pokemon), i))
            continue;
        const u64 items = Unk_27cecf0;
        const u32 move = Unk_785fb0(items, Unk_785f60(items, i + 1130));
        if (move != 0)
            self->Unk_Add(known, move);
    }
    for (u32 pass = 0; pass < 3; ++pass) {
        for (u32 i = 0; i < Unk_76d740_getField112(static_cast<const Unk_76d740*>(self->field_408));
             ++i) {
            if (pass == 2) {
                if (Unk_76d790(self->field_408, i) < 2)
                    continue;
            } else if (Unk_76d790(self->field_408, i) != pass) {
                continue;
            }
            const u16 level = Unk_76d790(self->field_408, i);
            if (Unk_764b40(static_cast<Unk_239a418*>(pokemon)) < level)
                continue;
            self->Unk_Add(known, Unk_76d7b0(self->field_408, i));
        }
    }
}
