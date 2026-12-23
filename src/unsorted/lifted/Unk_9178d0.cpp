// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4760;
struct Unk_9179a0;
struct Unk_9179c0;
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
struct Unk_9178d0_Self {
    void* field_0;
    void* field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_9178d0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9178d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9178d0_Self, field_10, 0x10);
void Unk_e83540(Unk_23f4760*, const u64&, const Unk_23d4470_Callable&);
bool Unk_9178d0(void*) __attribute__((visibility("hidden")));
void Unk_917990_update() __attribute__((visibility("hidden")));
void Unk_9179a0_set(const Unk_9179a0*, Unk_9179a0*) __attribute__((visibility("hidden")));
void Unk_9179c0_set(const Unk_9179c0*, Unk_9179c0*) __attribute__((visibility("hidden")));

// 0x71009178d0
bool Unk_9178d0(void* a0) {
    Unk_9178d0_Self* self = static_cast<Unk_9178d0_Self*>(a0);
    void* p0 = self->field_0;
    void* p1 = self->field_8;
    u32 v0 = self->field_10 + 1;
    if (p0 == nullptr || p1 == nullptr || v0 > 2) {
        return true;
    }
    u64 v1 = static_cast<u64*>(p1)[v0];
    if (v1 == 0) {
        return true;
    }
    u64 l0;
    l0 = v1;
    Unk_e83540(static_cast<Unk_23f4760*>(p0), l0,
               Unk_23d4470_Callable(&Unk_9178d0, &Unk_917990_update, &Unk_9179a0_set,
                                    &Unk_9179c0_set, Unk_Captures<void*, void*, u32>{p0, p1, v0}));
    return true;
}
