// Scope: common
// Steps the states of two lists to a time and tells the owners of the states
// that began, went on or ended. Placeholder names.
#include <algorithm>
#include <vector>

#include <types.h>

#include "gflib3/Unk_Callable.h"

// 0: hasn't begun, 1: goes on, 2: waits for its owner, 3: over.
struct Unk_6811a0_State {
    u8 _0[0x50];
};
PKMN_SIZE_ASSERT(Unk_6811a0_State, 0x50);
struct Unk_6811a0_Owner {
    u64 field_0;  // its key
    u8 _8[0x18];
    Unk_Callable<Unk_6811a0_State&> field_20;              // a state began
    Unk_Callable<Unk_6811a0_State&, const f32&> field_a0;  // it goes on
    Unk_Callable<Unk_6811a0_State&> field_120;             // it's over
    u8 field_1a0[0x80];
};
PKMN_SIZE_ASSERT(Unk_6811a0_Owner, 0x220);

struct Unk_680bf0;
struct Unk_6812d0;

u8* Unk_680bf0_getField28Ptr(Unk_680bf0* self);
u32 Unk_680c00(void*);  // when a state begins
u32 Unk_680c40(void*);  // when it ends
void Unk_6811a0(Unk_6811a0_State* self, f32 time, Unk_6811a0_Owner* owner);
void Unk_681290(Unk_6811a0_State* self, f32 time);
u32 Unk_6812d0_getField48(const Unk_6812d0* self);

using Unk_6801e0_Owners = std::vector<Unk_6811a0_Owner>;
struct Unk_6801e0_List {
    Unk_6811a0_State* begin() const { return field_8; }
    Unk_6811a0_State* end() const { return field_10; }

    Unk_6801e0_Owners* field_0;
    Unk_6811a0_State* field_8;
    Unk_6811a0_State* field_10;
};
PKMN_SIZE_ASSERT(Unk_6801e0_List, 0x18);

struct Unk_6801e0_Self {
    Unk_6811a0_Owner* Find(Unk_6811a0_State& state) const {
        if (field_0.field_0 == nullptr)
            return nullptr;
        const u64& key = *reinterpret_cast<u64*>(
            Unk_680bf0_getField28Ptr(reinterpret_cast<Unk_680bf0*>(&state)));
        auto it =
            std::find_if(field_0.field_0->begin(), field_0.field_0->end(),
                         [&key](const Unk_6811a0_Owner& owner) { return owner.field_0 == key; });
        return it != field_0.field_0->end() ? &*it : nullptr;
    }

    Unk_6801e0_List field_0;
    u8 _18[0x18];
    Unk_6801e0_List field_30;
    u8 _48[0x50];
    f32 field_98;  // the time
};
PKMN_OFFSET_ASSERT(Unk_6801e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6801e0_Self, field_98, 0x98);

static inline u32 Unk_KindOf(const Unk_6811a0_State& state) {
    return Unk_6812d0_getField48(reinterpret_cast<const Unk_6812d0*>(&state));
}

void Unk_680440(void* a0,
                Unk_6811a0_State& state,
                u32 before,
                u32 after,
                Unk_6811a0_Owner* owner,
                f32 time);

// 0x71006801e0
bool Unk_6801e0(void* a0, f32 time) {
    Unk_6801e0_Self* self = static_cast<Unk_6801e0_Self*>(a0);
    bool ended = false;
    f32 now = time;
    for (Unk_6811a0_State& state : self->field_30) {
        Unk_6811a0_Owner* owner = self->Find(state);
        u32 before = Unk_KindOf(state);
        Unk_6811a0(&state, now, owner);
        u32 after = Unk_KindOf(state);
        if (after == 2) {
            f32 last = static_cast<f32>(Unk_680c40(&state)) - 1.0f;
            if (now > last)
                now = last;
            ended = true;
        }
        f32 old = self->field_98;
        Unk_680440(self, state, before, after, owner, now);
        if (old != self->field_98)
            now = self->field_98;
    }
    if (ended)
        time = now;
    for (Unk_6811a0_State& state : self->field_0) {
        u32 before = Unk_KindOf(state);
        Unk_6811a0(&state, time, nullptr);
        u32 after = Unk_KindOf(state);
        f32 old = self->field_98;
        Unk_680440(self, state, before, after, self->Find(state), time);
        if (old != self->field_98)
            time = self->field_98;
    }
    self->field_98 = time;
    return ended;
}

// 0x7100680440
void Unk_680440(void* a0,
                Unk_6811a0_State& state,
                u32 before,
                u32 after,
                Unk_6811a0_Owner* owner,
                f32 time) {
    if (owner == nullptr)
        return;
    if (before == after && after != 1)
        return;
    if (before == after && after == 1) {
        if (owner->field_a0) {
            u32 size = Unk_680c40(&state) - Unk_680c00(&state);
            f32 part = (time - static_cast<f32>(Unk_680c00(&state))) / static_cast<f32>(size);
            owner->field_a0(state, part);
        }
    } else if (before == 0 && (after == 1 || after == 2)) {
        if (owner->field_20)
            owner->field_20(state);
    } else if ((before == 1 || before == 2) && after == 3) {
        if (owner->field_120)
            owner->field_120(state);
    } else if (before == 0 && after == 3) {
        if (owner->field_20)
            owner->field_20(state);
        if (owner->field_120)
            owner->field_120(state);
    }
}

void Unk_680610(void* a0, f32);

// 0x7100680580
void Unk_680580(void* a0, f32 a1) {
    Unk_6801e0_Self* self = static_cast<Unk_6801e0_Self*>(a0);
    Unk_680610(self, self->field_98);
    self->field_98 = a1;
    for (Unk_6811a0_State& state : self->field_30)
        Unk_681290(&state, a1);
    for (Unk_6811a0_State& state : self->field_0)
        Unk_681290(&state, a1);
}

// 0x7100680610
void Unk_680610(void* a0, f32 time) {
    Unk_6801e0_Self* self = static_cast<Unk_6801e0_Self*>(a0);
    for (Unk_6811a0_State& state : self->field_30) {
        u32 kind = Unk_KindOf(state);
        if (kind == 1 || kind == 2)
            Unk_680440(self, state, kind, 3, self->Find(state), time);
    }
    for (Unk_6811a0_State& state : self->field_0) {
        u32 kind = Unk_KindOf(state);
        if (kind == 1)
            Unk_680440(self, state, kind, 3, self->Find(state), time);
    }
}
