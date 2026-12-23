// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
struct Unk_35bf90_Entry {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
struct Unk_35bf90_Data {
    u8 _0[6];
    u16 field_6;
};
struct Unk_35bf90_Self {
    u32 field_0;
    union {
        Unk_35bf90_Data* field_8;
        Unk_35bf90_Entry* field_8_e;
    };
};

// 0x710035bf90
bool Unk_35bf90(void* a0, void* a1) {
    Unk_35bf90_Self* self = static_cast<Unk_35bf90_Self*>(a0);
    auto* array = static_cast<Unk_KeyArray<u32, u32>*>(a1);
    if (self->field_0 != 1) {
        return false;
    }
    u32 n = self->field_8->field_6;
    for (u32 i = 0; i < n; i++) {
        Unk_35bf90_Entry& entry = self->field_8_e[i];
        array->Set(entry.field_0, entry.field_4);
    }
    return true;
}
