// Scope: common
// Look up a table by its 64-bit key, first among single entries and then
// among indexed ones. Fall back to the first single entry.
#include <flatbuffers/flatbuffers.h>
#include <algorithm>

#include <types.h>

struct Unk_141a630_Self {
    u8 _0[0x58];
    const flatbuffers::Table* field_58;
    const flatbuffers::Table* field_60;
};
PKMN_SIZE_ASSERT(Unk_141a630_Self, 0x68);
PKMN_OFFSET_ASSERT(Unk_141a630_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_141a630_Self, field_60, 0x60);

// 0x710141a630 (Shield 0x710141a660)
void Unk_141a630(Unk_141a630_Self* self, const u64& key, u8 index) {
    using Table = flatbuffers::Table;
    using Tables = flatbuffers::Vector<flatbuffers::Offset<Table>>;
    const auto* root = self->field_58;
    auto singles = [root]() { return root->GetPointer<const Tables*>(4); };
    auto groups = [root]() { return root->GetPointer<const Tables*>(6); };
    auto match = [&key](const Table* item) {
        const auto id = item->GetField<u64>(4, 0);
        return key == id;
    };
    auto single = std::find_if(singles()->begin(), singles()->end(), match);
    if (single != singles()->end()) {
        self->field_60 = (*single)->GetPointer<const Table*>(6);
        return;
    }
    auto group = std::find_if(groups()->begin(), groups()->end(), match);
    if (group != groups()->end()) {
        self->field_60 = (*group)->GetPointer<const Tables*>(6)->Get(index);
        return;
    }
    self->field_60 = singles()->Get(0)->GetPointer<const Table*>(6);
}
