#pragma once
// A member of the field objects on Unk_23dcdd0 (src/unsorted/Unk_23dcdd0.h),
// vtable 0x71023dd610: a flag and a vector from a table of a serialized buffer
// (src/unsorted/Unk_Table.h). Its constructor (0x7100c75b20) and destructor
// (0x7100c75b40) are out of line. Placeholder names.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_Table.h"

class Unk_23dd610 {
public:
    Unk_23dd610();
    virtual ~Unk_23dd610();

    u8 field_8;
    float32x4_t field_10;
};
static_assert(sizeof(Unk_23dd610) == 0x20, "Unk_23dd610");

// What it's set from.
struct Unk_c75b60_arg1 {
    bool field_0 = false;
    float32x4_t field_10 = {};
};
struct Unk_c75b60;
// 0x7100c75b60 (src/unsorted/leaf/Unk_c737e0.cpp): sets both of its fields.
void Unk_c75b60_set(Unk_c75b60* self, const Unk_c75b60_arg1* value);

// Three floats stored one after the other in a table, as a vector.
inline float32x4_t Unk_TableVector(const Unk_Table* table, u16 field) {
    return {table->Get<f32>(field, 0.0f), table->Get<f32>(field + 2, 0.0f),
            table->Get<f32>(field + 4, 0.0f), 0.0f};
}

// Sets it from its table, when there is one: field 4 is the flag, field 6 a table
// with the vector.
inline void Unk_Set(Unk_23dd610& object, const Unk_Table* table) {
    Unk_c75b60_arg1 value;
    if (table != nullptr) {
        value.field_0 = table->Get<u8>(4, 0) != 0;
        value.field_10 = Unk_TableVector(table->GetPointer<Unk_Table>(6), 4);
    }
    Unk_c75b60_set(reinterpret_cast<Unk_c75b60*>(&object), &value);
}
