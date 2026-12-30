#pragma once
// Unk_23e7560, a field object on Unk_23dc940 (src/unsorted/Unk_23dc940.h) with up to nine
// entries, each a name and an area, and two areas of its own. Its constructor is in
// src/unsorted/Unk_c8d300.cpp. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <array>

#include <types.h>

#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_Table.h"
#include "unsorted/Unk_d0c0.h"

inline float32x4_t Unk_c8d300_Vector(f32 x, f32 y, f32 z) {
    return {x, y, z, 0.0f};
}

struct Unk_c8d300_Entry {
    u64 field_0 = 0;
    Unk_5cfaf0_Name field_8;
    u64 field_28 = 0;
    u32 field_30;
    // Its area: the kind, the radius, the position, the size and the angle.
    u32 field_34;
    f32 field_38;
    Unk_23c1a68_Vec field_40;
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
    // As a place has it: with the position made already.
    void Set(u32 kind,
             const Unk_23c1a68_Vec& position,
             f32 radius,
             f32 angle,
             const float32x4_t& size) {
        field_10 = position;
        switch (kind) {
            case 1:
                field_0 = 1;
                field_4 = radius;
                field_8 = 0.0f;
                field_c = 0.0f;
                break;
            case 2:
                field_0 = 2;
                field_4 = vgetq_lane_f32(size, 0);
                field_8 = vgetq_lane_f32(size, 2);
                field_c = angle;
                break;
        }
    }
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
        field_10.field_0 = Unk_c8d300_Vector(x, y, z);
    }

    u32 field_0 = 1;
    f32 field_4 = 0;
    f32 field_8 = 0;
    f32 field_c = 0;
    Unk_23c1a68_Vec field_10 = {};
};
PKMN_SIZE_ASSERT(Unk_c8d300_Area, 0x20);
PKMN_OFFSET_ASSERT(Unk_c8d300_Area, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_c8d300_Area, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c8d300_Area, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_c8d300_Area, field_10, 0x10);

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
    std::array<Unk_c8d300_Entry, 9> field_3a0;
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
