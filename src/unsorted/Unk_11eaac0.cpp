// Scope: common
// Starting the motions of what's cooked with (Unk_2421f28, Unk_24221a8;
// src/unsorted/Unk_11eac70.cpp has another one): each sets a track of the owner's Unk_24206e8, from
// a value to another in a time, and what's called as it goes or when it's over. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct Unk_68d940;
class Unk_24206e8;
class Unk_23a19c8;
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);
const float32x4_t* Unk_112e660(Unk_241b710_Self* self);
const float32x4_t* Unk_112ea00(Unk_241b710_Self* self);
void Unk_68d940_clearField27a(Unk_68d940* self);
void Unk_68d950(void* self, bool value);
void Unk_1128e40(void* name);

struct Unk_11ebbf0;
struct Unk_11ebbf0_arg1;
struct Unk_11ebc00;
struct Unk_11ebc00_arg1;
void Unk_11ebb70(void*) __attribute__((visibility("hidden")));
void Unk_11ebbe0_update() __attribute__((visibility("hidden")));
void Unk_11ebbf0_set(const Unk_11ebbf0*, Unk_11ebbf0_arg1*) __attribute__((visibility("hidden")));
void Unk_11ebc00_set(const Unk_11ebc00*, Unk_11ebc00_arg1*) __attribute__((visibility("hidden")));
struct Unk_11ebd30;
struct Unk_11ebd30_arg1;
struct Unk_11ebd40;
struct Unk_11ebd40_arg1;
void Unk_11ebc50(void*, void*) __attribute__((visibility("hidden")));
void Unk_11ebd20_update() __attribute__((visibility("hidden")));
void Unk_11ebd30_set(const Unk_11ebd30*, Unk_11ebd30_arg1*) __attribute__((visibility("hidden")));
void Unk_11ebd40_set(const Unk_11ebd40*, Unk_11ebd40_arg1*) __attribute__((visibility("hidden")));
struct Unk_11ebda0;
struct Unk_11ebda0_arg1;
struct Unk_11ebdb0;
struct Unk_11ebdb0_arg1;
void Unk_11ebd50(void*) __attribute__((visibility("hidden")));
void Unk_11ebd90_update() __attribute__((visibility("hidden")));
void Unk_11ebda0_set(const Unk_11ebda0*, Unk_11ebda0_arg1*) __attribute__((visibility("hidden")));
void Unk_11ebdb0_set(const Unk_11ebdb0*, Unk_11ebdb0_arg1*) __attribute__((visibility("hidden")));
struct Unk_11ee280;
struct Unk_11ee280_arg1;
struct Unk_11ee290;
struct Unk_11ee290_arg1;
void Unk_11ee200(void*) __attribute__((visibility("hidden")));
void Unk_11ee270_update() __attribute__((visibility("hidden")));
void Unk_11ee280_set(const Unk_11ee280*, Unk_11ee280_arg1*) __attribute__((visibility("hidden")));
void Unk_11ee290_set(const Unk_11ee290*, Unk_11ee290_arg1*) __attribute__((visibility("hidden")));
struct Unk_11ee300;
struct Unk_11ee300_arg1;
struct Unk_11ee310;
struct Unk_11ee310_arg1;
void Unk_11ee2e0(void*) __attribute__((visibility("hidden")));
void Unk_11ee2f0_update() __attribute__((visibility("hidden")));
void Unk_11ee300_set(const Unk_11ee300*, Unk_11ee300_arg1*) __attribute__((visibility("hidden")));
void Unk_11ee310_set(const Unk_11ee310*, Unk_11ee310_arg1*) __attribute__((visibility("hidden")));

// A callable: four functions, then the storage of what is bound (src/unsorted/Unk_11eac70.cpp).
struct Unk_11eaac0_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_11eaac0_Callable(const Unk_11eaac0_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_11eaac0_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    Unk_11eaac0_Callable& operator=(const Unk_11eaac0_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_11eaac0_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};

struct Unk_11eaac0_Vec {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

inline const Unk_11eaac0_Vec& Unk_11eaac0_VecOf(const void* vec) {
    return *static_cast<const Unk_11eaac0_Vec*>(vec);
}

// The same as one value.
struct Unk_11eaac0_Value {
    static Unk_11eaac0_Value& Of(void* vec) { return *static_cast<Unk_11eaac0_Value*>(vec); }
    static const Unk_11eaac0_Value& Of(const void* vec) {
        return *static_cast<const Unk_11eaac0_Value*>(vec);
    }

    float32x4_t value;
};

// A value that goes from one to another.
struct Unk_11eaac0_Track {
    bool field_0;
    u32 field_4;
    u8 _8[0x8];
    Unk_11eaac0_Vec field_10;
    Unk_11eaac0_Vec field_20;
    f32 field_30;
    f32 field_34;
    Unk_11eaac0_Callable field_40;
    Unk_11eaac0_Callable field_c0;

    void Unk_Set40(Unk_11eaac0_Callable callable) { field_40 = callable; }
    void Unk_SetC0(Unk_11eaac0_Callable callable) { field_c0 = callable; }
};
PKMN_SIZE_ASSERT(Unk_11eaac0_Track, 0x140);

struct Unk_11eaac0_Motion {
    u8 _0[0x7c];
    f32 field_7c;
    Unk_11eaac0_Track field_80;
    u8 _1c0[0x200 - 0x1c0];
    Unk_11eaac0_Track field_200;
};
PKMN_OFFSET_ASSERT(Unk_11eaac0_Motion, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11eaac0_Motion, field_200, 0x200);

struct Unk_11eaac0_Bound {
    void* object;
};

inline Unk_11eaac0_Motion* Unk_11eaac0_MotionOf(void* self) {
    return reinterpret_cast<Unk_11eaac0_Motion*>(
        Unk_59bee0<Unk_24206e8>(Unk_1139900_Owner(static_cast<const Unk_1139f10_Self*>(self)),
                                Unk_59bee0_Tag<Unk_24206e8>()));
}

template <class T>
inline void* Unk_11eaac0_AddressOf(T&& value) {
    return &value;
}

// 0x71011eaac0
void Unk_11eaac0(void* a0, void* position, f32 delay) {
    Unk_112e920(static_cast<Unk_239a418*>(a0), *static_cast<const Unk_241c218_Pair*>(position));
    Unk_11eaac0_Motion* motion = Unk_11eaac0_MotionOf(a0);
    motion->field_7c = delay;
    Unk_11eaac0_Track& track = motion->field_80;
    track.field_4 = 23;
    track.field_10 = {0.0f, 0.0f, 0.0f, 0.0f};
    track.field_20 = Unk_11eaac0_VecOf(&Unk_1f07af0);
    track.field_30 = 0.0f;
    track.field_34 = 0.65f;
    track.field_0 = true;
    track.Unk_Set40(Unk_11eaac0_Callable(&Unk_11ebb70, &Unk_11ebbe0_update, &Unk_11ebbf0_set,
                                         &Unk_11ebc00_set, Unk_11eaac0_Bound{a0}));
}

// 0x71011eae90
void Unk_11eae90(void* a0, void* position, f32 delay) {
    Unk_11eaac0_Motion* motion = Unk_11eaac0_MotionOf(a0);
    motion->field_7c = delay;
    const float32x4_t* from = Unk_112ea00(static_cast<Unk_241b710_Self*>(a0));
    Unk_11eaac0_Track& track = motion->field_200;
    track.field_4 = 5;
    Unk_11eaac0_Value::Of(&track.field_10) = Unk_11eaac0_Value::Of(from);
    Unk_11eaac0_Value::Of(&track.field_20) = Unk_11eaac0_Value::Of(position);
    track.field_30 = 0.0f;
    track.field_34 = 0.6f;
    track.field_0 = true;
    track.Unk_Set40(Unk_11eaac0_Callable(&Unk_11ebc50, &Unk_11ebd20_update, &Unk_11ebd30_set,
                                         &Unk_11ebd40_set, Unk_11eaac0_Bound{a0}));
    track.Unk_SetC0(Unk_11eaac0_Callable(&Unk_11ebd50, &Unk_11ebd90_update, &Unk_11ebda0_set,
                                         &Unk_11ebdb0_set, Unk_11eaac0_Bound{a0}));
    Unk_1128e40(Unk_11eaac0_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_NutsIntoPot")));
}

// 0x71011ece60
void Unk_11ece60(void* a0, void* position, f32 delay) {
    Unk_112e920(static_cast<Unk_239a418*>(a0), *static_cast<const Unk_241c218_Pair*>(position));
    Unk_11eaac0_Motion* motion = Unk_11eaac0_MotionOf(a0);
    motion->field_7c = delay;
    Unk_11eaac0_Track& track = motion->field_80;
    track.field_4 = 23;
    track.field_10 = {0.0f, 0.0f, 0.0f, 0.0f};
    const float32x4_t to = {2.0f, 2.0f, 2.0f, 0.0f};
    track.field_20 = Unk_11eaac0_VecOf(&to);
    track.field_30 = 0.0f;
    track.field_34 = 0.4f;
    track.field_0 = true;
    track.Unk_Set40(Unk_11eaac0_Callable(&Unk_11ee200, &Unk_11ee270_update, &Unk_11ee280_set,
                                         &Unk_11ee290_set, Unk_11eaac0_Bound{a0}));
}

// 0x71011ed220
void Unk_11ed220(void* a0) {
    Unk_23a19c8* model =
        Unk_59bee0<Unk_23a19c8>(Unk_1139900_Owner(static_cast<const Unk_1139f10_Self*>(a0)), {});
    Unk_68d940_clearField27a(reinterpret_cast<Unk_68d940*>(model));
    Unk_68d950(model, true);
    Unk_11eaac0_Motion* motion = Unk_11eaac0_MotionOf(a0);
    const float32x4_t* from = Unk_112e660(static_cast<Unk_241b710_Self*>(a0));
    Unk_11eaac0_Track& track = motion->field_80;
    track.field_4 = 22;
    track.field_10 = Unk_11eaac0_VecOf(from);
    track.field_20 = {0.0f, 0.0f, 0.0f, 0.0f};
    track.field_30 = 0.0f;
    track.field_34 = 0.5f;
    track.field_0 = true;
    track.Unk_Set40(Unk_11eaac0_Callable(&Unk_11ee2e0, &Unk_11ee2f0_update, &Unk_11ee300_set,
                                         &Unk_11ee310_set, Unk_11eaac0_Bound{a0}));
    Unk_1128e40(Unk_11eaac0_AddressOf(Unk_5cfaf0_Name("Play_Camp_Cooking_MaterialIntoPot")));
}
