// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_ce0300_Table;
struct Unk_ce0300_Table_6;
struct Unk_ce0300_Table_6 : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
};
struct Unk_ce0300_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_ce0300_Table_6>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_ce0300_Table_6>>*>(6);
    }
};
struct Unk_ce0300_Self_68_190;
struct Unk_ce0300_Self_68 {
    u64 _0[0x32];
    Unk_ce0300_Self_68_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_ce0300_Self_68, field_190, 0x190);
struct Unk_ce0300_Self {
    u64 _0[0xd];
    Unk_ce0300_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_ce0300_Self, field_68, 0x68);

// 0x7100ce0300
const Unk_ce0300_Table_6* Unk_ce0300(void* a0, void* a1) {
    Unk_ce0300_Self* self = static_cast<Unk_ce0300_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    const flatbuffers::Vector<flatbuffers::Offset<Unk_ce0300_Table_6>>* p0 =
        flatbuffers::GetRoot<Unk_ce0300_Table>(self->field_68->field_190)->field_6();
    flatbuffers::Vector<flatbuffers::Offset<Unk_ce0300_Table_6>>::const_iterator v0 = p0->begin();
    flatbuffers::Vector<flatbuffers::Offset<Unk_ce0300_Table_6>>::const_iterator v1 = p0->end();
    flatbuffers::Vector<flatbuffers::Offset<Unk_ce0300_Table_6>>::const_iterator v5(nullptr, 0);
    if (v1 != v0) {
        u64 v2 = *p1_;
        flatbuffers::Vector<flatbuffers::Offset<Unk_ce0300_Table_6>>::const_iterator v3 = v0;
        for (;;) {
            if ((*v3)->field_4() == v2) {
                break;
            }
            flatbuffers::Vector<flatbuffers::Offset<Unk_ce0300_Table_6>>::const_iterator v4 =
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
