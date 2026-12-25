// Scope: common
//
// The constructor of Unk_23dd0b8, a field object on Unk_23dc940
// (src/unsorted/Unk_23dc940.h): how its area is placed (field 6), its own place and a list
// of names with a count each (field 0x14) from its table. Its slot 13 places it and makes the part
// for the area.
#include <arm_neon.h>

#include <vector>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_c70ef0.h"

using Unk_Tables = flatbuffers::Vector<flatbuffers::Offset<Unk_Table>>;

inline float32x4_t Unk_Vector(const Unk_Table* table, u16 x) {
    return {table->Get<f32>(x, 0.0f), table->Get<f32>(x + 2, 0.0f), table->Get<f32>(x + 4, 0.0f),
            0.0f};
}

struct Unk_c71f10 {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_c71f10, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c71f10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c71f10, field_10, 0x10);

struct Unk_Items {
    explicit Unk_Items(Unk_239a418_Allocator* a) : field_8(Unk_2771620_Allocator<Unk_c71f10>(a)) {}
    void Add(const Unk_c71f10& i) { field_8.push_back(i); }
    std::vector<Unk_c71f10, Unk_2771620_Allocator<Unk_c71f10>> field_8;
};
class Unk_23dd0b8 : public Unk_23dc940 {
public:
    Unk_23dd0b8(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    virtual void vf47();

    u32 field_390;
    float32x4_t field_3a0;
    float32x4_t field_3b0;
    float32x4_t field_3c0;
    f32 field_3d0;
    float32x4_t field_3e0;
    f32 field_3f0;
    float32x4_t field_400;
    Unk_2399bf0* field_410;
    Unk_Items field_418;
    u64 field_448;
};
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23dd0b8, field_448, 0x448);

// 0x7100c70100
Unk_23dd0b8::Unk_23dd0b8(Unk_239a418_Allocator* allocator,
                         Unk_ccb8c0_Field78& field_78,
                         const Unk_Table* table)
    : Unk_23dc940(allocator, field_78, table->GetPointer<Unk_Table>(4)),
      field_390(table->GetPointer<Unk_Table>(6)->Get<u32>(4, 0)),
      field_3a0{table->GetPointer<Unk_Table>(6)->Get<f32>(6, 0),
                table->GetPointer<Unk_Table>(6)->Get<f32>(8, 0),
                table->GetPointer<Unk_Table>(6)->Get<f32>(0xa, 0), 0},
      field_3b0{0, table->GetPointer<Unk_Table>(6)->Get<f32>(0x10, 0) * 3.1415927f / 180.0f, 0, 0},
      field_3c0{table->GetPointer<Unk_Table>(6)->Get<f32>(0x14, 0),
                table->GetPointer<Unk_Table>(6)->Get<f32>(0x16, 0),
                table->GetPointer<Unk_Table>(6)->Get<f32>(0x18, 0), 0},
      field_3d0(table->GetPointer<Unk_Table>(6)->Get<f32>(0xc, 0)),
      field_3e0(Unk_Vector(table, 0xa)),
      field_3f0(table->Get<f32>(8, 0)),
      field_400(Unk_Vector(table, 0x16)),
      field_410(nullptr),
      field_418(allocator),
      field_448(table->Get<u64>(0x1c, 0)) {
    for (auto it = table->GetPointer<Unk_Tables>(0x14)->begin();
         it != table->GetPointer<Unk_Tables>(0x14)->end(); ++it) {
        Unk_c71f10 item;
        item.field_0 = it->Get<u64>(4, 0);
        item.field_8 = it->Get<u64>(6, 0);
        item.field_10 = it->Get<u32>(8, 0);
        const Unk_c71f10& r = item;
        field_418.Add(r);
    }
}

class Unk_27771c8;
struct Unk_c71c40_Match {
    void* field_0;
};
void Unk_c71c40(Unk_27771c8*, const Unk_c71c40_Match&);

// 0x7100c70840: slot 13: the base's, then its area by its kind, and the part for that.
bool Unk_c70840(Unk_23dd0b8* self,
                void* arg,
                Unk_239a418_Ref<Unk_239a418> first,
                Unk_239a418_Ref<Unk_239a418> second,
                Unk_239a418_Ref<Unk_239a418> third,
                u64 field_2a8,
                u64 field_348) {
    if (!self->Unk_23dc940::vf13(arg, first, second, third, field_2a8, field_348))
        return false;
    switch (self->field_390) {
        case 1:
            Unk_c70cc0(self, self->field_3a0, 0x100, self->field_3d0);
            break;
        case 2:
            Unk_c70dd0(self, self->field_3a0, self->field_3c0, self->field_3b0, 0x100);
            break;
        default:
            Unk_c71c40(reinterpret_cast<Unk_27771c8*>(self), Unk_c71c40_Match{&self->field_350});
            self->field_350 = 0;
            break;
    }
    if (self->field_410 == nullptr)
        self->field_410 = Unk_Create(self, field_348);
    if (self->field_410 != nullptr) {
        switch (self->field_390) {
            case 1:
                Unk_c70ef0(self->field_410, &self->field_3a0, self->field_3f0);
                break;
            case 2:
                Unk_c71010(self->field_410, self->field_3a0, self->field_3e0, self->field_3b0);
                break;
        }
        Unk_11161b0(self->field_410, 0x100);
    }
    return true;
}
