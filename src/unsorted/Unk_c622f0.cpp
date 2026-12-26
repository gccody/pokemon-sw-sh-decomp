// Scope: common
//
// The constructor of Unk_23dc940 (src/unsorted/Unk_23dc940.h), what the field
// objects are on: its place, its rotation and its scale from its table, and
// its name's hash, which it makes from its address when the table has none.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_c64f10 : Unk_239a418 {};
struct Unk_ccb8c0_Field78 : Unk_23dc940_Owner {};

// A default distance (data).
extern f32 Unk_23dc93c;
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
void Unk_ea9cc0(void* object, void* field_78);

using Unk_c622f0_Vector =
    std::vector<Unk_239a418_Ref2<Unk_c64f10>, Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_c64f10>>>;

inline Unk_23c1a48::Unk_23c1a48(Unk_239a418_Allocator* allocator)
    : field_8(Unk_23c1a68_Allocator<Unk_239a418_Ref<Unk_239a418>>(allocator)) {
    reinterpret_cast<Unk_c622f0_Vector&>(field_8).reserve(0x20);
}

static inline Unk_23c1a68_Vec Unk_Vector(f32 x, f32 y, f32 z) {
    return {float32x4_t{x, y, z, 0.0f}};
}

// 0x7100c622f0
Unk_23dc940::Unk_23dc940(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : field_188(0),
      field_190(field_78),
      field_1a0(0),
      field_1a8(0),
      field_1e0(0),
      field_1e1(0),
      field_1e2(0),
      field_1e3(0),
      field_1e4(1),
      field_1e8(0),
      field_1f0(0),
      field_1f8(0),
      field_200(allocator),
      field_238(true),
      field_239(false),
      field_23a(false),
      field_23b(true),
      field_23c(0),
      field_280(1),
      field_290(),
      field_2a0(0),
      field_2b0(0),
      field_2b8(0),
      field_2c0(nullptr),
      field_310(),
      field_320(),
      field_330() {
    Unk_23c1a68_Vec& scale = field_1b0;
    Unk_23c1a68_Vec& position = field_1d0;
    field_340 = 1;
    field_350 = 0;
    field_358 = 0;
    field_360 = 3000.0f;
    field_364 = Unk_23dc93c;
    field_368 = 0;
    field_36c = 3;
    field_370 = 0;
    field_374 = 0;
    field_378 = 0;
    field_380.m_ptr = nullptr;
    position =
        Unk_Vector(table->Get<f32>(4, 0.0f), table->Get<f32>(6, 0.0f), table->Get<f32>(8, 0.0f));
    Unk_SetPosition(position);
    const f32 x = table->Get<f32>(0xa, 0.0f);
    const f32 y = table->Get<f32>(0xc, 0.0f);
    const f32 z = table->Get<f32>(0xe, 0.0f);
    field_1c0 = Unk_Vector(x, y, z);
    Unk_SetRotation(
        {Unk_972c70(y * 3.1415927f / 180.0f, x * 3.1415927f / 180.0f, z * 3.1415927f / 180.0f)});
    scale = Unk_Vector(table->Get<f32>(0x10, 0.0f), table->Get<f32>(0x12, 0.0f),
                       table->Get<f32>(0x14, 0.0f));
    reinterpret_cast<Unk_23c1a68_Vec&>(field_d0) = scale;
    field_c0 = 1;
    field_1a0 = table->Get<u64>(0x16, 0);
    field_188 = table->Get<u64>(0x1a, 0);
    field_1a8 = table->Get<u64>(0x18, 0);
    if (field_1a0 == 0) {
        char name[0x40];
        snprintf(name, sizeof(name), "FieldObject_%lu", reinterpret_cast<u64>(this));
        field_1a0 = Unk_5cfaf0_Name::Hash(name);
    }
    Unk_ea9cc0(this, &field_78);
}
