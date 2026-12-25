// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include <algorithm>
struct Unk_de67f0_Table;
struct Unk_de67f0_Table_4;
struct Unk_de67f0_Table_4 : flatbuffers::Table {
    u32 field_14() const { return GetField<u32>(20, 0); }
    u32 field_1a() const { return GetField<u32>(26, 0); }
};
struct Unk_de67f0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_de67f0_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_de67f0_Table_4>>*>(4);
    }
};
struct Unk_de67f0_Self_68_190;
struct Unk_de67f0_Self_68 {
    u64 _0[0x32];
    Unk_de67f0_Self_68_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_de67f0_Self_68, field_190, 0x190);
struct Unk_de67f0_Self {
    u64 _0[0xd];
    Unk_de67f0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_de67f0_Self, field_68, 0x68);

inline const Unk_de67f0_Table_4* Unk_Find(Unk_de67f0_Self* self, u16 id) {
    const auto* entries =
        flatbuffers::GetRoot<Unk_de67f0_Table>(self->field_68->field_190)->field_4();
    auto it = std::find_if(entries->begin(), entries->end(),
                           [&](const Unk_de67f0_Table_4* x) { return x->field_1a() == id; });
    return it != entries->end() ? *it : nullptr;
}
// 0x7100de67f0
bool Unk_de67f0(void* a0, u16 a1) {
    if (Unk_Find(static_cast<Unk_de67f0_Self*>(a0), a1)->field_14() != 0)
        return true;
    return false;
}
