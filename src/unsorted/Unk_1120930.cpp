// Scope: common
#include <new>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
extern const Unk_5cfad0_Literal Unk_2419118[];
template <class T>
inline void* Unk_AddressOf(T&& value) {
    return &value;
}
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
struct Unk_1120930_Camp {
    u8 _0[0x358];
    Unk_239a418_Ref<Unk_239a418> field_358;
    u8 _360[0x80];
    Unk_239a418_Ref<Unk_239a418> field_3e0;
};
PKMN_OFFSET_ASSERT(Unk_1120930_Camp, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_1120930_Camp, field_3e0, 0x3e0);
struct Unk_11278f0;
struct Unk_11278f0_arg1;
struct Unk_1127900;
struct Unk_1127900_arg1;
struct Unk_1127ae0;
struct Unk_1127af0;
void Unk_1186160(void*, void*);
void Unk_1127910(void*, void*) __attribute__((visibility("hidden")));
void Unk_1127ad0_update() __attribute__((visibility("hidden")));
void Unk_1127ae0_set(const Unk_1127ae0*, Unk_1127ae0*) __attribute__((visibility("hidden")));
void Unk_1127af0_set(const Unk_1127af0*, Unk_1127af0*) __attribute__((visibility("hidden")));
void Unk_11276f0(void*, void*);
void Unk_1127880_update();
void Unk_11278f0_set(const Unk_11278f0*, Unk_11278f0_arg1*);
void Unk_1127900_set(const Unk_1127900*, Unk_1127900_arg1*);
void Unk_1157ef0(void*, void*);
void Unk_11864a0(void*, u32);
Unk_1120930_Camp* Unk_111ea30(void*);
inline void Unk_1120930_Call(Unk_239a418* view, const Unk_23d4470_Callable& callable) {
    Unk_1157ef0(view, Unk_AddressOf(Unk_23d4470_Callable(
                          &Unk_11276f0, &Unk_1127880_update, &Unk_11278f0_set, &Unk_1127900_set,
                          Unk_Captures<const Unk_23d4470_Callable*>{&callable})));
}
inline void Unk_1120930_SetOwner(Unk_239a418* part, Unk_239a418_Ref<Unk_27771c8> owner) {
    Unk_1186160(part, &owner);
}
inline Unk_239a418_Ref<Unk_239a418> Unk_1120930_PartOf(const Unk_1120930_Camp* camp) {
    if (camp->field_3e0.m_ptr == nullptr)
        return Unk_239a418_Ref<Unk_239a418>();
    return camp->field_3e0;
}

// 0x7101120930
void Unk_1120930(void* a0, void* a1, u32 a2) {
    Unk_239a418_Ref<Unk_27771c8>* owner = static_cast<Unk_239a418_Ref<Unk_27771c8>*>(a1);
    Unk_1120930_Camp* camp = Unk_111ea30(a0);
    Unk_239a418_Ref<Unk_239a418> view = camp->field_358;
    if (a2 == 1) {
        if (Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(owner->m_ptr, {})) {
            const Unk_1132310_Key key = Unk_1139900_Key(Unk_1306f20(Unk_2419118[2]));
            Unk_1131f60(found, key, 0.0f);
        }
    }
    {
        Unk_239a418_Ref<Unk_239a418> part = camp->field_3e0;
        Unk_1120930_SetOwner(part.m_ptr, *owner);
    }
    Unk_1120930_Call(
        view.m_ptr,
        Unk_23d4470_Callable(
            &Unk_1127910, &Unk_1127ad0_update, &Unk_1127ae0_set, &Unk_1127af0_set,
            Unk_Captures<Unk_239a418_Ref<Unk_27771c8>*, Unk_1120930_Camp**>{owner, &camp}));
    Unk_239a418_Ref<Unk_239a418> part = Unk_1120930_PartOf(camp);
    Unk_11864a0(part.m_ptr, a2);
}
