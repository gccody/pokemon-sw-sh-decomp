// Scope: common
// What a node knows of its four effects: the settings of one, kept in an index
// by ID, and a value among them. Placeholder names.
#include "Unk_380600.h"

u32 Unk_385e80(Unk_2382098* self, u32 index, void* a3);

// What slot 57 fills in: a reference to the settings.
struct Unk_NodeRef57 {
    Unk_380600_Settings* field_0;
    u16 field_8;

    void Set(Unk_380600_Settings* settings) {
        Unk_380600_Settings* old = field_0;
        field_0 = settings;
        if (old != nullptr)
            old->vf3();
    }
};

// The settings with the ID in one of the indices, with a reference added.
static inline Unk_380600_Settings* Unk_380600_Find(Unk_Index Unk_380600_Indices::*index, u32 id) {
    return reinterpret_cast<Unk_380600_Settings*>(
        (reinterpret_cast<Unk_380600_Indices*>(Unk_24bbbb8)->*index).GetAndAddRef(id));
}

// 0x7100380450
void Unk_2381d78::vf57(u32 index, Unk_NodeRef57* ref, void* a3) {
    if (field_98_12 == 0 && field_78 != nullptr) {
        field_78->vf57(index, ref, a3);
        return;
    }
    if (field_60 == nullptr) {
        ref->Set(nullptr);
        ref->field_8 = 0;
        return;
    }
    u32 id = field_60->field_4[index].field_0;
    if (id != 0) {
        if (field_60->field_4[index].field_5)
            ref->Set(Unk_380600_Find(&Unk_380600_Indices::field_230, id));
        else
            ref->Set(Unk_380600_Find(&Unk_380600_Indices::field_268, id));
    } else {
        ref->Set(nullptr);
    }
    ref->field_8 = static_cast<u16>(Unk_385e80(this, index, a3));
}

// 0x7100380600
void Unk_2381d78::vf58(u32 index, u32 key, u32* result) {
    if (field_98_12 == 0 && field_78 != nullptr) {
        field_78->vf58(index, key, result);
        return;
    }
    *result = 0xffffffff;
    if (field_60 != nullptr) {
        Unk_380600_Settings* settings = Unk_380600_Get(field_60->field_4[index]);
        if (settings != nullptr) {
            Unk_KeyArray<u32, u32>::Iterator it = settings->field_40.FindEx(key);
            *result = it != settings->field_40.End() ? (*it).item : 0;
            settings->vf3();
        }
    }
}
