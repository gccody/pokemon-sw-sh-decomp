// Scope: common
// What hands an object a state to go to (0x7101160e20, 0x7101161280), and
// the functions that call two callables' storage (the shape of
// Unk_23d4470_Callable, src/unsorted/Unk_23d4470.h: what calls it is the
// callable's first function): each passes an object and the key it keeps on
// to one of the object's functions. Their other functions are
// src/unsorted/leaf/Unk_1160ce0.cpp's (0x7101161e90, 0x7101161ea0,
// 0x7101161ec0 and 0x7101161ef0, 0x7101161f00, 0x7101161f20). Placeholder
// names: rename once the classes are known.
#include <types.h>

#include <atomic>
#include <new>
#include <vector>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_2399590.h"
#include "unsorted/Unk_1119500_Lock.h"

struct Unk_113e990_Flags;
struct Unk_113ea10_Self;
bool Unk_113e990(const Unk_113e990_Flags* self, s32 index);
Unk_241c218_Pair Unk_113ea10(const Unk_113ea10_Self* self);

// A part of the object, which a key may be for.
class Unk_1160e20_Part : public Unk_239a418 {};

class Unk_1161280_Self : public Unk_239a418 {
public:
    u8 _60[0x80 - 0x60];
    Unk_239a418_Ref2<Unk_1160e20_Part> field_80[32];
    u64 field_180[2];  // flags
    Unk_241c218_Pair field_190;
    std::vector<Unk_241c218_Pair> field_1a0;
    u8 _1b8[0x1d0 - 0x1b8];
    Unk_1160e20_Part* field_1d0;
    bool field_1d8;
    u8 _1d9;
    std::atomic<bool> field_1da;
    u8 _1db[0x240 - 0x1db];
    Unk_241c218_Callable field_240;
    Unk_1119500_Lock field_2c0;
    Unk_1119500_Lock field_2d8;
};
PKMN_OFFSET_ASSERT(Unk_1161280_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1161280_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_1161280_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_1161280_Self, field_1da, 0x1da);
PKMN_OFFSET_ASSERT(Unk_1161280_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1161280_Self, field_2d8, 0x2d8);

// Hands a key and a word to the object.
bool Unk_1160e20(Unk_1161280_Self* self, const Unk_241c218_Pair& id, u32 arg);
// Hands a key to the object.
bool Unk_1161280(Unk_1161280_Self* self, const Unk_241c218_Pair& id);

// The storage of the first callable: the object, a key and a word.
struct Unk_1161e70_Bound {
    Unk_1161280_Self* object;
    Unk_241c218_Pair id;
    u32 arg;
};
PKMN_OFFSET_ASSERT(Unk_1161e70_Bound, id, 0x8);
PKMN_OFFSET_ASSERT(Unk_1161e70_Bound, arg, 0x18);
PKMN_SIZE_ASSERT(Unk_1161e70_Bound, 0x20);

// 0x7101161e70
__attribute__((visibility("hidden"))) void Unk_1161e70(Unk_1161e70_Bound* bound) {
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
void Unk_1161e90_update();
struct Unk_1161ea0;
void Unk_1161ea0_set(const Unk_1161ea0* self, Unk_1161ea0* to);
struct Unk_1161ec0;
void Unk_1161ec0_set(const Unk_1161ec0* self, Unk_1161ec0* to);
#pragma GCC visibility pop

inline void Unk_Set(Unk_241c218_Callable& callable, const Unk_1161e70_Bound& bound) {
    callable.Clear();
    new (callable.storage) Unk_1161e70_Bound(bound);
    callable.header.field_0 = reinterpret_cast<u64>(&Unk_1161e70);
    callable.header.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_1161e90_update);
    callable.header.field_10 = reinterpret_cast<void (*)(void*, void*)>(&Unk_1161ea0_set);
    callable.header.field_18 = reinterpret_cast<u64>(&Unk_1161ec0_set);
}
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
        Unk_Set(self->field_240, Unk_1161ee0_Bound{self, id});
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

struct Unk_1163130;
struct Unk_1163180;
bool Unk_1162d40(void* part, void* id);
bool Unk_1163130_getFielda0(const Unk_1163130* part);
void Unk_1163180_set(Unk_1163180* part);

inline bool Unk_1160e20_IsFor(Unk_1160e20_Part* part, Unk_241c218_Pair& id) {
    return Unk_1162d40(part, &id) &&
           Unk_1163130_getFielda0(reinterpret_cast<const Unk_1163130*>(part));
}
inline void Unk_1160e20_End(Unk_1160e20_Part* part) {
    Unk_1163180_set(reinterpret_cast<Unk_1163180*>(part));
}

// 0x7101160e20: goes to the state `id`, at once or once what's running is over. The parts that are
// on and for one of the states it's in are turned off.
bool Unk_1160e20(Unk_1161280_Self* self, const Unk_241c218_Pair& id, u32 arg) {
    const bool kept = self->field_1da.load(std::memory_order_acquire);
    if (arg != 1 && arg != 2 && kept)
        return false;
    if (arg == 2)
        self->field_1da.store(false, std::memory_order_release);
    self->field_2d8.Lock();
    if (self->field_1d8) {
        Unk_Set(self->field_240, Unk_1161e70_Bound{self, id, arg});
        self->field_2d8.Unlock();
        return true;
    }
    self->field_2d8.Unlock();
    self->field_2c0.Lock();
    if (Unk_113e990(reinterpret_cast<const Unk_113e990_Flags*>(self->field_180), 0)) {
        self->field_190 = id;
    } else {
        reinterpret_cast<Unk_241c218_Pair&>(self->field_180) = id;
        bool ended = false;
        if (self->field_1d0 != nullptr &&
            !Unk_1162d40(self->field_1d0, const_cast<Unk_241c218_Pair*>(&id)) &&
            Unk_1163130_getFielda0(reinterpret_cast<const Unk_1163130*>(self->field_1d0))) {
            Unk_1160e20_End(self->field_1d0);
            ended = true;
        }
        for (Unk_241c218_Pair state : self->field_1a0) {
            for (const Unk_239a418_Ref2<Unk_1160e20_Part>& each : self->field_80) {
                Unk_239a418_Ref2<Unk_1160e20_Part> part = each;
                if (part.m_ptr == nullptr)
                    break;
                if (ended && part.m_ptr == self->field_1d0)
                    continue;
                if (Unk_1160e20_IsFor(part.m_ptr, state)) {
                    Unk_1160e20_End(part.m_ptr);
                    break;
                }
            }
        }
        self->field_1a0.clear();
    }
    self->field_2c0.Unlock();
    return true;
}
