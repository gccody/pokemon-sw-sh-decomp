// Scope: common
// The paths of a sound through rooms and portals: from a room through each of
// its portals and from a portal into each of its rooms, up to a depth. A
// portal keeps the shortest path from each first portal. Placeholder names.
#include <alloca.h>
#include <math.h>
#include "Unk_3ea510.h"

// In Unk_3ea510.cpp.
template <>
Unk_3ea510_Item* Unk_GrowArray<Unk_3ea510_Item, Unk_Pool2385820, 8>::Insert(u32 index);
template <>
Unk_3ea510_Item* Unk_GrowArray<Unk_3ea510_Item, Unk_Pool2385820, 8>::AddLast();

// A game object: reference counted.
struct Unk_23837d0_Object {
    virtual ~Unk_23837d0_Object();

    void Release() {
        if (--field_50 == 0)
            Unk_Delete(this);
    }

    u8 _8[0x48];
    u32 field_50;  // reference count
};
PKMN_OFFSET_ASSERT(Unk_23837d0_Object, field_50, 0x50);
Unk_23837d0_Object* Unk_3e7dd0(u64, u64);

struct Unk_3e8bb0_Vector {
    Unk_3e8bb0_Vector() {}
    Unk_3e8bb0_Vector(f32 x, f32 y, f32 z) : field_0(x), field_4(y), field_8(z) {}

    Unk_3e8bb0_Vector operator-(const Unk_3e8bb0_Vector& other) const {
        return Unk_3e8bb0_Vector(field_0 - other.field_0, field_4 - other.field_4,
                                 field_8 - other.field_8);
    }
    f32 Length() const {
        return sqrtf(field_0 * field_0 + field_4 * field_4 + field_8 * field_8);
    }

    f32 field_0;
    f32 field_4;
    f32 field_8;
};

struct Unk_3e8bb0_Portal;

struct Unk_3e8bb0_Room {
    u8 _0[0x28];
    Unk_GrowArray<Unk_3e8bb0_Portal*> field_28;
    u64 field_38;  // ID
    u8 _40[0x8];
    u32 field_48;
    u32 field_4c;
    u8 _50[0x4];
    f32 field_54;
    u32 field_58;
    u32 field_5c;  // the last round it was reached in
};
PKMN_OFFSET_ASSERT(Unk_3e8bb0_Room, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3e8bb0_Room, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_3e8bb0_Room, field_5c, 0x5c);

struct Unk_3e8bb0_Portal {
    Unk_3e8bb0_Vector GetPosition() const { return field_48; }

    u8 _0[0x28];
    Unk_GrowArray<Unk_3e8bb0_Room*> field_28;
    u8 _38[0x10];
    Unk_3e8bb0_Vector field_48;  // position
    u8 _54[0x1c];
    Unk_3ea510_Array field_70;  // the paths found this round
    u32 field_80;  // the round
    f32 field_84;
    u8 _88[0x10];
    bool field_98;  // open
};
PKMN_OFFSET_ASSERT(Unk_3e8bb0_Portal, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3e8bb0_Portal, field_98, 0x98);

struct Unk_3e8bb0_Listener {
    u8 _0[0x48];
    u64 field_48;
};

struct Unk_3e8bb0_Scene {
    u8 _0[0x8];
    Unk_3e8bb0_Listener* field_8;
    u8 _10[0x54];
    u32 field_64;  // the round
    u8 _68[0x28];
    u32 field_90;  // the last round paths were looked for in
};
PKMN_OFFSET_ASSERT(Unk_3e8bb0_Scene, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3e8bb0_Scene, field_64, 0x64);

template <class T>
static inline bool Unk_3e8bb0_Has(T* const* items, u32 count, T* item) {
    for (u32 i = 0; i < count; ++i) {
        if (items[i] == item)
            return true;
    }
    return false;
}

void Unk_3e8bb0(Unk_3e8bb0_Room* self, Unk_3e8bb0_Scene* scene, u32 maxDepth, u32 depth,
                f32 length, f32 gain, Unk_3e8bb0_Portal** portals, Unk_3e8bb0_Room** rooms);
void Unk_3ea8f0(Unk_3e8bb0_Portal* self, Unk_3e8bb0_Scene* scene, u32 maxDepth, u32 depth,
                f32 length, f32 gain, Unk_3e8bb0_Portal** portals, Unk_3e8bb0_Room** rooms);

// 0x71003e8b40
void Unk_3e8b40(void* a0, void* a1, u32 maxDepth) {
    Unk_3e8bb0_Scene* scene = static_cast<Unk_3e8bb0_Scene*>(a1);
    Unk_3e8bb0_Portal** portals =
        static_cast<Unk_3e8bb0_Portal**>(alloca(sizeof(Unk_3e8bb0_Portal*) * maxDepth));
    Unk_3e8bb0_Room** rooms =
        static_cast<Unk_3e8bb0_Room**>(alloca(sizeof(Unk_3e8bb0_Room*) * maxDepth + 1));
    Unk_3e8bb0(static_cast<Unk_3e8bb0_Room*>(a0), scene, maxDepth, 0, 0.0f, 1.0f, portals, rooms);
    scene->field_90 = scene->field_64;
}

// 0x71003e8bb0
void Unk_3e8bb0(Unk_3e8bb0_Room* self, Unk_3e8bb0_Scene* scene, u32 maxDepth, u32 depth,
                f32 length, f32 gain, Unk_3e8bb0_Portal** portals, Unk_3e8bb0_Room** rooms) {
    u64 id = self->field_38;
    Unk_23837d0_Object* object = Unk_3e7dd0(id == static_cast<u64>(-1) ? static_cast<u64>(-4) : id,
                                            scene->field_8->field_48);
    if (object != nullptr)
        object->Release();
    rooms[depth] = self;
    self->field_5c = scene->field_64;
    if (depth < maxDepth) {
        for (auto it = self->field_28.Begin(); it != self->field_28.End(); ++it) {
            Unk_3e8bb0_Portal* portal = *it;
            if (!portal->field_98 || Unk_3e8bb0_Has(portals, depth, portal))
                continue;
            f32 total = length;
            if (depth > 0)
                total += (portals[depth - 1]->GetPosition() - portal->field_48).Length();
            Unk_3ea8f0(portal, scene, maxDepth, depth, total, gain, portals, rooms);
        }
    }
}

// 0x71003ea8f0
void Unk_3ea8f0(Unk_3e8bb0_Portal* self, Unk_3e8bb0_Scene* scene, u32 maxDepth, u32 depth,
                f32 length, f32 gain, Unk_3e8bb0_Portal** portals, Unk_3e8bb0_Room** rooms) {
    portals[depth] = self;
    if (self->field_80 != scene->field_64) {
        self->field_70.RemoveAll();
        self->field_80 = scene->field_64;
    }
    Unk_3ea510_Item* path = self->field_70.Set(reinterpret_cast<u64>(portals[0]));
    if (path != nullptr && path->field_104 > length) {
        path->field_100 = depth + 1;
        u32 count = depth + 1 < 8 ? depth + 1 : 8;
        path->field_104 = length;
        path->field_108 = gain;
        for (u32 i = 0; i < count; ++i) {
            path->field_0[i] = reinterpret_cast<u64>(portals[i]);
            const Unk_3e8bb0_Room* room = rooms[i];
            path->field_40[i].field_0 = room->field_38;
            path->field_40[i].field_8 = room->field_48;
            path->field_40[i].field_c = room->field_4c;
            path->field_40[i].field_10 = room->field_54;
            path->field_40[i].field_14 = room->field_58;
        }
    }
    for (auto it = self->field_28.Begin(); it != self->field_28.End(); ++it) {
        Unk_3e8bb0_Room* room = *it;
        if (!Unk_3e8bb0_Has(rooms, depth + 1, room))
            Unk_3e8bb0(room, scene, maxDepth, depth + 1, length, gain * self->field_84, portals,
                       rooms);
    }
}
