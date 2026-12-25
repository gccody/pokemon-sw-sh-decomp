// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f76850_Self;
struct Unk_f91730;
struct Unk_f91730_arg1;
struct Unk_f91740;
struct Unk_f91740_arg1;
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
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
    ~Unk_23d4470_Callable() {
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
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_f90dd0_Self_1e0;
struct Unk_f90dd0_Self {
    u64 _0[0x14];
    u8 field_a0[0x140];
    Unk_f90dd0_Self_1e0* field_1e0;
    u8 _1e8[0x8];
    void* field_1f0;
    u8 field_1f8;
    u8 _1f9[0x3];
    u32 field_1fc;
};
PKMN_OFFSET_ASSERT(Unk_f90dd0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f90dd0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_f90dd0_Self, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_f90dd0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_f90dd0_Self, field_1fc, 0x1fc);
struct Unk_f90dd0_Self_1e0 {
    u64 _0[0xc8];
    u32 field_640;
};
PKMN_OFFSET_ASSERT(Unk_f90dd0_Self_1e0, field_640, 0x640);
void Unk_f8ae10(void*, u32);
void Unk_f6cc80(void*, u32, void*);
void Unk_f914f0_update() __attribute__((visibility("hidden")));
void Unk_f91500_update() __attribute__((visibility("hidden")));
void Unk_f91510_update() __attribute__((visibility("hidden")));
void Unk_f91520_update() __attribute__((visibility("hidden")));
void Unk_f76850(Unk_f76850_Self*, void*);
void Unk_f91530(void*) __attribute__((visibility("hidden")));
void Unk_f91720_update() __attribute__((visibility("hidden")));
void Unk_f91730_set(const Unk_f91730*, Unk_f91730_arg1*) __attribute__((visibility("hidden")));
void Unk_f91740_set(const Unk_f91740*, Unk_f91740_arg1*) __attribute__((visibility("hidden")));

// 0x7100f90dd0
void Unk_f90dd0(void* a0) {
    Unk_f90dd0_Self* self = static_cast<Unk_f90dd0_Self*>(a0);
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1f8);
    if (v0 >> 0x20 != 0 || Unk_Flag<0, 0xff>(static_cast<u32>(v0)) == 0) {
        return;
    }
    Unk_f8ae10(self, self->field_1e0->field_640);
    Unk_f6cc80(self->field_a0, 8,
               Unk_Temporary(Unk_23d4470_Callable(&Unk_f914f0_update, &Unk_f91500_update,
                                                  &Unk_f91510_update, &Unk_f91520_update,
                                                  Unk_Captures<>{})));
    Unk_f76850(
        static_cast<Unk_f76850_Self*>(self->field_1f0),
        Unk_Temporary(Unk_23d4470_Callable(&Unk_f91530, &Unk_f91720_update, &Unk_f91730_set,
                                           &Unk_f91740_set, Unk_Captures<Unk_f90dd0_Self*>{self})));
    self->field_1fc = 1;
    self->field_1f8 = 1;
}
