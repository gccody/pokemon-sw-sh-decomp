// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f85a70;
struct Unk_f85a90;
struct Unk_f85a90_arg1;
struct Unk_f85aa0;
struct Unk_f85aa0_arg1;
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
struct Unk_f84a10_Self {
    u64 _0[0x3a];
    u8 field_1d0[0xd8];
    u8 field_2a8;
    u8 _2a9[0x3];
    u32 field_2ac;
};
PKMN_OFFSET_ASSERT(Unk_f84a10_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_f84a10_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_f84a10_Self, field_2ac, 0x2ac);
void Unk_f7e480(void*, u32, void*);
void Unk_f85a70_call(const Unk_f85a70*) __attribute__((visibility("hidden")));
void Unk_f85a80_update() __attribute__((visibility("hidden")));
void Unk_f85a90_set(const Unk_f85a90*, Unk_f85a90_arg1*) __attribute__((visibility("hidden")));
void Unk_f85aa0_set(const Unk_f85aa0*, Unk_f85aa0_arg1*) __attribute__((visibility("hidden")));
void Unk_f7d670(void*, u32);

// 0x7100f84a10
void Unk_f84a10(void* a0) {
    Unk_f84a10_Self* self = static_cast<Unk_f84a10_Self*>(a0);
    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x2a8);
    if (!static_cast<u8>(v0)) {
        return;
    }
    u64 v1 = v0 >> 0x20;
    if (static_cast<u32>(v1) == 4) {
        Unk_f7e480(self->field_1d0, 3,
                   Unk_Temporary(Unk_23d4470_Callable(&Unk_f85a70_call, &Unk_f85a80_update,
                                                      &Unk_f85a90_set, &Unk_f85aa0_set,
                                                      Unk_Captures<Unk_f84a10_Self*>{self})));
        self->field_2ac = 0xf;
        self->field_2a8 = 1;
        return;
    }
    if (static_cast<u32>(v1) != 5) {
        return;
    }
    Unk_f7d670(self, 5);
}
