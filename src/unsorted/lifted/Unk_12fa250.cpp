// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_12fd760;
struct Unk_12fd770;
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
struct Unk_12fa580_Local28 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_12fa580_Local28, field_0, 0x0);
struct Unk_12fa580_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12fa580_Localb0 {
    u64 _0[0x10];
};
struct Unk_12fa580_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12fa580_Arg1_0, field_48, 0x48);
bool Unk_763690(void*, u32);
u64 Unk_763630(void*, u32);
void Unk_12fa690(void*);
void Unk_12fd640(void*, void*) __attribute__((visibility("hidden")));
void Unk_12fd750_update() __attribute__((visibility("hidden")));
void Unk_12fd760_set(const Unk_12fd760*, Unk_12fd760*) __attribute__((visibility("hidden")));
void Unk_12fd770_set(const Unk_12fd770*, Unk_12fd770*) __attribute__((visibility("hidden")));
Unk_12fa580_Localb0 Unk_12fc1f0(void*);
bool Unk_12fc7b0(void*, void*, u16);

// 0x71012fa250
u32 Unk_12fa250(void* a0, u32 a1) {
    u32 v0 = a1;
    if (Unk_763690(a0, a1)) {
        return 6;
    }
    u64 r0 = Unk_763630(a0, v0);
    s64 v1;
    if (static_cast<u32>(r0) == 0) {
        v1 = r0;
    } else {
        if (!(static_cast<u32>(r0) <= 0xf)) {
            if (!(static_cast<u32>(r0) < 0x1a)) {
                if (!(static_cast<u32>(r0) < 0x1e)) {
                    u32 v2 = static_cast<u32>(r0) != 0x1e;
                    return static_cast<u32>(r0) != 0x1e ? 5 : 4;
                }
                return 3;
            }
            return 2;
        }
        v1 = 1;
    }
    return v1;
}

// 0x71012fa580
bool Unk_12fa580(void* a0, void* a1) {
    Unk_12fa580_Arg1_0** p1_ = static_cast<Unk_12fa580_Arg1_0**>(a1);
    Unk_12fa580_Arg1_0* p0 = *p1_;
    Unk_12fa580_Local28 l0;
    bool v0;
    if (p0 == nullptr) {
        l0.field_0 = false;
        Unk_12fa690(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_12fd640, &Unk_12fd750_update, &Unk_12fd760_set, &Unk_12fd770_set,
            Unk_Captures<Unk_12fa580_Local28*, void*>{&l0, a0})));
        v0 = l0.field_0;
    } else {
        reinterpret_cast<Unk_12fa580_Arg1_0_48*>(&p0->field_48)->vf2();
        Unk_12fa580_Localb0 l1 = Unk_12fc1f0(a0);
        *reinterpret_cast<Unk_12fa580_Arg1_0**>(&l0) = p0;
        reinterpret_cast<Unk_12fa580_Arg1_0_48*>(&p0->field_48)->vf2();
        bool r0 = Unk_12fc7b0(&l0, &l1, 0);
        reinterpret_cast<Unk_12fa580_Arg1_0_48*>(&p0->field_48)->vf3();
        reinterpret_cast<Unk_12fa580_Arg1_0_48*>(&p0->field_48)->vf3();
        v0 = r0;
    }
    return v0;
}
