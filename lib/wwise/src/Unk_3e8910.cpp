// Scope: common
// The paths to a sound in another room: those of the open portals of a room,
// each with the way from the sound to the portal on top. Placeholder names.
#include <math.h>
#include <string.h>
#include "Unk_3ea510.h"

// In Unk_3ea510.cpp.
template <>
Unk_3ea510_Item* Unk_GrowArray<Unk_3ea510_Item, Unk_Pool2385820, 8>::Insert(u32 index);
template <>
Unk_3ea510_Item* Unk_GrowArray<Unk_3ea510_Item, Unk_Pool2385820, 8>::AddLast();

struct Unk_3e8910_Vector {
    f32 Unk_Length() const { return sqrtf(field_0 * field_0 + field_4 * field_4 + field_8 * field_8); }

    f32 field_0;
    f32 field_4;
    f32 field_8;
};

inline Unk_3e8910_Vector operator-(const Unk_3e8910_Vector& a, const Unk_3e8910_Vector& b) {
    Unk_3e8910_Vector r;
    r.field_0 = a.field_0 - b.field_0;
    r.field_4 = a.field_4 - b.field_4;
    r.field_8 = a.field_8 - b.field_8;
    return r;
}

struct Unk_3e8910_Point : Unk_3e8910_Vector {
    Unk_3e8910_Point(const Unk_3e8910_Point& other) { static_cast<Unk_3e8910_Vector&>(*this) = other; }
};

struct Unk_3e8910_Portal {
    u8 _0[0x70];
    Unk_3ea510_Array field_70;
    u32 field_80;  // the round the paths are of
    u8 _84[0x14];
    bool field_98;  // open
};
PKMN_OFFSET_ASSERT(Unk_3e8910_Portal, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3e8910_Portal, field_98, 0x98);

struct Unk_3e8910_Room {
    u8 _0[0x28];
    Unk_GrowArray<Unk_3e8910_Portal*> field_28;
    u64 field_38;  // ID
    u8 _40[0x1c];
    u32 field_5c;  // the last round it was reached in
};
PKMN_OFFSET_ASSERT(Unk_3e8910_Room, field_5c, 0x5c);

struct Unk_3e8910_Source {
    u8 _0[0x30];
    u64 field_30;  // the ID of the room it is in
    u8 _38[0x90];
    Unk_3e8910_Vector field_c8;
};
PKMN_OFFSET_ASSERT(Unk_3e8910_Source, field_c8, 0xc8);

struct Unk_3e8910_Listener {
    u8 _0[0x30];
    u64 field_30;  // the ID of the room it is in
    u8 _38[0x58];
    u32 field_90;  // the last round paths were looked for in
};
PKMN_OFFSET_ASSERT(Unk_3e8910_Listener, field_90, 0x90);

Unk_3e8910_Point Unk_3eaef0(void*, void*);

// 0x71003e8910
void Unk_3e8910(void* a0, void* a1, void* a2, void* a3) {
    Unk_3e8910_Room* self = static_cast<Unk_3e8910_Room*>(a0);
    Unk_3e8910_Source* source = static_cast<Unk_3e8910_Source*>(a1);
    Unk_3e8910_Listener* listener = static_cast<Unk_3e8910_Listener*>(a2);
    Unk_3ea510_Array* paths = static_cast<Unk_3ea510_Array*>(a3);
    if (listener->field_90 != self->field_5c || listener->field_30 == source->field_30)
        return;
    Unk_3e8910_Vector position;
    position.field_0 = source->field_c8.field_0;
    position.field_4 = source->field_c8.field_4;
    position.field_8 = source->field_c8.field_8;
    for (auto it = self->field_28.Begin(); it != self->field_28.End(); ++it) {
        Unk_3e8910_Portal* portal = *it;
        if (!portal->field_98 || listener->field_90 != portal->field_80 || portal->field_70.IsEmpty())
            continue;
        f32 distance = (Unk_3eaef0(portal, &position) - position).Unk_Length();
        for (auto from = portal->field_70.Begin(); from != portal->field_70.End(); ++from) {
            const Unk_3ea510_Item& path = *from;
            const Unk_3ea510_Value& last = path.field_40[path.field_100 - 1];
            u64 room = self->field_38;
            if (last.field_0 == room)
                continue;
            Unk_3ea510_Item* made = paths->Set(path.key);
            if (made != nullptr && path.field_104 + distance < made->field_104) {
                memcpy(made, &path, 0x10c);
                made->field_104 = path.field_104 + distance;
            }
        }
    }
}
