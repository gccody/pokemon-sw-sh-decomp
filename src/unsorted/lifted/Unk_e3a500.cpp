// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_e3a500_Table;
struct Unk_e3a500_Table_4;
struct Unk_e3a500_Table_4 : flatbuffers::Table {
    u64 field_4() const { return GetField<u64>(4, 0); }
};
struct Unk_e3a500_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_e3a500_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_e3a500_Table_4>>*>(4);
    }
};
struct Unk_e3a5f0_Table;
struct Unk_e3a5f0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<void>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<void>>*>(6);
    }
};
struct Unk_ead710_Result;
Unk_ead710_Result* Unk_ead710(void*);

// 0x7100e3a500
const Unk_e3a500_Table_4* Unk_e3a500(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    Unk_ead710_Result* r0 = Unk_ead710(a0);
    const flatbuffers::Vector<flatbuffers::Offset<Unk_e3a500_Table_4>>* p0 =
        flatbuffers::GetRoot<Unk_e3a500_Table>(r0)->field_4();
    flatbuffers::Vector<flatbuffers::Offset<Unk_e3a500_Table_4>>::const_iterator v0 = p0->begin();
    flatbuffers::Vector<flatbuffers::Offset<Unk_e3a500_Table_4>>::const_iterator v1 = p0->end();
    if (v1 == v0) {
        return nullptr;
    }
    u64 v2 = *p1_;
    flatbuffers::Vector<flatbuffers::Offset<Unk_e3a500_Table_4>>::const_iterator v3 = v0;
    do {
        if (v2 == (*v3)->field_4()) {
            return *v3;
        }
        flatbuffers::Vector<flatbuffers::Offset<Unk_e3a500_Table_4>>::const_iterator v4 = v3 + 1;
        v3 = v4;
    } while (v1 != v3);
    return nullptr;
}

// 0x7100e3a5f0
const void* Unk_e3a5f0(u64, void* a1, u32 a2) {
    const flatbuffers::Vector<flatbuffers::Offset<void>>* p0 =
        static_cast<const Unk_e3a5f0_Table*>(a1)->field_6();
    if (p0->size() <= a2) {
        return nullptr;
    }
    return p0->Get(a2);
}
