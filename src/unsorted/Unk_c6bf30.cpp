// Scope: common
#include <new>

#include <types.h>

struct Unk_c6f040;
struct Unk_c6f060;
struct Unk_5cfaf0_Name;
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
// What a model's parts have at +0x60: the interface that knows its type, or null.
struct Unk_c6bf30_Interface {
    virtual void* vf0();
};
struct Unk_c6bf30_Part {
    u64 _0[0xc];
    Unk_c6bf30_Interface* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c6bf30_Part, field_60, 0x60);
struct Unk_c6bf30_Self {
    u8 _0[0x408];
    Unk_c6bf30_Part** field_408;
    Unk_c6bf30_Part** field_410;
};
PKMN_OFFSET_ASSERT(Unk_c6bf30_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_c6bf30_Self, field_410, 0x410);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
inline Unk_239a418_Type* Unk_b4a5e0() {
    static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
    return &type;
}

void Unk_c6ee90(void*, void*) __attribute__((visibility("hidden")));
void Unk_c6f030_update() __attribute__((visibility("hidden")));
void Unk_c6f040_set(const Unk_c6f040*, Unk_c6f040*) __attribute__((visibility("hidden")));
void Unk_c6f060_set(const Unk_c6f060*, Unk_c6f060*) __attribute__((visibility("hidden")));

// What the callable refers to.
struct Unk_c6bf30_Captures {
    bool* field_0;
    const Unk_5cfaf0_Name* field_8;
    f32* field_10;
    f32* field_18;
    s32* field_20;
};

// 0x7100c6bf30
bool Unk_c6bf30(void* a0, u64 a1, f32 a2, f32 a3) {
    Unk_c6bf30_Self* self = static_cast<Unk_c6bf30_Self*>(a0);
    f32 l0 = a2;
    f32 l1 = a3;
    bool all = true;
    s32 count = 0;
    {
        Unk_23d4470_Callable call(
            &Unk_c6ee90, &Unk_c6f030_update, &Unk_c6f040_set, &Unk_c6f060_set,
            Unk_c6bf30_Captures{&all, reinterpret_cast<const Unk_5cfaf0_Name*>(a1), &l0, &l1,
                                &count});
        for (Unk_c6bf30_Part **it = self->field_408, **end = self->field_410; it != end; ++it) {
            Unk_c6bf30_Part* part = *it;
            if (part != nullptr) {
                Unk_c6bf30_Interface* object = part->field_60;
                if (object != nullptr &&
                    Unk_IsKind(static_cast<Unk_239a418_Type*>(object->vf0()), Unk_b4a5e0())) {
                    Unk_Invoke<void>(&call, reinterpret_cast<u64>(object) - 0x50);
                }
            }
        }
    }
    return all && count != 0;
}
