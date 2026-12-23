// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_11a8d60;
struct Unk_11a8d60_arg1;
struct Unk_11a8d70;
struct Unk_11a8d70_arg1;
struct Unk_241b640;
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_11a6e30_Self {
    u64 _0[0x1a];
    u8 field_d0[0x10];
    u32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_11a6e30_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11a6e30_Self, field_e0, 0xe0);
struct Unk_11a6e30_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_11a6e30_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11a6e30_Return, field_8, 0x8);
void Unk_116d920(void*, u32);
void* Unk_11971b0(Unk_241b640*);
void Unk_1197240(void*, void*, void*);
void Unk_11a8cf0(void*) __attribute__((visibility("hidden")));
void Unk_11a8d50_update() __attribute__((visibility("hidden")));
void Unk_11a8d60_set(const Unk_11a8d60*, Unk_11a8d60_arg1*) __attribute__((visibility("hidden")));
void Unk_11a8d70_set(const Unk_11a8d70*, Unk_11a8d70_arg1*) __attribute__((visibility("hidden")));

// 0x71011a6e30
Unk_11a6e30_Return Unk_11a6e30(void* a0) {
    Unk_11a6e30_Self* self = static_cast<Unk_11a6e30_Self*>(a0);
    u32 v0 = self->field_e0;
    if (v0 == 1) {
        Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 3);
    } else {
        if (v0 == 0) {
            Unk_116d920(Unk_11971b0(reinterpret_cast<Unk_241b640*>(self)), 2);
        }
    }
    Unk_1197240(self, self->field_d0,
                Unk_Temporary(Unk_23d4470_Callable(&Unk_11a8cf0, &Unk_11a8d50_update,
                                                   &Unk_11a8d60_set, &Unk_11a8d70_set,
                                                   Unk_Captures<Unk_11a6e30_Self*>{self})));
    return {0x3275c65b0f9d4df9, 0};
}
