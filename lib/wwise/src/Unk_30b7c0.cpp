// Scope: common
// Stops a continuous sequence: fades what plays for the time that is left, or
// lets it go with what was queued.
#include <types.h>
#include "wwise/src/block_pool.h"

struct Unk_305720_Obj;
struct Unk_30b7c0_Self_10 {
    s64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    Unk_30b7c0_Self_10* field_18;
};
PKMN_OFFSET_ASSERT(Unk_30b7c0_Self_10, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_30b7c0_Self_10, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30b7c0_Self_10, field_18, 0x18);
PKMN_SIZE_ASSERT(Unk_30b7c0_Self_10, 0x20);

template <>
struct Unk_ListNext<Unk_30b7c0_Self_10> {
    static Unk_30b7c0_Self_10*& Get(Unk_30b7c0_Self_10* item) { return item->field_18; }
};
using Unk_30b940_List = Unk_ListPolicy<Unk_30b7c0_Self_10, Unk_ListNoCount, Unk_ListNoLast>;
PKMN_SIZE_ASSERT(Unk_30b940_List, 0x8);
struct Unk_30b7c0_Self_18;
struct Unk_30b7c0_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    Unk_30b940_List field_10;
    Unk_30b7c0_Self_18* field_18;
    u8 _20[0x4];
    u32 field_24;
    u8 _28[0x1c];
    inline s32 Unk_Rest() const;
    union {
        u8 field_44;
        struct {
            u8 field_44_0 : 2, : 6;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_30b7c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_30b7c0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_30b7c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_30b7c0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_30b7c0_Self, field_44, 0x44);

struct Unk_30b7c0_Local60 {
    u32 field_0;
    u32 field_4;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_30b7c0_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_30b7c0_Local60, field_8, 0x8);

struct Unk_30b7c0_Self_18 {
    u8 _0[0x5a];
    u8 field_5a;
    u8 _5b[0x25];
    u64 field_80;
    u8 _88[0x8];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_30b7c0_Self_18, field_5a, 0x5a);
PKMN_OFFSET_ASSERT(Unk_30b7c0_Self_18, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_30b7c0_Self_18, field_90, 0x90);

void Unk_309250(Unk_305720_Obj*, void*, s32);
void Unk_306c70(u64, u64);
void Unk_308aa0(void*);
extern u32 Unk_2382e68;
extern u64 Unk_24bb988;
static inline s32 Unk_30b7c0_Max(s32 a, s32 b) {
    return a > b ? a : b;
}

inline s32 Unk_30b7c0_Self::Unk_Rest() const {
    return field_18 != nullptr ? field_24 - field_18->field_90 : 0;
}

// Samples in milliseconds, none for less than none.
static inline f64 Unk_30b7c0_ToMs(s32 samples) {
    return static_cast<f64>(Unk_30b7c0_Max(samples, 0)) * 1000.0 / static_cast<f64>(Unk_2382e68);
}

// 0x710030b7c0
void Unk_30b7c0(void* a0, u64 now) {
    Unk_30b7c0_Self* self = static_cast<Unk_30b7c0_Self*>(a0);
    if (self->field_18 != nullptr && self->field_18->field_5a & 1 && !(self->field_44 & 4)) {
        Unk_30b7c0_Local60 l0;
        u64 left = now - self->field_8 - self->field_24 + self->Unk_Rest();
        l0.field_0 = static_cast<s32>(
            (Unk_30b7c0_ToMs(now - self->field_8 - self->field_24 + self->Unk_Rest()) > 0.0
                 ? 0.5
                 : -0.5) +
            Unk_30b7c0_ToMs(left));
        l0.field_4 = 4;
        l0.field_8 = false;
        Unk_309250(reinterpret_cast<Unk_305720_Obj*>(self->field_18), &l0, -1);
        self->field_44 |= 4;
        return;
    }
    self->field_44_0 = 0;
    auto it = self->field_10.BeginEx();
    while (it != self->field_10.End()) {
        auto* item = *it;
        if (item->field_8 == 1) {
            Unk_306c70(Unk_24bb988, item->field_10);
        }
        it = self->field_10.Erase(it);
        Unk_3047c0(Unk_237e820, item);
    }
    if (self->field_18 == nullptr) {
        return;
    }
    self->field_18->field_80 = 0;
    Unk_30b7c0_Self_18* p = self->field_18;
    self->field_18 = nullptr;
    if (p != nullptr) {
        Unk_308aa0(p);
    }
}

// Move later entries to the output list, including those of kind 0 at the cutoff.
// 0x710030b940
void Unk_30b940(void* a0, void* a1, u64 time) {
    auto* self = static_cast<Unk_30b7c0_Self*>(a0);
    auto& queued = self->field_10;
    auto& out = *static_cast<Unk_30b940_List*>(a1);
    const s64 when = static_cast<s64>(time);
    auto it = queued.BeginEx();
    while (it != queued.End()) {
        auto* item = *it;
        if (item->field_0 > when || (item->field_8 == 0 && item->field_0 == when)) {
            it = queued.Erase(it);
            out.AddFirst(item);
        } else {
            ++it;
        }
    }
}
