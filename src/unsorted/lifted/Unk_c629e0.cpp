// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_c65520;
struct Unk_c65520_arg1;
struct Unk_c65550;
struct Unk_c65550_arg1;
struct Unk_c65560;
struct Unk_c65560_arg1;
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
struct Unk_23dc940 {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(const Unk_23d4470_Callable&);
    u8 _8[0x1dc];
    u8 field_1e4;
    u8 _1e5[0x1b];
    u8 field_200[0x140];
    u8 field_340;
    u8 _341[0x2f];
    u32 field_370;
    u32 field_374;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_1e4, 0x1e4);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_374, 0x374);
void Unk_c65520_call(const Unk_c65520*, const Unk_c65520_arg1*)
    __attribute__((visibility("hidden")));
void Unk_c65540_update() __attribute__((visibility("hidden")));
void Unk_c65550_set(const Unk_c65550*, Unk_c65550_arg1*) __attribute__((visibility("hidden")));
void Unk_c65560_set(const Unk_c65560*, Unk_c65560_arg1*) __attribute__((visibility("hidden")));
void Unk_c62ab0(void*);

// 0x7100c629e0
void Unk_23dc940::vf18() {
    if (field_1e4 != 0) {
        field_1e4 = 0;
        vf20();
    }
    u32 v0 = field_370;
    u32 v1 = field_374;
    if (v0 != v1) {
        field_370 = v1;
        vf32(Unk_23d4470_Callable(&Unk_c65520_call, &Unk_c65540_update, &Unk_c65550_set,
                                  &Unk_c65560_set, Unk_Captures<Unk_23dc940*>{this}));
    }
    Unk_c62ab0(field_200);
    field_340 = 1;
}
