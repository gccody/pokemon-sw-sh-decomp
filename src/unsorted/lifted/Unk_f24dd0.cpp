// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_f26880;
struct Unk_f26880_arg1;
struct Unk_f268a0;
struct Unk_f268a0_arg1;
struct Unk_f268b0;
struct Unk_f268b0_arg1;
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
template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_f24dd0_Self;
struct alignas(16) Unk_f24dd0_Local130 {
    float32x4_t field_0;
    u64 field_10;
    u8 _18[0x8];
    Unk_f24dd0_Self* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_f24dd0_Local130, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f24dd0_Local130, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_f24dd0_Local130, field_20, 0x20);
struct Unk_f24dd0_Self_618 {
    u64 _0[0x16];
    struct alignas(16) {
        u8 field_b0[0x8];
        u64 field_b8;
        u8 _c0[0x10];
    };
    u8 field_d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f24dd0_Self_618, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f24dd0_Self_618, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f24dd0_Self_618, field_d0, 0xd0);
struct Unk_f24dd0_Self {
    u64 _0[0xc3];
    Unk_f24dd0_Self_618* field_618;
};
PKMN_OFFSET_ASSERT(Unk_f24dd0_Self, field_618, 0x618);
void Unk_f26880_set(const Unk_f26880*, const Unk_f26880_arg1*)
    __attribute__((visibility("hidden")));
void Unk_f26890_update() __attribute__((visibility("hidden")));
void Unk_f268a0_set(const Unk_f268a0*, Unk_f268a0_arg1*) __attribute__((visibility("hidden")));
void Unk_f268b0_set(const Unk_f268b0*, Unk_f268b0_arg1*) __attribute__((visibility("hidden")));

// 0x7100f24dd0
void Unk_f24dd0(void* a0, bool a1) {
    Unk_f24dd0_Self* self = static_cast<Unk_f24dd0_Self*>(a0);
    Unk_f24dd0_Self_618* p0 = self->field_618;
    Unk_23d4470_Callable l0(&Unk_f26880_set, &Unk_f26890_update, &Unk_f268a0_set, &Unk_f268b0_set,
                            Unk_Captures<Unk_f24dd0_Self*>{self});
    Unk_f24dd0_Local130 l1;
    memset(&l1, 0, 0x20);
    if (a1) {
        void* p1 = &l1.field_20;
        l1.field_20 = self;
        reinterpret_cast<Unk_Vector&>(*reinterpret_cast<float32x4_t*>(
            reinterpret_cast<u8*>(&l1) + 0x10)) = reinterpret_cast<Unk_Vector&>(l0.field_10);
        reinterpret_cast<Unk_Vector&>(l1.field_0) = reinterpret_cast<Unk_Vector&>(l0.field_0);
        u64 v0 = p0->field_b8;
        if (v0 != 0) {
            void* p2 = p0->field_d0;
            memset(p0->field_b0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v0)(p2);
        }
        u64 v1 = l1.field_10;
        if (v1 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v1)(p1, p0->field_d0);
            *reinterpret_cast<Unk_Block16<0x20>*>(p0->field_b0) =
                *reinterpret_cast<Unk_Block16<0x20>*>(&l1);
        }
        u64 v2 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x8);
        if (v2 != 0) {
            memset(&l1, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v2)(p1);
        }
    } else {
        u64 v3 = p0->field_b8;
        if (v3 != 0) {
            void* p3 = p0->field_d0;
            memset(p0->field_b0, 0, 0x20);
            reinterpret_cast<void (*)(void*)>(v3)(p3);
        }
    }
}
