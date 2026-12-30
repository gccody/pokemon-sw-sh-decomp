#pragma once
// The rays from what a sound is played on to its listeners, and where the
// sound is. Written from the executable. Placeholder names.
#include "Unk_KeyArray.h"
#include "containers.h"

#include <string.h>

struct Unk_32c870_T;
extern int Unk_237e820;
void* Unk_3045e0(int pool, size_t size);
bool Unk_350c50(void* rays, u32 growBy);

struct Unk_32c870_Vector {
    f32 field_0;
    f32 field_4;
    f32 field_8;

    f32 Dot(const Unk_32c870_Vector& other) const {
        return field_0 * other.field_0 + field_4 * other.field_4 + field_8 * other.field_8;
    }
};

// A place and where it faces.
struct Unk_32c870_Place {
    Unk_32c870_Vector field_0;  // front
    Unk_32c870_Vector field_c;  // top
    Unk_32c870_Vector field_18;  // position

    void Turn(const Unk_32c870_Vector& front, const Unk_32c870_Vector& top) {
        field_0 = front;
        field_c = top;
    }
    void Turn(f32 frontX, f32 frontY, f32 frontZ, f32 topX, f32 topY, f32 topZ) {
        field_0.field_0 = frontX;
        field_0.field_4 = frontY;
        field_0.field_8 = frontZ;
        field_c.field_0 = topX;
        field_c.field_4 = topY;
        field_c.field_8 = topZ;
    }
};
PKMN_SIZE_ASSERT(Unk_32c870_Place, 0x24);

// A place of an object that has several.
struct Unk_32c870_Channel {
    Unk_32c870_Place field_0;
    u32 field_24;
};
PKMN_SIZE_ASSERT(Unk_32c870_Channel, 0x28);

// What is between a place and a listener.
struct Unk_32c870_Between {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};

// A ray to a listener.
struct Unk_32c870_Ray {
    Unk_32c870_Ray() {
        field_24 = 0.0f;
        field_28 = 0.0f;
        field_2c = 0.0f;
        field_30 = 1.0f;
        field_34 = 1.0f;
        field_38 = 1.0f;
        memset(&field_3c, 0, sizeof(field_3c));
        field_4c = -1;
        field_50 = 0;
        field_58 = 1.0f;
        field_5c = 1.0f;
    }

    Unk_32c870_Place field_0;
    f32 field_24;  // distance
    f32 field_28;  // angle
    f32 field_2c;
    f32 field_30;  // levels
    f32 field_34;
    f32 field_38;
    Unk_32c870_Between field_3c;
    u32 field_4c;
    u64 field_50;  // the listener's ID
    f32 field_58;
    f32 field_5c;  // the cone's level
};
PKMN_OFFSET_ASSERT(Unk_32c870_Ray, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_32c870_Ray, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_32c870_Ray, 0x60);

struct Unk_32c5b0_Rays {
    // Room for one: 1, or 2 without memory.
    u32 Reserve() {
        if (field_c == 0) {
            field_0 = static_cast<Unk_32c870_Ray*>(Unk_3045e0(Unk_237e820, sizeof(Unk_32c870_Ray)));
            if (field_0 == nullptr)
                return 2;
            field_c = 1;
        }
        return 1;
    }
    Unk_32c870_Ray* AddLast() {
        size_t length = field_8;
        if (length >= field_c) {
            if (!Unk_350c50(this, 1))
                return nullptr;
        }
        if (length < field_c)
            return new (field_0 + field_8++, Unk_Placement()) Unk_32c870_Ray;
        return nullptr;
    }
    bool Resize(u32 size) {
        u32 length = field_8;
        if (size >= length) {
            if (size > field_c) {
                if (!Unk_350c50(this, size - length))
                    return false;
            }
            for (u32 i = length; i < size; ++i)
                new (&field_0[i], Unk_Placement()) Unk_32c870_Ray;
        }
        field_8 = size;
        return true;
    }

    Unk_32c870_Ray* field_0;
    u32 field_8;
    u32 field_c;  // room
};

// The places of an object.
struct Unk_32c5b0_Places {
    u8 _0[0x20];
    Unk_32c870_Channel* field_20;
    Unk_KeyArray<u64, Unk_Array<Unk_32c870_Between>> field_28;  // by the listener's ID
    u16 field_38;  // places
    u8 _3a[6];
    f32 field_40;  // scales the listeners' range
    Unk_Array<Unk_32c870_Ray> field_48;  // the rays when they are given
};
PKMN_OFFSET_ASSERT(Unk_32c5b0_Places, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_32c5b0_Places, field_48, 0x48);

// What is between each of `count` places and the listener: the last one given
// is used for the places after it.
static inline void Unk_350030_Between(const Unk_KeyArray<u64, Unk_Array<Unk_32c870_Between>>& all, u64 listener, Unk_32c870_Between* out, u32 count) {
    Unk_KeyArray<u64, Unk_Array<Unk_32c870_Between>>::Iterator it = all.FindEx(listener);
    if (it != all.End() && it.item->item.Length() != 0) {
        const Unk_Array<Unk_32c870_Between>& given = it.item->item;
        u32 used = given.Length() > count ? count : given.Length();
        for (u32 i = 0; i < used; ++i)
            out[i] = given.field_0[i];
        for (u32 i = used; i < count; ++i)
            out[i] = given.field_0[used - 1];
    } else {
        for (u32 i = 0; i < count; ++i) {
            out[i].field_0 = 0.0f;
            out[i].field_4 = 0.0f;
            out[i].field_8 = 0.0f;
            out[i].field_c = 0.0f;
        }
    }
}

// Where a sound is.
struct Unk_32c5b0_Position {
    void Set10(f32 value) { field_10 = value; }
    void Set14(f32 value) { field_14 = value; }
    void Set18(f32 value) { field_18 = value; }

    u8 _0[0xc];
    u32 field_c;  // the ID of its curves
    f32 field_10;
    f32 field_14;
    f32 field_18;
    Unk_32c870_Vector field_1c;
    u8 _28[0x24];
    u8 field_4c_0 : 3;
    u8 field_4c_3 : 1;
    u8 field_4c_4 : 1;  // the object has the rays
    u8 field_4c_5 : 1;
    u8 field_4c_6 : 1;
    u8 field_4c_7 : 1;
    Unk_32c870_T* field_50;
};
PKMN_OFFSET_ASSERT(Unk_32c5b0_Position, field_50, 0x50);

// What it is played on.
struct Unk_32c5b0_Object {
    u8 _0[0x38];
    Unk_32c5b0_Places** field_38;
    u8 _40[8];
    u64 field_48;  // its ID
};

struct Unk_32c5b0_Levels {
    Unk_32c5b0_Levels() : field_0(0.0f), field_4(0.0f), field_8(0.0f), field_c(0), field_d(0) {}

    f32 field_0;
    f32 field_4;
    f32 field_8;
    u8 field_c;
    u8 field_d;  // it has listeners of its own
};
PKMN_SIZE_ASSERT(Unk_32c5b0_Levels, 0x10);

// A sound that plays: what a playing context has at 0x18.
struct Unk_32c5b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(void* arg1);
    virtual void vf11();
    virtual void vf12(void* arg1);
    virtual void vf13(f32 distance);

    u8 _8[8];
    Unk_32c5b0_Object* field_10;
    u8 _18[0x48];
    f32 field_60;  // decibels
    f32 field_64;  // a level
    u8 _68[0x20];
    f32 field_88;  // decibels
    u8 _8c[8];
    f32 field_94[4];  // its own sends: decibels
    f32 field_a4[4];
    f32 field_b4[4];
    u32 field_c4[4];  // the busses
    f32 field_d4;  // what goes to the object's sends: decibels
    f32 field_d8;
    f32 field_dc;
    bool field_e0;
    u8 _e1[0x1f];
    void* field_100;  // an object of what 0x71024bbbf0 points to
    u32 field_108;
    u8 _10c[4];
    Unk_32c5b0_Levels field_110;
    Unk_32c5b0_Levels field_120;  // the same before
    Unk_Array<Unk_32c870_Channel> field_130;  // the object's places
    Unk_32c5b0_Position* field_140;
    void* field_148;  // its node
    f32 field_150;
    u16 field_154_0 : 2;
    u16 field_154_2 : 2;
    u16 field_154_4 : 1;
    u16 field_154_5 : 1;
    u16 field_154_6 : 2;
    u16 field_154_8 : 1;  // field_130 is up to date
    u16 field_154_9 : 1;
    u16 field_154_10 : 1;  // where it is has to be found again
    u16 field_154_11 : 1;
    u16 field_154_12 : 4;
};
PKMN_OFFSET_ASSERT(Unk_32c5b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_32c5b0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_32c5b0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_32c5b0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_32c5b0_Self, field_140, 0x140);
