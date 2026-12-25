// Scope: common
#include <types.h>
#include <new>
// A type-erased callable, as Unk_b16c90_Callable
// (src/contents/btl_spot/source/state/Unk_b2a070_Callable.h).
struct Unk_Callable80 {
    template <class F, class I, class D, class C, class M>
    Unk_Callable80(const F& function, I invoke, D dispose, C copy, M move)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        ::new (static_cast<void*>(field_20)) F(function);
        field_0 = reinterpret_cast<u64>(invoke);
        field_8 = reinterpret_cast<void (*)(void*)>(dispose);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    ~Unk_Callable80() {
        if (void (*dispose)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            dispose(field_20);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_23d4470_Callable;
struct Unk_23f4760;
struct Unk_936650;
struct Unk_936660;
struct Unk_e83430;
struct Unk_935460_Self;
struct Unk_935460_Self {
    u64 _0[0x20];
    u8 field_100[0x688];
    u8 field_788;
};
PKMN_OFFSET_ASSERT(Unk_935460_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_935460_Self, field_788, 0x788);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_9364c0(void*) __attribute__((visibility("hidden")));
void Unk_936640_update() __attribute__((visibility("hidden")));
void Unk_936650_set(const Unk_936650*, Unk_936650*) __attribute__((visibility("hidden")));
void Unk_936660_set(const Unk_936660*, Unk_936660*) __attribute__((visibility("hidden")));
void Unk_e83540(Unk_23f4760*, const u64&, const Unk_23d4470_Callable&);
void Unk_e80580(u64, bool, bool);
extern u8 Unk_1f1b580 __attribute__((visibility("hidden")));
extern u8 Unk_1f1b578 __attribute__((visibility("hidden")));
extern u8 Unk_1f1b588 __attribute__((visibility("hidden")));
template <class T, class U>
inline T& Unk_As(const U& value) {
    return *reinterpret_cast<T*>(const_cast<U*>(&value));
}
struct Unk_935460_Capture {
    Unk_935460_Self* field_0;
    bool field_8;
};
inline void Unk_935460_Inline(Unk_935460_Self* self, bool a) {
    Unk_e83540(reinterpret_cast<Unk_23f4760*>(self->field_100),
               *reinterpret_cast<u64*>(&Unk_1f1b588),
               Unk_As<Unk_23d4470_Callable>(Unk_Callable80(Unk_935460_Capture{self, a}, Unk_9364c0,
                                                           Unk_936640_update, Unk_936650_set,
                                                           Unk_936660_set)));
    Unk_e80580(reinterpret_cast<u64>(self), 1, true);
}

// 0x7100935460
void Unk_935460(void* a0, u64 a1, u64 a2) {
    Unk_935460_Self* self = static_cast<Unk_935460_Self*>(a0);
    switch (a2) {
        case 0xfc65d3908de40e72:
            self->field_788 = 1;
            break;
        case 0xa0d6606900701ec5:
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &Unk_1f1b578);
            Unk_935460_Inline(self, true);
            break;
        case 0xffec67181b813a91:
            Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &Unk_1f1b580);
            Unk_935460_Inline(self, false);
            break;
    }
}
