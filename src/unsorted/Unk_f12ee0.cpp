// Scope: common
//
// A cell of a list plays the full HP animation of its Pokemon icon, or shows its first frame: the
// icon is a part of the cell (Unk_12b1550.h). Placeholder names: rename once the classes are known.
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_23f4760;
struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430*, void*);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
inline void Unk_Play(void* view, u64 key) {
    Unk_e83430_call(static_cast<const Unk_e83430*>(view), &key);
}

struct Unk_f12ee0_View {
    u8 _0[0x100];
    u8 field_100[8];
};
PKMN_OFFSET_ASSERT(Unk_f12ee0_View, field_100, 0x100);

struct Unk_f12ee0_Cell {
    u8 _0[0x60];
    Unk_12b1550_Parts field_60;
    u8 _c4[0x74];
    Unk_f12ee0_View* field_138;
};
PKMN_OFFSET_ASSERT(Unk_f12ee0_Cell, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f12ee0_Cell, field_138, 0x138);

// 0x7100f12ee0
void Unk_f12ee0(void* a0) {
    Unk_f12ee0_Cell* self = static_cast<Unk_f12ee0_Cell*>(a0);
    Unk_Play(self->field_138->field_100, self->field_60.Sub("L_pokeIcon_00").Anime("HP_max"));
}

// 0x7100f13100
void Unk_f13100(void* a0) {
    Unk_f12ee0_Cell* self = static_cast<Unk_f12ee0_Cell*>(a0);
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_138->field_100),
               self->field_60.Sub("L_pokeIcon_00").Anime("HP_max"), 0.0f);
}
