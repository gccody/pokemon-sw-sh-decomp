// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_b745d0_Table;
struct Unk_b745d0_Table_4;
struct Unk_b745d0_Table_4 : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
};
struct Unk_b745d0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_b745d0_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_b745d0_Table_4>>*>(4);
    }
};
struct Unk_b745d0_Self_68_190;
struct Unk_b745d0_Self_68 {
    u64 _0[0x32];
    Unk_b745d0_Self_68_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_b745d0_Self_68, field_190, 0x190);
struct Unk_b745d0_Self {
    u64 _0[0xd];
    Unk_b745d0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b745d0_Self, field_68, 0x68);

// 0x7100b745d0
u32 Unk_b745d0(void* a0, u64 a1) {
    Unk_b745d0_Self* self = static_cast<Unk_b745d0_Self*>(a0);
    const flatbuffers::Vector<flatbuffers::Offset<Unk_b745d0_Table_4>>* p0 =
        flatbuffers::GetRoot<Unk_b745d0_Table>(self->field_68->field_190)->field_4();
    for (u32 v1 = 0; v1 < p0->size(); ++v1) {
        if (p0->Get(v1)->field_4() == a1) {
            return static_cast<u64>(v1);
        }
    }
    return 0;
}
