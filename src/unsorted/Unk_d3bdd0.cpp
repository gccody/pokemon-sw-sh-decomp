// Scope: common
//
// The constructor of a field object on Unk_23dc940 (src/unsorted/Unk_23dc940.h) that keeps
// a path (src/unsorted/Unk_23df3d0.h): up to 25 points of its table, how the path goes on
// at its end, and heights kept aside.
#include <math.h>

#include <vector>

#include <types.h>

#include "flatbuffers/flatbuffers.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_23df3d0.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_Table.h"

struct Unk_ccb8c0_Arg;
struct Unk_cee3c0 {
    f32 field_0;
};

class Unk_d3bdd0_Object : public Unk_23dc940 {
public:
    Unk_d3bdd0_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_d3bdd0_Object() override;

    u64 field_390;
    u32 field_398 = 0;
    bool field_39c = false;
    bool field_39d = false;
    Unk_23df3d0 field_3a0;
    std::vector<Unk_cee3c0, Unk_2771620_Allocator<Unk_cee3c0>> field_430;
    bool field_460 = false;
};
PKMN_OFFSET_ASSERT(Unk_d3bdd0_Object, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_d3bdd0_Object, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_d3bdd0_Object, field_460, 0x460);

// 0x7100d3bdd0
Unk_d3bdd0_Object::Unk_d3bdd0_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_23dc940(allocator,
                  field_78,
                  reinterpret_cast<const Unk_Table*>(arg)->GetPointer<Unk_Table>(4)),
      field_390(reinterpret_cast<const Unk_Table*>(arg)->Get<u64>(6, 0)),
      field_3a0(reinterpret_cast<u64>(allocator)),
      field_430(Unk_2771620_Allocator<Unk_cee3c0>(allocator)) {
    const Unk_Table* table = reinterpret_cast<const Unk_Table*>(arg);
    u32 kind = std::min(table->Get<u32>(0xa, 0), 2u);
    switch (table->Get<u32>(8, 0)) {
        case 0:
            field_398 = 0;
            break;
        case 1:
            field_398 = 1;
            break;
        case 2:
            field_398 = 2;
            break;
    }
    field_39c = table->Get<u8>(0xc, 0) != 0;
    using Points = flatbuffers::Vector<flatbuffers::Offset<Unk_Table>>;
    s32 count = std::min(static_cast<s32>(table->GetPointer<Points>(0xe)->size()), 25);
    Unk_c8f560_Vector points[25];
    for (s32 i = 0; i < count; ++i) {
        const Unk_Table* point = table->GetPointer<Points>(0xe)->Get(i);
        points[i].v =
            float32x4_t{point->Get<f32>(4, 0), point->Get<f32>(6, 0), point->Get<f32>(8, 0), 0};
        if (field_460) {
            field_430.push_back(Unk_cee3c0{fabsf(points[i].v[1])});
            points[i].v[1] = 0;
        }
    }
    if (field_460 && field_398 == 2)
        field_430.push_back(Unk_cee3c0{fabsf(field_430.at(0).field_0)});
    Unk_23df3d0_Arg path = {points, count, kind, field_398 == 2};
    field_3a0.Unk_c8eab0(path);
}
