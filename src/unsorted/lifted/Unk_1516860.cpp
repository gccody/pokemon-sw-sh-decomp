// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_15106d0;
struct Unk_15106e0;
struct Unk_1516ef0;
struct Unk_1516ef0_arg1;
struct Unk_1516f00;
struct Unk_1516f00_arg1;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_1516860_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1516860_Self_68;
struct Unk_1516860_Self {
    u64 _0[0xd];
    Unk_1516860_Self_68* field_68;
    u8 _70[0x18];
    void* field_88;
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_1516860_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1516860_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1516860_Self, field_90, 0x90);
struct Unk_1516860_Self_68 {
    u64 _0[0xc];
    Unk_1516860_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1516860_Self_68, field_60, 0x60);
struct Unk_24471b8 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_ff75a0(void*);
void Unk_ff7520(void*, void*);
void Unk_1516eb0(void*, void*) __attribute__((visibility("hidden")));
void Unk_1516ee0_update() __attribute__((visibility("hidden")));
void Unk_1516ef0_set(const Unk_1516ef0*, Unk_1516ef0_arg1*) __attribute__((visibility("hidden")));
void Unk_1516f00_set(const Unk_1516f00*, Unk_1516f00_arg1*) __attribute__((visibility("hidden")));
u32* Unk_15106d0_getField60(const Unk_15106d0*);
void Unk_15106e0_setField6c(Unk_15106e0*, u32);

// 0x7101516860
bool Unk_1516860(void* a0) {
    Unk_1516860_Self* self = static_cast<Unk_1516860_Self*>(a0);
    Unk_ff75a0(self->field_88);
    u32 v0 = self->field_90;
    void* p3;
    if (v0 != 3) {
        if (v0 == 0) {
            Unk_ff7520(self->field_88,
                       Unk_Temporary(Unk_23d4470_Callable(&Unk_1516eb0, &Unk_1516ee0_update,
                                                          &Unk_1516ef0_set, &Unk_1516f00_set,
                                                          Unk_Captures<Unk_1516860_Self*>{self})));
            self->field_90 = 1;
            return false;
        }
        if (v0 != 2) {
            return false;
        }
        Unk_1516860_Self_68* p0 = self->field_68;
        void* p2;
        if (p0 != nullptr) {
            Unk_1516860_Self_68_60* p1 = p0->field_60;
            if (p1 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()),
                                             Unk_24471b8::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<void*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
        *Unk_15106d0_getField60(static_cast<const Unk_15106d0*>(p2)) = 2;
        p3 = p2;
        Unk_15106e0_setField6c(static_cast<Unk_15106e0*>(p3), 3);
        return true;
    } else {
        Unk_1516860_Self_68* p4 = self->field_68;
        void* p6;
        if (p4 != nullptr) {
            Unk_1516860_Self_68_60* p5 = p4->field_60;
            if (p5 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p5->vf0()),
                                             Unk_24471b8::Unk_GetType())) {
                p6 = nullptr;
            } else {
                p6 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50);
            }
        } else {
            p6 = nullptr;
        }
        *Unk_15106d0_getField60(static_cast<const Unk_15106d0*>(p6)) = 0;
        p3 = p6;
        Unk_15106e0_setField6c(static_cast<Unk_15106e0*>(p3), 3);
        return true;
    }
}
