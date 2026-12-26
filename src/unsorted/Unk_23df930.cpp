// Scope: common
// A camera of the field with a fixed place (vtable 0x71023df930). Placeholder
// names.
#include "unsorted/Unk_23de150.h"

inline f32 Unk_Radians(f32 degrees) {
    return degrees * 3.14159265f / 180.0f;
}

// What describes the camera, and in it where it is.
inline const Unk_Table* Unk_Desc(const Unk_Table* table) {
    return table->GetPointer<Unk_Table>(4);
}
inline const Unk_Table* Unk_Place(const Unk_Table* table) {
    return Unk_Desc(table)->GetPointer<Unk_Table>(4);
}

class Unk_23df930 : public Unk_23de150 {
public:
    Unk_23df930(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23df930() override;
    const Unk_239a418_Type* vf_type() override;
};

// 0x7100c90420
Unk_23df930::Unk_23df930(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23de150(allocator, field_78, table->GetPointer<Unk_Table>(4), Unk_239bfa0_Kind{0x7f00}) {
    Unk_ce9be0_Value value;
    value.field_0 = float32x4_t{Unk_Place(table)->Get(4, 0.0f), Unk_Place(table)->Get(6, 0.0f),
                                Unk_Place(table)->Get(8, 0.0f), 0.0f};
    value.field_10 = float32x4_t{Unk_Desc(table)->Get(0xa, 0.0f), Unk_Desc(table)->Get(0xc, 0.0f),
                                 Unk_Desc(table)->Get(0xe, 0.0f), 0.0f};
    value.field_20[0] = Unk_Radians(Unk_Place(table)->Get(0xc, 0.0f));
    value.field_20[1] = Unk_Radians(Unk_Place(table)->Get(0xa, 0.0f));
    value.field_20[2] = Unk_Radians(Unk_Place(table)->Get(0xe, 0.0f));
    value.field_2c = Unk_Desc(table)->Get(6, 0.0f);
    value.field_30 = Unk_Desc(table)->Get(8, 0.0f);
    field_3a0 = value;
}
