// Scope: common
#include <flatbuffers/flatbuffers.h>
#include <types.h>
#include <algorithm>
template <typename T>
using Vec = flatbuffers::Vector<T>;
template <typename T>
using Off = flatbuffers::Offset<T>;

struct Unk_b744d0_TB : flatbuffers::Table {
    u64 field_8() const { return GetField<u64>(8, 0); }
    u64 field_4() const { return GetField<u64>(4, 0); }
    const Vec<Off<flatbuffers::String>>* field_6() const {
        return GetPointer<const Vec<Off<flatbuffers::String>>*>(6);
    }
    const Vec<u32>* field_6u() const { return GetPointer<const Vec<u32>*>(6); }
};
struct Unk_b744d0_TA : flatbuffers::Table {
    const Vec<Off<Unk_b744d0_TB>>* field_4() const {
        return GetPointer<const Vec<Off<Unk_b744d0_TB>>*>(4);
    }
};
struct Unk_b744d0_Obj {
    u8 _0[0x190];
    const u8* field_190;
};
struct Unk_b744d0_Self {
    u8 _0[0x68];
    Unk_b744d0_Obj* field_68;
};

// 0x7100b744d0
const Unk_b744d0_TB* Unk_b744d0(void* a0, void* a1) {
    auto* v =
        flatbuffers::GetRoot<Unk_b744d0_TA>(static_cast<Unk_b744d0_Self*>(a0)->field_68->field_190)
            ->field_4();
    const u64& key = *static_cast<u64*>(a1);
    auto it = std::find_if(v->begin(), v->end(),
                           [&](const Unk_b744d0_TB* e) { return e->field_4() == key; });
    return it != v->end() ? *it : nullptr;
}
