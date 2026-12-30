#pragma once
// What gflib3's drawn model (src/gflib3/Unk_6160e0.cpp) has for its joints (vtable 0x710239c970).
// src/gflib3/Unk_612550.cpp has its constructor, and Unk_612f70.cpp brings a joint up to date.
// Placeholder names: rename once the classes are known.
#include <boost/dynamic_bitset.hpp>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_239d4d8.h"
#include "gflib3/Unk_613bd0.h"
#include "gflib3/Unk_Frame.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

class Unk_239c970;

// A joint of a drawn model.
struct Unk_239c970_Joint {
    Unk_239c970_Joint(Unk_239c970* owner, const Unk_630490_Item& joint)
        : field_120(owner), field_128(&joint) {
        field_60 = joint.field_80;
        const Unk_Frame inverse =
            Unk_Invert({{field_60.field_0[0].field_0, field_60.field_0[1].field_0,
                         field_60.field_0[2].field_0},
                        field_60.field_0[3].field_0});
        field_60 = {{{inverse.rows.x}, {inverse.rows.y}, {inverse.rows.z}, {inverse.place}}};
        field_0 = joint.field_50;
        field_30 = field_0;
    }

    Unk_630490_Transform field_0;   // where it was,
    Unk_630490_Transform field_30;  // and where it is
    Unk_2399d08_Matrix field_60;    // what comes before the joint's own,
    Unk_2399d08_Matrix field_a0;    // the joint's own,
    Unk_2399d08_Matrix field_e0;    // and both
    Unk_239c970* field_120;
    const Unk_630490_Item* field_128;
};
PKMN_SIZE_ASSERT(Unk_239c970_Joint, 0x130);
PKMN_OFFSET_ASSERT(Unk_239c970_Joint, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239c970_Joint, field_120, 0x120);

// The model's joints.
class alignas(16) Unk_239c970 : public Unk_239a4c0 {
public:
    // `model` is an Unk_23c1440: the placeholder name its caller uses takes a void*.
    explicit Unk_239c970(void* model);  // 0x7100612550
    ~Unk_239c970() override;

    Unk_2399d08_Matrix field_60 = Unk_ConstantAs<Unk_2399d08_Matrix>(Unk_1f07b50);
    Unk_23c1440 field_a0;
    Unk_239a4c0_Ref<Unk_239c6c8> field_1b0;  // the matrices, for the shaders
    Unk_2771620_Array<Unk_239c970_Joint> field_1b8;
    boost::dynamic_bitset<u32, Unk_2771620_Allocator<u32>>
        field_1e8;  // the joints to bring up to date
};
PKMN_SIZE_ASSERT(Unk_239c970, 0x220);
PKMN_OFFSET_ASSERT(Unk_239c970, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239c970, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239c970, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239c970, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239c970, field_1e8, 0x1e8);
