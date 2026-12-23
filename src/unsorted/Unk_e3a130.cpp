// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
struct Unk_e3a130_Table;
struct Unk_e3a130_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<void>>* field_8() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<void>>*>(8);
    }
};

// 0x7100e3a130
const void* Unk_e3a130(u64, void* a1, u32 a2) {
    const flatbuffers::Vector<flatbuffers::Offset<void>>* p0 =
        static_cast<const Unk_e3a130_Table*>(a1)->field_8();
    if (p0->size() <= a2) {
        return nullptr;
    }
    return p0->Get(a2);
}
