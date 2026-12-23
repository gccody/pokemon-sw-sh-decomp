// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_118aee0;
struct Unk_118aee0_arg1;
struct Unk_118aef0;
struct Unk_118aef0_arg1;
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
struct Unk_11864a0_Self_70;
struct Unk_11864a0_Self_a0;
struct Unk_11864a0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x4];
    Unk_11864a0_Self_70* field_70;
    Unk_11864a0_Self_70* field_78;
    u8 _80[0x20];
    Unk_11864a0_Self_a0* field_a0;
    Unk_11864a0_Self_a0* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_11864a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11864a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_11864a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11864a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11864a0_Self, field_a8, 0xa8);
struct Unk_11864a0_Self_a0 {
    u64 _0[0x2];
    bool field_10;
    u8 _11[0x7];
};
PKMN_OFFSET_ASSERT(Unk_11864a0_Self_a0, field_10, 0x10);
struct Unk_11864a0_Self_70_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_11864a0_Self_70_0, field_54, 0x54);
struct Unk_11864a0_Self_70 {
    Unk_11864a0_Self_70_0* field_0;
    u8 _8[0x10];
    u8 field_18;
    u8 _19[0x7];
};
PKMN_OFFSET_ASSERT(Unk_11864a0_Self_70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11864a0_Self_70, field_18, 0x18);
void Unk_1186630(void*);
void Unk_11867f0(void*);
void Unk_1186900(void*);
void Unk_118ac80(void*, void*) __attribute__((visibility("hidden")));
void Unk_118aed0_update() __attribute__((visibility("hidden")));
void Unk_118aee0_set(const Unk_118aee0*, Unk_118aee0_arg1*) __attribute__((visibility("hidden")));
void Unk_118aef0_set(const Unk_118aef0*, Unk_118aef0_arg1*) __attribute__((visibility("hidden")));
void Unk_1186ab0(void*);
void Unk_1186db0(void*);

// 0x71011864a0
void Unk_11864a0(void* a0, u32 a1) {
    Unk_11864a0_Self* self = static_cast<Unk_11864a0_Self*>(a0);
    self->field_68 = a1;
    Unk_1186630(self);
    if (self->field_68 != 1) {
        Unk_11864a0_Self_a0* p0 = self->field_a0;
        Unk_11864a0_Self_a0* p1 = self->field_a8;
        if (p0 != p1) {
            Unk_11864a0_Self_a0* p2 = p0;
            do {
                p2->field_10 = false;
                p2 = p2 + 1;
            } while (p1 != p2);
        }
        Unk_11864a0_Self_70* p3 = self->field_70;
        Unk_11864a0_Self_70* p4 = self->field_78;
        if (p3 != p4) {
            Unk_11864a0_Self_70* p5 = p3;
            do {
                p5->field_18 = 0;
                p5 = p5 + 1;
            } while (p4 != p5);
        }
    }
    Unk_11867f0(self);
    Unk_1186900(self);
    {
        Unk_23d4470_Callable l0(&Unk_118ac80, &Unk_118aed0_update, &Unk_118aee0_set,
                                &Unk_118aef0_set, Unk_Captures<Unk_11864a0_Self*>{self});
        Unk_11864a0_Self_70* p6 = self->field_70;
        Unk_11864a0_Self_70* p7 = self->field_78;
        if (p6 != p7) {
            Unk_11864a0_Self_70* p8 = p6;
            do {
                Unk_11864a0_Self_70_0* p9 = p8->field_0;
                if (p9 != nullptr) {
                    if (__atomic_load_n(&p9->field_54, __ATOMIC_ACQUIRE) != 0 &&
                        p8->field_18 == 0) {
                        Unk_Invoke<void>(&l0, p8);
                    }
                }
                p8 = p8 + 1;
            } while (p7 != p8);
        }
    }
    Unk_1186ab0(self);
    Unk_1186db0(self);
}
