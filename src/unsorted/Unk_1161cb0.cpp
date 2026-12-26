// Scope: common
// The functions that call two callables' storage (the shape of
// Unk_23d4470_Callable, src/unsorted/Unk_23d4470.h: what calls it is the
// callable's first function): each passes an object and the key it keeps on
// to one of the object's functions. Their other functions are
// src/unsorted/leaf/Unk_1160ce0.cpp's (0x7101161e90, 0x7101161ea0,
// 0x7101161ec0 and 0x7101161ef0, 0x7101161f00, 0x7101161f20). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include <new>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "unsorted/Unk_1119500_Lock.h"

// Hands a key and a word to the object.
void Unk_1160e20(Unk_239a418* self, const Unk_241c218_Pair& id, u32 arg);
struct Unk_113e990_Flags;
struct Unk_113ea10_Self;
bool Unk_113e990(const Unk_113e990_Flags* self, s32 index);
Unk_241c218_Pair Unk_113ea10(const Unk_113ea10_Self* self);

class Unk_1161280_Self : public Unk_239a418 {
public:
    u8 _60[0x180 - 0x60];
    u64 field_180[2];  // flags
    Unk_241c218_Pair field_190;
    u8 _1a0[0x1d8 - 0x1a0];
    bool field_1d8;
    u8 _1d9[0x240 - 0x1d9];
    Unk_241c218_Callable field_240;
    Unk_1119500_Lock field_2c0;
    Unk_1119500_Lock field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_1161280_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1161280_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_1161280_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1161280_Self, field_2d8, 0x2d8);

// Hands a key to the object.
bool Unk_1161280(Unk_1161280_Self* self, const Unk_241c218_Pair& id);

// The storage of the first callable: the object, a key and a word.
struct Unk_1161e70_Bound {
    Unk_239a418* object;
    Unk_241c218_Pair id;
    u32 arg;
};
PKMN_OFFSET_ASSERT(Unk_1161e70_Bound, id, 0x8);
PKMN_OFFSET_ASSERT(Unk_1161e70_Bound, arg, 0x18);
PKMN_SIZE_ASSERT(Unk_1161e70_Bound, 0x20);

// 0x7101161e70
void Unk_1161e70(Unk_1161e70_Bound* bound) {
    Unk_1160e20(bound->object, bound->id, bound->arg);
}

// The storage of the second callable: the object and a key.
struct Unk_1161ee0_Bound {
    Unk_239a418* object;
    Unk_241c218_Pair id;
};
PKMN_OFFSET_ASSERT(Unk_1161ee0_Bound, id, 0x8);
PKMN_SIZE_ASSERT(Unk_1161ee0_Bound, 0x18);

// 0x7101161ee0
__attribute__((visibility("hidden"))) void Unk_1161ee0(Unk_1161ee0_Bound* bound) {
    Unk_1161280(static_cast<Unk_1161280_Self*>(bound->object), bound->id);
}

#pragma GCC visibility push(hidden)
void Unk_1161ef0_update();
struct Unk_1161f00;
void Unk_1161f00_set(const Unk_1161f00* self, Unk_1161f00* to);
struct Unk_1161f20;
void Unk_1161f20_set(const Unk_1161f20* self, Unk_1161f20* to);
#pragma GCC visibility pop

inline void Unk_Set(Unk_241c218_Callable& callable, Unk_1161ee0_Bound bound) {
    callable.Clear();
    new (callable.storage) Unk_1161ee0_Bound(bound);
    callable.header.field_0 = reinterpret_cast<u64>(&Unk_1161ee0);
    callable.header.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1161ef0_update);
    callable.header.field_10 = reinterpret_cast<void (*)(void*, void*)>(&Unk_1161f00_set);
    callable.header.field_18 = reinterpret_cast<u64>(&Unk_1161f20_set);
}

// 0x7101161280: at once, or once what's running is over.
bool Unk_1161280(Unk_1161280_Self* self, const Unk_241c218_Pair& id) {
    self->field_2d8.Lock();
    if (self->field_1d8) {
        Unk_Set(self->field_240, {self, id});
        self->field_2d8.Unlock();
        return true;
    }
    self->field_2d8.Unlock();
    self->field_2c0.Lock();
    if (Unk_113e990(reinterpret_cast<const Unk_113e990_Flags*>(self->field_180), 0))
        self->field_190 = id;
    else
        self->field_190 = Unk_113ea10(reinterpret_cast<const Unk_113ea10_Self*>(&id));
    self->field_2c0.Unlock();
    return true;
}
