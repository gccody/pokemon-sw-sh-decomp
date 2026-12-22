#pragma once
// Scope: common
// The actions of an event: a base class (33d850), two levels of targets under
// it, and one class per kind of action, each with a function that creates it.
// Placeholder names.
#include "Unk_237c170.h"
#include "Unk_Indexed.h"

// The bounds of the random part of a property.
union Unk_PropRange {
    struct {
        f32 low;
        f32 high;
    } f;
    struct {
        s32 low;
        s32 high;
    } i;
};
PKMN_SIZE_ASSERT(Unk_PropRange, 0x8);

// 0x38 bytes.
struct Unk_33d850_T : Unk_Indexed {
    void* field_18;
    Unk_PropBundle<Unk_PropValue> field_20;
    Unk_PropBundle<Unk_PropRange> field_28;
    u32 field_30;
    u16 field_34;  // the kind of action
    u8 field_36_0 : 5;  // the curve of its fade
    u8 field_36_5 : 1;
    u8 field_36_6 : 1;  // set: field_30 is a bus
    u8 field_36_7 : 1;
};
PKMN_OFFSET_ASSERT(Unk_33d850_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_33d850_T, field_34, 0x34);
PKMN_SIZE_ASSERT(Unk_33d850_T, 0x38);

// An action with a list of exceptions.
struct Unk_33d2f0_T : Unk_33d850_T {
    void* field_38;
    u64 field_40;
};
PKMN_SIZE_ASSERT(Unk_33d2f0_T, 0x48);

// The kinds of actions, by the second byte of the type.
struct Unk_33ce00_T : Unk_33d2f0_T {
    bool field_48_0 : 1;
    bool field_48_1 : 1;
    bool field_48_2 : 1;
};
PKMN_SIZE_ASSERT(Unk_33ce00_T, 0x50);

struct Unk_33f430_T : Unk_33d850_T {
    u32 field_38;
};
PKMN_SIZE_ASSERT(Unk_33f430_T, 0x40);

#pragma pack(push, 1)
struct Unk_33f540_Params {
    u64 field_0;
    u32 field_8;
    u16 field_c;
};
#pragma pack(pop)

struct Unk_33f540_T : Unk_33d2f0_T {
    Unk_33f540_Params field_48;
};
PKMN_SIZE_ASSERT(Unk_33f540_T, 0x58);

struct Unk_340350_T : Unk_33d2f0_T {
    bool field_48;
    s32 field_4c;
};
PKMN_SIZE_ASSERT(Unk_340350_T, 0x50);

struct Unk_340480_T : Unk_33d850_T {
    void* field_38;
};
PKMN_SIZE_ASSERT(Unk_340480_T, 0x40);

// A value, and the bounds of its random part.
struct Unk_340b70_Value {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};

struct Unk_340b70_T : Unk_33d2f0_T {
    Unk_340b70_Value field_48;
    u8 field_54;
    u8 field_55;
};
PKMN_SIZE_ASSERT(Unk_340b70_T, 0x58);

struct Unk_340f50_T : Unk_33d2f0_T {
    Unk_340b70_Value field_48;
    u32 field_54;
    bool field_58;
};
PKMN_SIZE_ASSERT(Unk_340f50_T, 0x60);

struct Unk_33f870_T : Unk_33d850_T {};
struct Unk_33ffc0_T : Unk_33d850_T {};
struct Unk_3405d0_T : Unk_33d850_T {};
struct Unk_340750_T : Unk_33d850_T {};

void Unk_33dac0(void* self);

// Constructors.
void Unk_33d850(Unk_33d850_T* self, u32 type, u32 id);
void Unk_33d2f0(Unk_33d2f0_T* self, u32 type, u32 id);
void Unk_33cfb0(Unk_33d2f0_T* self, u32 type, u32 id);
void Unk_33ebb0(Unk_33d2f0_T* self, u32 type, u32 id);
void Unk_357ac0(Unk_33d850_T* self, u32 type, u32 id);

// Allocate and construct an action, and add it to the index.
Unk_33ce00_T* Unk_33ce00(u32 type, u32 id);
Unk_33d2f0_T* Unk_33eb40(u32 type, u32 id);
Unk_33f430_T* Unk_33f430(u32 type, u32 id);
Unk_33f540_T* Unk_33f540(u32 type, u32 id);
Unk_33f870_T* Unk_33f870(u32 type, u32 id);
Unk_33ce00_T* Unk_33fa20(u32 type, u32 id);
Unk_33ce00_T* Unk_33fc30(u32 type, u32 id);
Unk_33d2f0_T* Unk_33fe40(u32 type, u32 id);
Unk_33ffc0_T* Unk_33ffc0(u32 type, u32 id);
Unk_340350_T* Unk_340350(u32 type, u32 id);
Unk_340480_T* Unk_340480(u32 type, u32 id);
Unk_3405d0_T* Unk_3405d0(u32 type, u32 id);
Unk_340750_T* Unk_340750(u32 type, u32 id);
Unk_340b70_T* Unk_340b70(u32 type, u32 id, u32 kind);
Unk_340480_T* Unk_340d00(u32 type, u32 id);
Unk_33d2f0_T* Unk_340df0(u32 type, u32 id);
Unk_340f50_T* Unk_340f50(u32 type, u32 id);

// The delay and the length of the fade of an action, with their random parts.
u32 Unk_33e2d0(void* self);
u32 Unk_33e3f0(void* self);
