// Scope: common
//
// Two views of the battle's app show a number: its animation is set to the frame of the number, and
// a list of up to three more is played one after the other. Placeholder names: rename once the
// classes are known.
#include <new>

#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_93fef0;
struct Unk_93ff10;
struct Unk_9179a0;
struct Unk_9179c0;
void Unk_e83540(Unk_23f4760* parts, const u64& key, const Unk_23d4470_Callable& callable);
void Unk_e83930(Unk_23f4760* parts, const u64& key, f32 frame);
void Unk_e83c60(u64 parts, void* key);
bool Unk_8fc010(void* self, u32 value);
bool Unk_93fe20(void* a0) __attribute__((visibility("hidden")));
void Unk_93fee0_update() __attribute__((visibility("hidden")));
void Unk_93fef0_set(const Unk_93fef0*, Unk_93fef0*) __attribute__((visibility("hidden")));
void Unk_93ff10_set(const Unk_93ff10*, Unk_93ff10*) __attribute__((visibility("hidden")));
bool Unk_9178d0(void* a0) __attribute__((visibility("hidden")));
void Unk_917990_update() __attribute__((visibility("hidden")));
void Unk_9179a0_set(const Unk_9179a0*, Unk_9179a0*) __attribute__((visibility("hidden")));
void Unk_9179c0_set(const Unk_9179c0*, Unk_9179c0*) __attribute__((visibility("hidden")));

// The animations to play, one after the other: what the callables go on with.
struct Unk_93fbf0_List {
    u64 field_0[3];
};
struct Unk_93fbf0_Captures {
    Unk_23f4760* field_0;
    const Unk_93fbf0_List* field_8;
    u32 field_10;
};

// A callable that plays the next of a list's animations.
struct Unk_93fbf0_Next : Unk_23d4470_Callable {
    template <class Call, class Drop, class Copy, class Move>
    Unk_93fbf0_Next(Call call,
                    Drop drop,
                    Copy copy,
                    Move move,
                    const Unk_93fbf0_Captures& captures) {
        ::new (static_cast<void*>(field_20)) Unk_93fbf0_Captures(captures);
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(drop);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
};

struct Unk_93fbf0_Self {
    u8 _0[0x100];
    Unk_23f4760 field_100;
    u8 _5a0[0x5cc - 0x5a0];
    u32 field_5cc;
    void* field_5d0;
    u8 _5d8[0x5f4 - 0x5d8];
    s32 field_5f4;
    u64 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_93fbf0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_93fbf0_Self, field_5f4, 0x5f4);

// What the number shows when it gets to one of these.
struct Unk_93fbf0_Row {
    u32 field_0;
    Unk_93fbf0_List field_8;
};
static const Unk_93fbf0_Row Unk_1f1bac0[] = {
    {60, {{0x08e89686f5660e8f, 0x8c1184950e5d0949, 0xbf2bb2531b7cde14}}},
    {30, {{0x08e89686f5660e8f, 0x8c1184950e5d0949, 0xbf2bb2531b7cde14}}},
    {10, {{0x08e89686f5660e8f, 0, 0}}},
};

// Sets an animation to a frame.
inline void Unk_916d90_Set(Unk_23f4760* anime, u64 key, f32 frame) {
    Unk_e83930(anime, key, frame);
}
inline void Unk_93fbf0_Play(Unk_23f4760* anime, const Unk_93fbf0_List* list) {
    u64 key = list->field_0[0];
    Unk_e83540(anime, key,
               Unk_93fbf0_Next(Unk_93fe20, Unk_93fee0_update, Unk_93fef0_set, Unk_93ff10_set,
                               Unk_93fbf0_Captures{anime, list, 0}));
}

// 0x710093fbf0
void Unk_93fbf0(void* a0, u32 value) {
    Unk_93fbf0_Self* self = static_cast<Unk_93fbf0_Self*>(a0);
    if (self->field_5cc == value)
        return;
    self->field_5cc = value;
    if (value > 60)
        return;
    Unk_23f4760* anime = &self->field_100;
    Unk_916d90_Set(anime, 0x8db51510bfbf4d28, static_cast<f32>(value));
    for (u32 i = 0; i < 3; ++i) {
        if (value == Unk_1f1bac0[i].field_0)
            Unk_93fbf0_Play(anime, &Unk_1f1bac0[i].field_8);
    }
}

// A row of the table below: up to which number it's for, and what it plays.
struct Unk_916d90_Row {
    u32 field_0;
    u64 field_8;
    u32 field_10;
    Unk_93fbf0_List field_18;
};
PKMN_SIZE_ASSERT(Unk_916d90_Row, 0x30);
extern const Unk_916d90_Row Unk_1f1add0[3] __attribute__((visibility("hidden")));

inline void Unk_916d90_Play(Unk_23f4760* anime, u64 first, const Unk_93fbf0_List* list) {
    if (first == 0)
        return;
    u64 key = first;
    Unk_e83540(anime, key,
               Unk_93fbf0_Next(Unk_9178d0, Unk_917990_update, Unk_9179a0_set, Unk_9179c0_set,
                               Unk_93fbf0_Captures{anime, list, 0}));
}
inline void Unk_916d90_Start(Unk_23f4760* anime, const Unk_916d90_Row& row) {
    u64 first = row.field_18.field_0[0];
    Unk_916d90_Set(anime, row.field_8, static_cast<f32>(row.field_10));
    Unk_916d90_Play(anime, first, &row.field_18);
}

// 0x7100916d90
void Unk_916d90(u64 a0, u32 kind, u32 value) {
    Unk_93fbf0_Self* self = reinterpret_cast<Unk_93fbf0_Self*>(a0);
    switch (kind) {
        case 0:
            Unk_8fc010(static_cast<u8*>(self->field_5d0), value);
            break;
        case 2:
            Unk_8fc010(static_cast<u8*>(self->field_5d0) + 0xa00, value);
            break;
        case 3: {
            if (!Unk_8fc010(static_cast<u8*>(self->field_5d0) + 0x600, value))
                break;
            s32 current = self->field_5f4;
            s32 found = current;
            for (s32 i = current + 1; static_cast<u32>(i) < 3; ++i) {
                bool last = Unk_1f1add0[i].field_0 >= value;
                bool same = Unk_1f1add0[i].field_0 == value;
                if (i == 2 ? last : same)
                    found = i;
            }
            if (current != found) {
                const Unk_916d90_Row& row = Unk_1f1add0[found];
                self->field_5f4 = found;
                Unk_916d90_Start(&self->field_100, row);
            }
            Unk_e83c60(reinterpret_cast<u64>(&self->field_100),
                       reinterpret_cast<void*>(self->field_5f8));
            break;
        }
        case 1:
            Unk_8fc010(static_cast<u8*>(self->field_5d0) + 0x400, value);
            break;
    }
}
