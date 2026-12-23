// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_59b090;
struct Unk_c6ec70;
struct Unk_c6ec80;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_c6b1f0_Self_408_0_60 {
    virtual void* vf0();
};
struct Unk_c6b1f0_Self_408_0;
struct Unk_c6b1f0_Self {
    u64 _0[0x81];
    Unk_c6b1f0_Self_408_0** field_408;
    Unk_c6b1f0_Self_408_0** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6b1f0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6b1f0_Self, field_410, 0x410);
struct Unk_c6b1f0_Self_408_0 {
    u64 _0[0xc];
    Unk_c6b1f0_Self_408_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6b1f0_Self_408_0, field_60, 0x60);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}
struct Unk_c6ec00_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c6ec00_Local28, field_0, 0x0);
struct Unk_c6ec00_Self {
    u64 field_0;
    u32* field_8;
};
PKMN_OFFSET_ASSERT(Unk_c6ec00_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c6ec00_Self, field_8, 0x8);
void Unk_c6ec00(void*, void*) __attribute__((visibility("hidden")));
void Unk_c6ec60_update() __attribute__((visibility("hidden")));
void Unk_c6ec70_set(const Unk_c6ec70*, Unk_c6ec70*) __attribute__((visibility("hidden")));
void Unk_c6ec80_set(const Unk_c6ec80*, Unk_c6ec80*) __attribute__((visibility("hidden")));
u64 Unk_59b090_call(const Unk_59b090*, u64);
void Unk_59b0c0(void*, void*, u32);

// 0x7100c6b1f0
void Unk_c6b1f0(void* a0, u64 a1, u32 a2) {
    Unk_c6b1f0_Self* self = static_cast<Unk_c6b1f0_Self*>(a0);
    u32 l0;
    l0 = a2;
    Unk_23d4470_Callable l1(&Unk_c6ec00, &Unk_c6ec60_update, &Unk_c6ec70_set, &Unk_c6ec80_set,
                            Unk_Captures<u64, u32*>{a1, &l0});
    Unk_c6b1f0_Self_408_0** p0 = self->field_408;
    Unk_c6b1f0_Self_408_0** p1 = self->field_410;
    Unk_c6b1f0_Self_408_0** p2 = p0;
    while (p2 != p1) {
        Unk_c6b1f0_Self_408_0* p3 = *p2;
        if (p3 != nullptr) {
            Unk_c6b1f0_Self_408_0_60* p4 = p3->field_60;
            if (p4 != nullptr) {
                void* r0 = p4->vf0();
                if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_b4a5e0())) {
                    Unk_Invoke<void>(&l1, reinterpret_cast<u64>(p4) - 0x50);
                }
            }
        }
        p2 = p2 + 1;
    }
}

// 0x7100c6ec00
void Unk_c6ec00(void* a0, void* a1) {
    Unk_c6ec00_Self* self = static_cast<Unk_c6ec00_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_c6ec00_Local28 l0;
    *reinterpret_cast<u64*>(&l0) =
        Unk_59b090_call(static_cast<const Unk_59b090*>(p0), self->field_0);
    if (l0.field_0 == 0) {
        return;
    }
    Unk_59b0c0(p0, &l0, *self->field_8);
}
