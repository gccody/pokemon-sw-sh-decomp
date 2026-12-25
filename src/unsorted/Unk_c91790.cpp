// Scope: common
//
// The constructor of Unk_23eaf68 (src/unsorted/Unk_23eaf68.h).
#include <string.h>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23eaf68.h"
#include "unsorted/Unk_Table.h"

using Unk_Tables = flatbuffers::Vector<flatbuffers::Offset<Unk_Table>>;
using Unk_Text = flatbuffers::String;

inline Unk_13ccaa0 Unk_Vector(const Unk_Table* table) {
    return {float32x4_t{table->Get<f32>(4, 0.0f), table->Get<f32>(6, 0.0f),
                        table->Get<f32>(8, 0.0f), 0.0f}};
}

// 0x7100c91790
Unk_23eaf68::Unk_23eaf68(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dc940(allocator, field_78, table->GetPointer<Unk_Table>(4)),
      field_3e8(""),
      field_408("") {
    for (u32 i = 0; i < table->GetPointer<Unk_Tables>(6)->size(); ++i) {
        const Unk_13ccaa0 place = Unk_Vector(table->GetPointer<Unk_Tables>(6)->Get(i));
        field_390.push_back(place);
    }
    field_3c0 = table->Get<f32>(0xc, 0.0f);
    if (field_390.size() == 2) {
        field_3d0 = (field_390[0].field_0 + field_390[1].field_0) * vdupq_n_f32(0.5f);
        field_3e0 = field_3c0 + Unk_Length(field_390[0].field_0 - field_390[1].field_0) * 0.5f;
    }
    if (table->GetPointer<Unk_Text>(8) != nullptr &&
        strlen(table->GetPointer<Unk_Text>(8)->c_str()) >= 2)
        field_3e8 = Unk_TextName(table->GetPointer<Unk_Text>(8)->c_str());
    if (table->GetPointer<Unk_Text>(0xa) != nullptr &&
        strlen(table->GetPointer<Unk_Text>(0xa)->c_str()) >= 2)
        field_408 = Unk_TextName(table->GetPointer<Unk_Text>(0xa)->c_str());
    field_428 = table->Get<s32>(0xe, 0);
    field_42c = 0;
    field_430 = table->Get<u32>(0x10, 0);
}
