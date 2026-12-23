// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_e3a390_Table;
struct Unk_e3a390_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<void>>* field_6() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<void>>*>(6);
    }
};

// 0x7100e3a390
const void* Unk_e3a390(u64, void* a1, u32 a2) {
    const flatbuffers::Vector<flatbuffers::Offset<void>>* p0 =
        static_cast<const Unk_e3a390_Table*>(a1)->field_6();
    if (p0->size() <= a2) {
        return nullptr;
    }
    return p0->Get(a2);
}
