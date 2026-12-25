// Scope: common
// What a bus knows of its effects: a value among the settings of one of its
// four, and of the one after them. Placeholder names.
#include "Unk_237ff98.h"
#include "Unk_380600.h"

// 0x71003568f0
void Unk_237ff98::vf58(u32 index, u32 key, u32* result) {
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

struct Unk_3ca240_Bus;

// 0x7100356bc0
void Unk_356bc0(Unk_3ca240_Bus* a0, u32 key, u32* result) {
    Unk_237ff98* self = reinterpret_cast<Unk_237ff98*>(a0);
    *result = 0xffffffff;
    if (self->field_b0 != nullptr) {
        Unk_380600_Settings* settings = Unk_380600_Get(reinterpret_cast<const Unk_2382098_60_Item&>(self->field_b0->field_4));
        if (settings != nullptr) {
            Unk_KeyArray<u32, u32>::Iterator it = settings->field_40.FindEx(key);
            *result = it != settings->field_40.End() ? (*it).item : 0;
            settings->vf3();
        }
    }
}
