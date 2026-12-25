// Scope: common
//
// Whether the view's "in" or "out" animation still runs (Unk_12b1550.h). Placeholder names: rename
// once the class is known.
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
bool Unk_14ab2b0(u64, u64);

struct Unk_1427630_View {
    bool Unk_IsDone(const u64& key) const {
        return field_2b0 == 0 || Unk_14ab2b0(field_2b0, reinterpret_cast<u64>(&key));
    }
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1427630_View, field_2b0, 0x2b0);

// 0x7101427630
bool Unk_1427630(void* a0) {
    const Unk_1427630_View* self = static_cast<const Unk_1427630_View*>(a0);
    Unk_12b1550_Parts parts{};
    u64 in = parts.Anime("in");
    return !self->Unk_IsDone(in) || !self->Unk_IsDone(parts.Anime("out"));
}
