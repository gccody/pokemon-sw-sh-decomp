#pragma once
// A class on Unk_23dc940 (src/unsorted/Unk_23dc940.h), vtable 0x71023e0278,
// 47 slots, constructed by 0x7100c928e0 (Unk_c928e0.cpp), which reads the
// table and sets its fields from 0x390 to 0x438. Its slots 10, 12, 13, 18 and
// 19 call Unk_23dc940's (src/unsorted/Unk_c93330.cpp). Unk_d538e0_Object
// (src/unsorted/Unk_d538e0.cpp) is on it, from 0x43c. Placeholder names:
// rename once the classes are known.
#include <types.h>
#include <cstring>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"

struct Unk_c928e0_Vec {
    f32 x, y, z, w;
};
PKMN_SIZE_ASSERT(Unk_c928e0_Vec, 0x10);

// An area: kind 1 has a radius, the others a width, a depth and an angle (in
// radians, from the table's degrees).
struct Unk_c928e0_Area {
    void Set(const Unk_23c1a68_Vec& position,
             const Unk_23c1a68_Vec& size,
             u32 kind,
             f32 radius,
             f32 angle) {
        std::memcpy(&field_10, &position, 16);
        field_0 = kind;
        if (kind == 1) {
            field_4 = radius;
        } else {
            field_8 = vgetq_lane_f32(size.field_0, 2);
            field_c = angle * 3.1415927f / 180.0f;
            field_4 = vgetq_lane_f32(size.field_0, 0);
        }
    }

    u32 field_0 = 1;
    f32 field_4 = 0;
    f32 field_8 = 0;
    f32 field_c = 0;
    Unk_c928e0_Vec field_10 = {};
};
PKMN_SIZE_ASSERT(Unk_c928e0_Area, 0x20);
PKMN_OFFSET_ASSERT(Unk_c928e0_Area, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_c928e0_Area, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c928e0_Area, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c928e0_Area, field_10, 0x10);

struct Unk_c928e0_Areas {
    Unk_c928e0_Vec field_0;
    u32 field_10;
    u8 _14[0xc];
    Unk_c928e0_Area field_20;
    Unk_c928e0_Area field_40;
    Unk_c928e0_Area field_60;
    Unk_c928e0_Area field_80;
    u64 field_a0 = 0;
};
PKMN_SIZE_ASSERT(Unk_c928e0_Areas, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c928e0_Areas, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c928e0_Areas, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c928e0_Areas, field_20, 0x20);

// vf10 is its key function: its vtable is emitted with it, with its D0
// (0x7100c93470) and vf_type (0x7100c93480).
// claims Unk_23e0278
class Unk_23e0278 : public Unk_23dc940 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }

    // 0x7100c928e0
    Unk_23e0278(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23e0278() override {}
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }
    bool vf10(void* arg, bool flag) override;
    bool vf12() override;
    bool vf13(void* arg,
              Unk_239a418_Ref<Unk_239a418> a,
              Unk_239a418_Ref<Unk_239a418> b,
              Unk_239a418_Ref<Unk_239a418> c,
              u64 d,
              u64 e) override;
    void vf18() override;
    void vf19() override;

    // The area block stops before the final word. Derived objects start at 0x43c.
    alignas(Unk_c928e0_Areas) u8 field_390[sizeof(Unk_c928e0_Areas)];
    u32 field_438;
};
PKMN_SIZE_ASSERT(Unk_23e0278, 0x440);
PKMN_OFFSET_ASSERT(Unk_23e0278, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23e0278, field_438, 0x438);
