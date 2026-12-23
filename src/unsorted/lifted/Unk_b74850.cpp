// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_b74850_Table;
struct Unk_b74850_Table_4;
struct Unk_b74850_Table_4 : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
    u32 field_a() const { return GetField<u32>(10, 0); }
};
struct Unk_b74850_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_b74850_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_b74850_Table_4>>*>(4);
    }
};
struct Unk_b74850_Self_68_190;
struct Unk_b74850_Self_68 {
    u64 _0[0x32];
    Unk_b74850_Self_68_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_b74850_Self_68, field_190, 0x190);
struct Unk_b74850_Self {
    u64 _0[0xd];
    Unk_b74850_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_b74850_Self, field_68, 0x68);

// 0x7100b74850
const Unk_b74850_Table_4* Unk_b74850(Unk_b74850_Self* a0, const u64& a1, u32 a2) {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_b74850_Table_4>>* p0 =
        flatbuffers::GetRoot<Unk_b74850_Table>(a0->field_68->field_190)->field_4();
    flatbuffers::Vector<flatbuffers::Offset<Unk_b74850_Table_4>>::const_iterator v0 = p0->begin();
    flatbuffers::Vector<flatbuffers::Offset<Unk_b74850_Table_4>>::const_iterator v1 = p0->end();
    flatbuffers::Vector<flatbuffers::Offset<Unk_b74850_Table_4>>::const_iterator v5(nullptr, 0);
    if (v1 != v0) {
        u64 v2 = *const_cast<u64*>(&a1);
        flatbuffers::Vector<flatbuffers::Offset<Unk_b74850_Table_4>>::const_iterator v3 = v0;
        for (;;) {
            const Unk_b74850_Table_4* p1 = *v3;
            if (p1->field_4() == v2 && p1->field_a() == a2) {
                break;
            }
            flatbuffers::Vector<flatbuffers::Offset<Unk_b74850_Table_4>>::const_iterator v4 =
                v3 + 1;
            if (v1 == v4) {
                return nullptr;
            }
            v3 = v4;
        }
        v5 = v3;
    } else {
        v5 = v0;
    }
    if (v5 == v1) {
        return nullptr;
    }
    return *v5;
}
