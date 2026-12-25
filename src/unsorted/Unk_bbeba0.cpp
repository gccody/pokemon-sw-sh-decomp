// Scope: common
#include <types.h>
#include <new>
struct Unk_15b7a70;
struct Unk_15b8290;
struct Unk_23f4660;
struct Unk_6a4d50;
struct Unk_bbfe70;
struct Unk_bbfe80;
struct Unk_bbff20;
struct Unk_bbff20_arg1;
struct Unk_bbff30;
struct Unk_bbff30_arg1;
struct Unk_e807f0;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_23d3130 {
    void Unk_ba7290(bool);
};
struct Unk_bbeba0_Self {
    u64 _0[0x32];
    u32 field_190;
    u8 _194[0x4];
    Unk_23d3130* field_198;
    void* field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_bbeba0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_bbeba0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_bbeba0_Self, field_1a0, 0x1a0);
struct Unk_bbeba0_S0 {
    u64 _0[0x1];
};
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e80580(u64, bool, bool);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
u64 Unk_6a4d50_getFieldb0(const Unk_6a4d50*);
void Unk_15b7a70_set(Unk_15b7a70*);
bool Unk_1647e00(u64, void*);
u64 Unk_15b8290_get(const Unk_15b8290*);
void Unk_bad700(void*, void*, void*, void*);
void Unk_bbfd30(void*, void*, void*) __attribute__((visibility("hidden")));
void Unk_bbfe60_update() __attribute__((visibility("hidden")));
void Unk_bbfe70_set(const Unk_bbfe70*, Unk_bbfe70*) __attribute__((visibility("hidden")));
void Unk_bbfe80_set(const Unk_bbfe80*, Unk_bbfe80*) __attribute__((visibility("hidden")));
void Unk_bbfe90(void*) __attribute__((visibility("hidden")));
void Unk_bbff10_update() __attribute__((visibility("hidden")));
void Unk_bbff20_set(const Unk_bbff20*, Unk_bbff20_arg1*) __attribute__((visibility("hidden")));
void Unk_bbff30_set(const Unk_bbff30*, Unk_bbff30_arg1*) __attribute__((visibility("hidden")));
extern void* Unk_2778bf8;

// 0x7100bbeba0
void Unk_bbeba0(void* a0) {
    Unk_bbeba0_Self* self = static_cast<Unk_bbeba0_Self*>(a0);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_198), 1);
    self->field_198->Unk_ba7290(false);
    Unk_e80580(reinterpret_cast<u64>(self->field_198), 0, true);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_1a0), 0);
    Unk_e806b0(static_cast<Unk_23f4660*>(self->field_1a0), true, true);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_1a0), false);
    void* p0 = Unk_2778bf8;
    if (p0 != nullptr) {
        u64 r0 = Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(p0));
        if (r0 != 0) {
            Unk_bbeba0_S0 l0;
            Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&l0));
            if (Unk_1647e00(r0, &l0)) {
                u64 r1 = Unk_15b8290_get(reinterpret_cast<const Unk_15b8290*>(&l0));
                u64 l1;
                {
                    u64 key = r1;
                    Unk_bad700(self->field_1a0, &key,
                               Unk_Temporary(Unk_23d4470_Callable(
                                   &Unk_bbfd30, &Unk_bbfe60_update, &Unk_bbfe70_set,
                                   &Unk_bbfe80_set, Unk_Captures<Unk_bbeba0_Self*, u64>{self, r1})),
                               Unk_Temporary(Unk_23d4470_Callable(
                                   &Unk_bbfe90, &Unk_bbff10_update, &Unk_bbff20_set,
                                   &Unk_bbff30_set, Unk_Captures<Unk_bbeba0_Self*>{self})));
                }
                self->field_190 = 3;
                return;
            } else {
                self->field_190 = 1;
                return;
            }
        } else {
            self->field_190 = 1;
            return;
        }
    }
    self->field_190 = 1;
}
