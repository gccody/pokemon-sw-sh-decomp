#pragma once
// A gflib3 object (0x71005c5de0..0x71005c6110) that takes a holder of a
// reference and two callables (Unk_236d3d8's shape), reads its settings from
// the referenced object's flatbuffers data, steps a time value and evaluates
// five curves of the data at it. Placeholder names: rename once the classes
// are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_5b4370.h"
#include "unsorted/Unk_236d3d8.h"

// Unk_236d3d8's slots under its own vtable (0x71023d4c18), as in
// src/demo/Unk_bc27d0.cpp: the holder Unk_5c5de0 keeps.
class Unk_23d4c18 : public Unk_236d3d8 {};

// The object the holder refers to: its flatbuffers data at +0x190 (the root
// table's offset first).
class Unk_5c5de0_Resource : public Unk_239a418 {
public:
    u8 _60[0x130];
    const u8* field_190;
};
PKMN_OFFSET_ASSERT(Unk_5c5de0_Resource, field_190, 0x190);

// 0x20 bytes, reset (0x71005a0610, 0x71005a0630) to 0, 60, 1.0f and zeroes.
// 0x71005a0650 steps it by a time, 0x71005a0870 reads its value (truncated
// when field_19 is set).
struct Unk_5a0610_Object {
    u32 field_0;
    u32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    u8 field_18;
    u8 field_19;
    u8 _1a[0x6];
};
PKMN_SIZE_ASSERT(Unk_5a0610_Object, 0x20);
PKMN_OFFSET_ASSERT(Unk_5a0610_Object, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_5a0610_Object, field_19, 0x19);

void Unk_5a0610(Unk_5a0610_Object* self);
void Unk_5a0630(Unk_5a0610_Object* self);
void Unk_5a0650(Unk_5a0610_Object* self, f32 time);
void Unk_5a07d0(Unk_5a0610_Object* self, f32 value);
f32 Unk_5a0870(const Unk_5a0610_Object* self);

// What the five curves give (0x71005c6180): two floats, three vectors.
struct Unk_5c6180_Object {
    f32 field_0;
    f32 field_4;
    u8 _8[0x8];
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_SIZE_ASSERT(Unk_5c6180_Object, 0x40);
PKMN_OFFSET_ASSERT(Unk_5c6180_Object, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5c6180_Object, field_30, 0x30);

void Unk_5c6110(Unk_5c6180_Object* self);
void Unk_5c6170(Unk_5c6180_Object* self, const Unk_5b4150_Table* table, f32 time);
void Unk_5c6180(Unk_5c6180_Object* self, const Unk_5b4150_Table* table, f32 time);

// What field_0 points to: the values at its +0x78 are copied to and from
// field_140 (0x71005c6120, 0x71005c6380).
struct Unk_5c5de0_Owner {
    u8 _0[0x78];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_5c5de0_Owner, field_78, 0x78);

class Unk_5c5de0 {
public:
    Unk_5c5de0(void* arg1, Unk_5c5de0_Owner* owner);

    void Unk_5c5e40(Unk_23d4c18& holder);
    void Unk_5c6030();
    void Unk_5c60d0();
    void Unk_5c60f0(f32 time);

    // The root table of the referenced object's data.
    const Unk_5b4150_Table* Root() const {
        const u8* data = static_cast<Unk_5c5de0_Resource*>(field_10.field_8.m_ptr)->field_190;
        return reinterpret_cast<const Unk_5b4150_Table*>(data + Unk_5b4150_Table::Read<u32>(data));
    }

    Unk_5c5de0_Owner* field_0;
    u64 field_8;
    Unk_23d4c18 field_10;
    Unk_5a0610_Object field_120;
    Unk_5c6180_Object field_140;
};
PKMN_OFFSET_ASSERT(Unk_5c5de0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5c5de0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_5c5de0, field_140, 0x140);
