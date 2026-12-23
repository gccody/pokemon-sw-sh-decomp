// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
template <typename T>
using Vec = flatbuffers::Vector<T>;
template <typename T>
using Off = flatbuffers::Offset<T>;

struct Unk_e3a2a0_TB : flatbuffers::Table {
    u64 field_8() const { return GetField<u64>(8, 0); }
    u64 field_4() const { return GetField<u64>(4, 0); }
    const Vec<Off<flatbuffers::String>>* field_6() const {
        return GetPointer<const Vec<Off<flatbuffers::String>>*>(6);
    }
    const Vec<u32>* field_6u() const { return GetPointer<const Vec<u32>*>(6); }
};
struct Unk_e3a2a0_TA : flatbuffers::Table {
    const Vec<Off<Unk_e3a2a0_TB>>* field_4() const {
        return GetPointer<const Vec<Off<Unk_e3a2a0_TB>>*>(4);
    }
};
const u8* Unk_ead710(void*);

// 0x7100e3a2a0
const Unk_e3a2a0_TB* Unk_e3a2a0(void* a0, void* a1) {
    auto* v = flatbuffers::GetRoot<Unk_e3a2a0_TA>(Unk_ead710(a0))->field_4();
    const u64& key = *static_cast<u64*>(a1);
    for (auto* e : *v)
        if (key == e->field_4())
            return e;
    return nullptr;
}
