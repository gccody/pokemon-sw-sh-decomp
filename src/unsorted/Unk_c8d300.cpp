// Scope: common
//
// The constructor of Unk_23e7560, a field object on Unk_23dc940
// (src/unsorted/Unk_23dc940.h): two values and two flags of its table, up to
// nine entries (field 0xe) with a name and an area each, and two areas of its
// own (fields 0x10 and 0x12). Its destructor and its type getter are in
// src/unsorted/lifted/Unk_d084b0.cpp and src/unsorted/types/Unk_d08550.cpp.
#include <arm_neon.h>
#include <string.h>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_d0c0.h"

namespace {
using Unk_Text = flatbuffers::String;
using Unk_Tables = flatbuffers::Vector<flatbuffers::Offset<Unk_Table>>;

inline float32x4_t Unk_Vector(f32 x, f32 y, f32 z) {
    return {x, y, z, 0.0f};
}

// The object's table: its two flags.
struct Unk_c8d300_Table : Unk_Table {
    bool Field_a() const { return Get<u8>(0xa, 0) != 0; }
    bool Field_c() const { return Get<u8>(0xc, 0) != 0; }
};

// An area as its table stores it (as in src/unsorted/Unk_c928e0.cpp).
struct Unk_c8d300_AreaTable : Unk_Table {
    u32 Kind() const { return Get<u32>(4, 0); }
    f32 X() const { return Get<f32>(6, 0.0f); }
    f32 Y() const { return Get<f32>(8, 0.0f); }
    f32 Z() const { return Get<f32>(0xa, 0.0f); }
    f32 Radius() const { return Get<f32>(0xc, 0.0f); }
    f32 RotationY() const { return Get<f32>(0x10, 0.0f); }
    f32 SizeX() const { return Get<f32>(0x14, 0.0f); }
    f32 SizeY() const { return Get<f32>(0x16, 0.0f); }
    f32 SizeZ() const { return Get<f32>(0x18, 0.0f); }
};

struct Unk_c8d300_Entry {
    u64 field_0 = 0;
    Unk_5cfaf0_Name field_8;
    u64 field_28 = 0;
    u32 field_30;
    // Its area: the kind, the radius, the position, the size and the angle.
    u32 field_34;
    f32 field_38;
    float32x4_t field_40;
    float32x4_t field_50;
    f32 field_60;
};
PKMN_SIZE_ASSERT(Unk_c8d300_Entry, 0x70);
PKMN_OFFSET_ASSERT(Unk_c8d300_Entry, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c8d300_Entry, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_c8d300_Entry, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c8d300_Entry, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_c8d300_Entry, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_c8d300_Entry, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c8d300_Entry, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_c8d300_Entry, field_60, 0x60);

// An area: kind 1 has a radius, kind 2 a width, a depth and an angle (in
// radians, from the table's degrees).
struct Unk_c8d300_Area {
    void Set(u32 kind, f32 x, f32 y, f32 z, f32 radius, f32 angle, const float32x4_t& size) {
        field_0 = kind;
        switch (kind) {
            case 1:
                field_4 = radius;
                break;
            case 2:
                field_4 = vgetq_lane_f32(size, 0);
                field_8 = vgetq_lane_f32(size, 2);
                field_c = angle * 3.1415927f / 180.0f;
                break;
        }
        field_10 = Unk_Vector(x, y, z);
    }

    u32 field_0 = 1;
    f32 field_4 = 0;
    f32 field_8 = 0;
    f32 field_c = 0;
    float32x4_t field_10 = {};
};
PKMN_SIZE_ASSERT(Unk_c8d300_Area, 0x20);
PKMN_OFFSET_ASSERT(Unk_c8d300_Area, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_c8d300_Area, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c8d300_Area, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c8d300_Area, field_10, 0x10);
}  // namespace

// Its members after 0x7d0 aren't set here: the object is larger.
class Unk_23e7560 : public Unk_23dc940 {
public:
    Unk_23e7560(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23e7560() override;
    const Unk_239a418_Type* vf_type() override;

    u32 field_390;
    u32 field_394;
    bool field_398;
    bool field_399;
    Unk_c8d300_Entry field_3a0[9];
    Unk_c8d300_Area field_790;
    Unk_c8d300_Area field_7b0;
};
PKMN_OFFSET_ASSERT(Unk_23e7560, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23e7560, field_394, 0x394);
PKMN_OFFSET_ASSERT(Unk_23e7560, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23e7560, field_399, 0x399);
PKMN_OFFSET_ASSERT(Unk_23e7560, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23e7560, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_23e7560, field_7b0, 0x7b0);

// 0x7100c8d300 (Shield 0x7100c8d330)
Unk_23e7560::Unk_23e7560(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dc940(allocator, field_78, table->GetPointer<Unk_Table>(4)),
      field_390(table->Get<u32>(6, 0)),
      field_394(table->Get<u32>(8, 0)),
      field_398(static_cast<const Unk_c8d300_Table*>(table)->Field_a()),
      field_399(static_cast<const Unk_c8d300_Table*>(table)->Field_c()) {
    u64 i = 0;
    for (auto it = table->GetPointer<Unk_Tables>(0xe)->begin();
         it != table->GetPointer<Unk_Tables>(0xe)->end(); ++it) {
        Unk_c8d300_Entry& entry = field_3a0[i];
        entry.field_0 = it->Get<u64>(4, 0);
        if (it->GetPointer<Unk_Text>(6) != nullptr &&
            strlen(it->GetPointer<Unk_Text>(6)->c_str()) >= 2) {
            Unk_5cfaf0_Name name(it->GetPointer<Unk_Text>(6)->c_str(),
                                 strlen(it->GetPointer<Unk_Text>(6)->c_str()));
            entry.field_8.Unk_Take(name);
        }
        entry.field_28 = it->Get<u64>(8, 0);
        entry.field_30 = it->Get<u32>(0xa, 0);
        const auto* area = it->GetPointer<Unk_c8d300_AreaTable>(0xc);
        entry.field_34 = area->Kind();
        entry.field_38 = area->Radius();
        entry.field_40 = Unk_Vector(area->X(), area->Y(), area->Z());
        entry.field_50 = Unk_Vector(area->SizeX(), area->SizeY(), area->SizeZ());
        entry.field_60 = area->RotationY() * 3.1415927f / 180.0f;
        ++i;
    }
    const auto* area = table->GetPointer<Unk_c8d300_AreaTable>(0x10);
    field_790.Set(area->Kind(), area->X(), area->Y(), area->Z(), area->Radius(), area->RotationY(),
                  Unk_Vector(area->SizeX(), area->SizeY(), area->SizeZ()));
    area = table->GetPointer<Unk_c8d300_AreaTable>(0x12);
    field_7b0.Set(area->Kind(), area->X(), area->Y(), area->Z(), area->Radius(), area->RotationY(),
                  Unk_Vector(area->SizeX(), area->SizeY(), area->SizeZ()));
}
