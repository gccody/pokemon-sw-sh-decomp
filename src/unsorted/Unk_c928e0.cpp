// Scope: common
//
// The constructor of Unk_23e0278 (src/unsorted/Unk_23e0278.h): where it
// starts, four areas from its table (the last one is field 0xe's again when
// field 8's has no kind), and two more values.
#include <arm_neon.h>
#include <cstring>
#include <new>

#include <types.h>

#include "unsorted/Unk_23e0278.h"
#include "unsorted/Unk_Table.h"

namespace {
// An area as its table stores it: the fields classes like Unk_23ddd68
// (src/unsorted/Unk_c84c30.cpp) read. Fields 0xe, 0x12 and 0x16, the rest of
// the rotation and the size, aren't used here.
struct Unk_c928e0_AreaTable : Unk_Table {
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

inline Unk_23c1a68_Vec Unk_Vector(f32 x, f32 y, f32 z) {
    return {float32x4_t{x, y, z, 0.0f}};
}

}  // namespace

// 0x7100c928e0 (Shield 0x7100c92910)
Unk_23e0278::Unk_23e0278(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dc940(allocator, field_78, table->GetPointer<Unk_Table>(4)) {
    auto& areas = *new (field_390) Unk_c928e0_Areas;
    areas.field_10 = 0;
    std::memcpy(&areas.field_0, &field_b0, 16);
    areas.field_10 = table->Get<u32>(6, 0);

    const auto* area = table->GetPointer<Unk_c928e0_AreaTable>(0xa);
    areas.field_20.Set(Unk_Vector(area->X(), area->Y(), area->Z()),
                       Unk_Vector(area->SizeX(), area->SizeY(), area->SizeZ()), area->Kind(),
                       area->Radius(), area->RotationY());
    area = table->GetPointer<Unk_c928e0_AreaTable>(0xc);
    areas.field_40.Set(Unk_Vector(area->X(), area->Y(), area->Z()),
                       Unk_Vector(area->SizeX(), area->SizeY(), area->SizeZ()), area->Kind(),
                       area->Radius(), area->RotationY());
    area = table->GetPointer<Unk_c928e0_AreaTable>(0xe);
    areas.field_60.Set(Unk_Vector(area->X(), area->Y(), area->Z()),
                       Unk_Vector(area->SizeX(), area->SizeY(), area->SizeZ()), area->Kind(),
                       area->Radius(), area->RotationY());
    area = table->GetPointer<Unk_c928e0_AreaTable>(8);
    areas.field_80.Set(Unk_Vector(area->X(), area->Y(), area->Z()),
                       Unk_Vector(area->SizeX(), area->SizeY(), area->SizeZ()), area->Kind(),
                       area->Radius(), area->RotationY());
    if (area->Kind() == 0) {
        area = table->GetPointer<Unk_c928e0_AreaTable>(0xe);
        areas.field_80.Set(Unk_Vector(area->X(), area->Y(), area->Z()),
                           Unk_Vector(area->SizeX(), area->SizeY(), area->SizeZ()), area->Kind(),
                           area->Radius(), area->RotationY());
    }
    areas.field_a0 = table->Get<u64>(0x12, 0);
    field_438 = table->Get<u32>(0x10, 0);
}
