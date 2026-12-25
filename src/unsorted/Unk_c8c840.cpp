// Scope: common
//
// The constructor of Unk_23dee88, a field object on Unk_23dcdd0
// (src/unsorted/Unk_23dcdd0.h): three values and its area (field 6 of its table), and up
// to eight names with two values each (field 8). Its slot 13 makes the part for the area.
#include <arm_neon.h>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_c70ef0.h"
#include "unsorted/Unk_d0c0.h"

using Unk_Tables = flatbuffers::Vector<flatbuffers::Offset<Unk_Table>>;

inline float32x4_t Unk_Vector(const Unk_Table* table, u16 x) {
    return {table->Get<f32>(x, 0.0f), table->Get<f32>(x + 2, 0.0f), table->Get<f32>(x + 4, 0.0f),
            0.0f};
}

class Unk_23dee88 : public Unk_23dcdd0 {
public:
    Unk_23dee88(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    virtual void vf69();

    u64 field_4b0[8] = {};
    u32 field_4f0[8];
    u32 field_510[8];
    u32 field_530;
    u32 field_534;
    f32 field_538;
    Unk_2399bf0* field_540;
    u32 field_548;
    float32x4_t field_550;
    float32x4_t field_560;
    float32x4_t field_570;
    f32 field_580;
};
PKMN_OFFSET_ASSERT(Unk_23dee88, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_23dee88, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23dee88, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_23dee88, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23dee88, field_534, 0x534);
PKMN_OFFSET_ASSERT(Unk_23dee88, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_23dee88, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23dee88, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23dee88, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23dee88, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23dee88, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23dee88, field_580, 0x580);

// 0x7100c8c840
Unk_23dee88::Unk_23dee88(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dcdd0(allocator, &field_78, const_cast<Unk_Table*>(table->GetPointer<Unk_Table>(4))) {
    field_530 = table->Get<u32>(0xc, 0);
    field_534 = table->Get<u32>(0xa, 0);
    field_538 = table->Get<f32>(0xe, 0);
    field_548 = table->GetPointer<Unk_Table>(6)->Get<u32>(4, 0);
    field_550 = Unk_Vector(table->GetPointer<Unk_Table>(6), 6);
    field_560 = {0, table->GetPointer<Unk_Table>(6)->Get<f32>(0x10, 0) * 3.1415927f / 180.0f, 0, 0};
    field_570 = Unk_Vector(table->GetPointer<Unk_Table>(6), 0x14);
    field_580 = table->GetPointer<Unk_Table>(6)->Get<f32>(0xc, 0);
    for (u32 i = 0; i < 8; ++i) {
        field_4b0[i] = Unk_5cfaf0_Name::Hash("");
        field_4f0[i] = 0;
        field_510[i] = 0;
    }
    if (table->GetPointer<Unk_Tables>(8) != nullptr) {
        u32 i = 0;
        for (auto it = table->GetPointer<Unk_Tables>(8)->begin();
             it != table->GetPointer<Unk_Tables>(8)->end(); ++it) {
            field_4b0[i] = it->Get<u64>(4, 0);
            field_4f0[i] = it->Get<u32>(6, 0);
            field_510[i] = it->Get<u32>(8, 0);
            ++i;
            if (i >= 8)
                break;
        }
    }
    field_540 = nullptr;
}

struct Unk_c8c840_Vector {
    u64 field_0 = 0;
    u64 field_8 = 0;
};

// 0x7100c8ce70: slot 13: the base's, then the part for the area, if it has none yet.
bool Unk_c8ce70(Unk_23dee88* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348) {
    if (!self->Unk_23dcdd0::vf13(arg, first, second, third, field_2a8, field_348))
        return false;
    Unk_c70cc0(self,
               reinterpret_cast<const float32x4_t&>(
                   static_cast<const Unk_c8c840_Vector&>(Unk_c8c840_Vector())),
               2, self->field_538);
    if (self->field_540 == nullptr) {
        self->field_540 = Unk_Create(self, field_348);
        if (self->field_540 != nullptr) {
            switch (self->field_548) {
                case 1:
                    Unk_c70ef0(self->field_540, &self->field_550, self->field_580);
                    break;
                case 2:
                    Unk_c71010(self->field_540, self->field_550, self->field_570, self->field_560);
                    break;
            }
            Unk_11161b0(self->field_540, 0x10);
        }
    }
    return true;
}
