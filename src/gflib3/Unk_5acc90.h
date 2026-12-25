#pragma once
// A controller of a model's joints (0x71005ac6e0 makes it: Unk_23982a8's +0x230): a list of joints
// that follow a target, each with those below it, and two values that it moves towards theirs.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <vector>

#include <flatbuffers/flatbuffers.h>
#include <types.h>

#include "gflib3/Unk_65ccf0.h"
#include "unsorted/Unk_2771620.h"

struct Unk_2398808_Joint;
struct Unk_2398808_Node;
struct Unk_2398808_Owner;

// Two angles, as a vector.
struct Unk_5acc90_Point {
    Unk_5acc90_Point() {}
    Unk_5acc90_Point(f32 x, f32 y) : value{x, y, 0.0f, 0.0f} {}

    f32 x() const { return vgetq_lane_f32(value, 0); }
    f32 y() const { return vgetq_lane_f32(value, 1); }
    void SetX(f32 x) { value = vsetq_lane_f32(x, value, 0); }
    void SetY(f32 y) { value = vsetq_lane_f32(y, value, 1); }

    float32x4_t value;
};

// An ellipse around zero: its foci, its half axes, their squares, and the sum of the distances from
// a point of it to the foci.
struct Unk_5acc90_Ellipse {
    Unk_5acc90_Ellipse() { Set(0.0f, 0.0f); }

    inline void Set(f32 width, f32 height);
    inline f32 Distances(const Unk_5acc90_Point& point) const;
    // Puts a point outside on it, and gives how far it was; whether it was outside.
    bool Unk_5afcc0(Unk_5acc90_Point* point, Unk_5acc90_Point* over) const;
    bool Unk_5af550(f32* x, f32* y, f32* overX, f32* overY) const;

    Unk_5acc90_Point field_0;
    Unk_5acc90_Point field_10;
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
};
PKMN_SIZE_ASSERT(Unk_5acc90_Ellipse, 0x40);

// A joint in the controller's file: its name, how it's turned, and how far, in degrees.
struct Unk_5acc90_Range {
    Unk_5acc90_Range Scaled(f32 by) const { return {field_0 * by, field_4 * by}; }

    f32 field_0;
    f32 field_4;
};
struct Unk_5acc90_JointTable : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
    u32 field_6() const { return GetField<u32>(6, 0); }
    const Unk_5acc90_Range* field_8() const { return GetStruct<const Unk_5acc90_Range*>(8); }
    const Unk_5acc90_Range* field_a() const { return GetStruct<const Unk_5acc90_Range*>(0xa); }
    f32 field_c() const { return GetField<f32>(0xc, 0.0f); }
};
struct Unk_5acc90_Table : flatbuffers::Table {
    const flatbuffers::Vector<flatbuffers::Offset<Unk_5acc90_JointTable>>* field_4() const {
        return GetPointer<const flatbuffers::Vector<flatbuffers::Offset<Unk_5acc90_JointTable>>*>(
            4);
    }
};

struct Unk_5acc90_Joint {
    Unk_5acc90_Joint(Unk_2398808_Joint* joint,
                     Unk_2398808_Node* node,
                     s32 last,
                     const Unk_5acc90_JointTable* table);

    // Turns the joint towards two angles, and gives what it can't turn; whether it's there.
    bool Unk_5ad190(f32 time, Unk_2398808_Node* node, f32* first, f32* second);
    bool Unk_5ae990(f32* x, f32* y, f32* overX, f32* overY);
    // Where the target is, seen from the joint: two angles.
    void Unk_5aec10(Unk_2398808_Node* node,
                    f32 time,
                    const float32x4_t* target,
                    f32* first,
                    f32* second);
    void Unk_5af770(Unk_2398808_Node* node, f32 first, f32 second);
    inline void Turn(Unk_2398808_Node* node, f32 x, f32 y, f32 z, f32 angle);
    inline f32 Step(const f32& from, f32 to, f32 frames) const;

    const Unk_5acc90_JointTable* field_0;
    Unk_2398808_Joint* field_8;
    float32x4_t field_10;
    u32 field_20;
    f32 field_24;
    Unk_5acc90_Range field_28;
    Unk_5acc90_Range field_30;
    Unk_5acc90_Ellipse field_40;
    Unk_5acc90_Ellipse field_80;
    f32 field_c0;
    f32 field_c4;
    u8 _c8[0x8];
    f32 field_d0;
    f32 field_d4;
    Unk_5acc90_Joint* field_d8;
    Unk_5acc90_Joint* field_e0;
};
PKMN_SIZE_ASSERT(Unk_5acc90_Joint, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5acc90_Joint, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5acc90_Joint, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_5acc90_Joint, field_e0, 0xe0);

struct Unk_5acc90 {
    Unk_5acc90(Unk_2398808_Owner* model, const Unk_5acc90_Table* table);

    Unk_2398808_Owner* field_0;
    const Unk_5acc90_Table* field_8;
    std::vector<Unk_5acc90_Joint, Unk_2771620_Allocator<Unk_5acc90_Joint>> field_10;
    float32x4_t field_40;
    bool field_50;  // whether +0x40 is set
    u32 field_54;
    bool field_58;  // whether it's done
    bool field_59;
    f32 field_5c;
    f32 field_60;
    f32 field_64;
    f32 field_68;
    f32 field_6c;
    f32 field_70;

    void Unk_5acc90_update(f32 time, void* node);
};
PKMN_OFFSET_ASSERT(Unk_5acc90, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5acc90, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5acc90, field_70, 0x70);
