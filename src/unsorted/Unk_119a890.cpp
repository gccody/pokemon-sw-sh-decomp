// Scope: common
#include <new>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_241df40.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// The entry list an owner holds.
inline Unk_2419ad0* Unk_Find2419ad0(Unk_27771c8* owner) {
    return Unk_59bee0<Unk_2419ad0>(owner, {});
}
struct Unk_119a890_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_119a890_Callable(const Unk_119a890_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_119a890_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
    }
    Unk_119a890_Callable& operator=(const Unk_119a890_Callable& other) {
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
    ~Unk_119a890_Callable() {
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
void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
void Unk_1129060(const Unk_5cfaf0_Name&, Unk_239a418*);
void Unk_116f1d0(void*, u32);
struct Unk_1108720;
struct Unk_1134fa0;
struct Unk_119a890_Target {
    u8 _0[0x58];
    void* field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_119a890_Target, field_58, 0x58);
struct Unk_119ba10;
struct Unk_119ba10_arg1;
struct Unk_119ba20;
struct Unk_119ba20_arg1;
void Unk_1167780(void*, u64, void*);
void Unk_119b9f0(const u32*, u32**) __attribute__((visibility("hidden")));
void Unk_119ba00_update() __attribute__((visibility("hidden")));
void Unk_119ba10_set(const Unk_119ba10*, Unk_119ba10_arg1*) __attribute__((visibility("hidden")));
void Unk_119ba20_set(const Unk_119ba20*, Unk_119ba20_arg1*) __attribute__((visibility("hidden")));
u32 Unk_1108980(void*);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
Unk_239a418_Ref<Unk_27771c8> Unk_113a4d0(const Unk_1139f10_Self*);
Unk_239a418_Ref<Unk_27771c8> Unk_11633e0(Unk_241b640*);
void Unk_116f1c0_call(void*);
inline void Unk_119a890_Start(Unk_119a890_Target* target, u32 state) {
    Unk_1167780(
        target->field_58, target->field_60,
        Unk_Temporary(Unk_119a890_Callable(&Unk_119b9f0, &Unk_119ba00_update, &Unk_119ba10_set,
                                           &Unk_119ba20_set, Unk_Captures<u32>{state})));
}

// 0x710119a890
Unk_1f2da68_Value Unk_119a890(void* a0) {
    Unk_239a418_Ref<Unk_27771c8> target =
        Unk_113a4d0(static_cast<Unk_1139f10_Self*>(Unk_1197110(static_cast<Unk_241b640*>(a0))));
    if (target.m_ptr == nullptr)
        return {0x2e9553e24ac8ffca, 0};
    Unk_119a890_Start(reinterpret_cast<Unk_119a890_Target*>(target.m_ptr), 2);
    if (Unk_2419ad0* found = Unk_Find2419ad0(Unk_11633e0(static_cast<Unk_241b640*>(a0)).m_ptr)) {
        const Unk_1132310_Key key = Unk_1139900_Key(Unk_1306f20(Unk_2419d80[6]));
        Unk_1131f60(found, key, 0.0f);
    }
    Unk_1129060(Unk_5cfaf0_Name("Play_Camp_Rush"), Unk_1197110(static_cast<Unk_241b640*>(a0)));
    Unk_1129060(Unk_5cfaf0_Name("@Play_Camp_Race"), Unk_1197110(static_cast<Unk_241b640*>(a0)));
    switch (Unk_1108980(*Unk_1134fa0_getField710Ptr(
        reinterpret_cast<Unk_1134fa0*>(Unk_1197110(static_cast<Unk_241b640*>(a0)))))) {
        case 3:
            Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(a0)), 4);
            break;
        case 2:
            Unk_116f1d0(Unk_1197210(static_cast<Unk_241b640*>(a0)), 6);
            break;
        default:
            Unk_116f1c0_call(Unk_1197210(static_cast<Unk_241b640*>(a0)));
            break;
    }
    return {0xf558f8e2bb3cbd0a, 0};
}
