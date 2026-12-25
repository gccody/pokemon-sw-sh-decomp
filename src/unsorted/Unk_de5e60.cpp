// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include <algorithm>
struct Unk_de5e60_Table;
struct Unk_de5e60_Table_4;
struct Unk_de5e60_Table_4 : flatbuffers::Table {
    u32 field_18() const { return GetField<u32>(24, 0); }
    u32 field_1a() const { return GetField<u32>(26, 0); }
};
struct Unk_de5e60_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_de5e60_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_de5e60_Table_4>>*>(4);
    }
};
struct Unk_de5e60_Self_68_190;
struct Unk_de5e60_Self_68 {
    u64 _0[0x32];
    Unk_de5e60_Self_68_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_de5e60_Self_68, field_190, 0x190);
struct Unk_de5e60_Self {
    u64 _0[0xd];
    Unk_de5e60_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_de5e60_Self, field_68, 0x68);

inline const Unk_de5e60_Table_4* Unk_Find(Unk_de5e60_Self* self, u16 id) {
    const auto* entries =
        flatbuffers::GetRoot<Unk_de5e60_Table>(self->field_68->field_190)->field_4();
    auto it = std::find_if(entries->begin(), entries->end(),
                           [&](const Unk_de5e60_Table_4* x) { return x->field_1a() == id; });
    return it != entries->end() ? *it : nullptr;
}
// 0x7100de5e60
bool Unk_de5e60(Unk_de5e60_Self* a0, void* a1, void* a2, u16 a3) {
    const u16* ids = static_cast<const u16*>(a1);
    u32* values = static_cast<u32*>(a2);
    bool twice = false;
    for (u64 i = 0; i < a3; ++i) {
        values[i] = Unk_Find(a0, ids[i])->field_18();
        for (u64 j = 0; j < i; ++j)
            twice |= values[i] == values[j];
    }
    return twice;
}
