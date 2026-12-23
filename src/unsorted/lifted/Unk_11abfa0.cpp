// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <flatbuffers/flatbuffers.h>
#include <types.h>

struct Unk_11364d0_Resource;
struct Unk_11abfa0_Table;
struct Unk_11abfa0_Table_4;
struct Unk_11abfa0_Table_4 : flatbuffers::Table {
    f32 field_8() const { return GetField<f32>(8, 0.0f); }
};
struct Unk_11abfa0_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_11abfa0_Table_4>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_11abfa0_Table_4>>*>(4);
    }
};
struct Unk_11abfa0_Self {
    u64 _0[0x26];
    const Unk_11abfa0_Table* field_130;
};
PKMN_OFFSET_ASSERT(Unk_11abfa0_Self, field_130, 0x130);
bool Unk_116bb10(Unk_11364d0_Resource*);

// 0x71011abfa0
const Unk_11abfa0_Table_4* Unk_11abfa0(void* a0, f32 a1) {
    Unk_11abfa0_Self* self = static_cast<Unk_11abfa0_Self*>(a0);
    if (!Unk_116bb10(reinterpret_cast<Unk_11364d0_Resource*>(self))) {
        return nullptr;
    }
    const Unk_11abfa0_Table* p0 = self->field_130;
    if (p0 == nullptr) {
        return nullptr;
    }
    const flatbuffers::Vector<flatbuffers::Offset<Unk_11abfa0_Table_4>>* p1 = p0->field_4();
    flatbuffers::Vector<flatbuffers::Offset<Unk_11abfa0_Table_4>>::const_iterator v0 = p1->begin();
    flatbuffers::Vector<flatbuffers::Offset<Unk_11abfa0_Table_4>>::const_iterator v1 = p1->end();
    if (v0 == v1) {
        return nullptr;
    }
    flatbuffers::Vector<flatbuffers::Offset<Unk_11abfa0_Table_4>>::const_iterator v2 = v0;
    do {
        if (static_cast<s32>((*v2)->field_8() + 0.5f) == static_cast<s32>(a1 + a1 + 0.5f)) {
            return *v2;
        }
        v2 = v2 + 1;
    } while (v1 != v2);
    return nullptr;
}
