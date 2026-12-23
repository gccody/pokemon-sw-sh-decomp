// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ba0250;
struct Unk_ba0270;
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
struct Unk_b9ea20_Self_e0;
struct Unk_b9ea20_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(const Unk_23d4470_Callable&);
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    u8 _8[0xd8];
    Unk_b9ea20_Self_e0* field_e0;
    u8 _e8[0x38];
    u8 field_120;
};
PKMN_OFFSET_ASSERT(Unk_b9ea20_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_b9ea20_Self, field_120, 0x120);
struct Unk_b9ea20_Self_e0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b9ea20_Self_e0, field_54, 0x54);
void Unk_ba0130(void*, void*) __attribute__((visibility("hidden")));
void Unk_ba0240_update() __attribute__((visibility("hidden")));
void Unk_ba0250_set(const Unk_ba0250*, Unk_ba0250*) __attribute__((visibility("hidden")));
void Unk_ba0270_set(const Unk_ba0270*, Unk_ba0270*) __attribute__((visibility("hidden")));

// 0x7100b9ea20
void Unk_b9ea20(void* a0, u64 a1) {
    Unk_b9ea20_Self* self = static_cast<Unk_b9ea20_Self*>(a0);
    u64 l0;
    l0 = a1;
    if (self->field_120 != 0) {
        return;
    }
    u8 l1;
    l1 = 0;
    self->vf32();
    Unk_b9ea20_Self_e0* p0 = self->field_e0;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            self->vf25(Unk_23d4470_Callable(
                &Unk_ba0130, &Unk_ba0240_update, &Unk_ba0250_set, &Unk_ba0270_set,
                Unk_Captures<u64*, Unk_b9ea20_Self*, u8*>{&l0, self, &l1}));
        }
    }
    if (l1 == 0) {
        return;
    }
    self->field_120 = 1;
}
