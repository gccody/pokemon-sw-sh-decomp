// Scope: common
// A Pokémon comes into the camp: its mark is shown, it's given a place to look at, and what comes
// after is started. Placeholder names: rename once the classes are known.
#include <new>

#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_241b710_Self;
struct Unk_12326a0;
struct Unk_12326e0;
struct Unk_12326e0_arg1;
struct Unk_1232710;
struct Unk_1232710_arg1;

struct Unk_1232380_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_1232380_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    ~Unk_1232380_Callable() {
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

// What a Pokémon is turned to, and how.
struct Unk_1232380_Look {
    u8 _0[0x80];
    bool field_80;
    u32 field_84;
    u8 _88[0x8];
    u64 field_90;
    u64 field_98;
    float32x4_t field_a0;
    f32 field_b0;
    f32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_1232380_Look, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1232380_Look, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_1232380_Look, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1232380_Look, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1232380_Look, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1232380_Look, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1232380_Look, field_b4, 0xb4);

// What's kept until it has come.
struct Unk_1232380_Captures {
    void* field_0;
    Unk_1139f10_Self* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_OFFSET_ASSERT(Unk_1232380_Captures, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1232380_Captures, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1232380_Captures, field_18, 0x18);

struct Unk_1232380_Turned {
    void* field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
};

extern const Unk_5cfad0_Literal Unk_2419d80[];
void Unk_1128e40(void*);
const float32x4_t* Unk_112e660(Unk_241b710_Self* self);
void Unk_1130c20(u64, u32);
void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
void Unk_116f5b0(void*);
void* Unk_11cdcf0(void*);
void* Unk_1232630(void*) __attribute__((visibility("hidden")));
void Unk_12326a0_call(Unk_12326a0*) __attribute__((visibility("hidden")));
void Unk_12326e0_call(const Unk_12326e0*, Unk_12326e0_arg1*) __attribute__((visibility("hidden")));
void Unk_1232710_set(Unk_1232710*, Unk_1232710_arg1*) __attribute__((visibility("hidden")));

template <typename T>
inline T* Unk_1232380_AddressOf(T&& value) {
    return &value;
}

// 0x7101232380
void Unk_1232380(void* a0) {
    const Unk_1232380_Captures* captures = static_cast<const Unk_1232380_Captures*>(a0);
    void* owner = captures->field_0;
    if (Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(captures->field_8), {})) {
        const Unk_1132310_Key key = Unk_1139900_Key(Unk_1306f20(Unk_2419d80[15]));
        Unk_1131f60(found, key, 0.0f);
    }
    Unk_1232380_Look* look = static_cast<Unk_1232380_Look*>(Unk_11cdcf0(captures->field_8));
    const float32x4_t to = *Unk_112e660(reinterpret_cast<Unk_241b710_Self*>(captures->field_8));
    look->field_84 = 7;
    look->field_90 = 0;
    look->field_98 = 0;
    look->field_a0 = to;
    look->field_b0 = 0.0f;
    look->field_b4 = 0.5f;
    look->field_80 = true;
    Unk_1128e40(Unk_1232380_AddressOf(Unk_5cfaf0_Name("Play_Camp_Entry")));
    Unk_1130c20(captures->field_10, 1);
    Unk_116f5b0(Unk_1232380_AddressOf(
        Unk_1232380_Callable(&Unk_1232630, &Unk_12326a0_call, &Unk_12326e0_call, &Unk_1232710_set,
                             Unk_1232380_Turned{owner, captures->field_18})));
}
