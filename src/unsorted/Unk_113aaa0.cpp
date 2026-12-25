// Scope: common
#include <new>

#include <types.h>

#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_1108730;
struct Unk_113e780;
struct Unk_113e790;
struct Unk_762930;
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
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}
struct Unk_113aaa0_Self {
    u8 _0[0x850];
    bool field_850;
    u8 _851[0x43];
    bool field_894;
};
PKMN_OFFSET_ASSERT(Unk_113aaa0_Self, field_850, 0x850);
PKMN_OFFSET_ASSERT(Unk_113aaa0_Self, field_894, 0x894);
bool Unk_1139c30(const Unk_1139f10_Self*);
void* Unk_1108730_getField58(const Unk_1108730*);
void Unk_116f5b0(void*);
u32 Unk_762930_call(const Unk_762930*);
void Unk_113e410(void*) __attribute__((visibility("hidden")));
void Unk_113e520_update() __attribute__((visibility("hidden")));
void Unk_113e780_set(const Unk_113e780*, Unk_113e780*) __attribute__((visibility("hidden")));
void Unk_113e790_set(const Unk_113e790*, Unk_113e790*) __attribute__((visibility("hidden")));
bool Unk_11443c0(void*, u32);
u32 Unk_1108720_call(const Unk_1108720*);
u32 Unk_1108740(void*);
u32 Unk_1108a50(void*);
void Unk_1108a80(void*, s32);
void Unk_136e8b0(u32);
u32 Unk_1108c50(void*);
void Unk_1131f60(Unk_2419ad0*, Unk_1132310_Key, f32);
const Unk_5cfad0_Literal* Unk_1164e80(s32);
void Unk_1128e40(void*);
void Unk_1129060(const Unk_5cfaf0_Name&, Unk_239a418*);

// 0x710113aaa0
void Unk_113aaa0(Unk_1139f10_Self* self, u32 a1) {
    const bool ready = Unk_1139c30(self);
    if (a1 <= 2 && ready) {
        void* r1 = Unk_1108730_getField58(reinterpret_cast<const Unk_1108730*>(self->field_710));
        Unk_116f5b0(Unk_Temporary(Unk_23d4470_Callable(
            &Unk_113e410, &Unk_113e520_update, &Unk_113e780_set, &Unk_113e790_set,
            Unk_Captures<void*, u32>{r1, Unk_762930_call(static_cast<const Unk_762930*>(r1))})));
    }
    if (Unk_11443c0(Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(self)), a1))
        return;
    const u32 before = Unk_1108720_call(self->field_710);
    const u32 level = Unk_1108740(self->field_710);
    const u32 count = Unk_1108a50(self->field_710);
    Unk_1108a80(self->field_710, a1);
    if (Unk_1108a50(self->field_710) > count) {
        reinterpret_cast<Unk_113aaa0_Self*>(self)->field_894 = false;
        reinterpret_cast<Unk_113aaa0_Self*>(self)->field_850 = false;
        if (Unk_1139c30(self))
            Unk_136e8b0(0xc);
    }
    Unk_2419ad0* found = Unk_59bee0<Unk_2419ad0>(Unk_1139900_Owner(self), {});
    if (found == nullptr)
        return;
    if (level < Unk_1108740(self->field_710) && Unk_1139c30(self)) {
        const u32 index = Unk_1108c50(self->field_710);
        if (index != 0x15)
            Unk_1131f60(found, Unk_1139900_KeyOf(index), 0.0f);
        Unk_1128e40(Unk_Temporary(Unk_1164e80(Unk_1108740(self->field_710))->Unk_5cfad0()));
    } else if (before < Unk_1108720_call(self->field_710)) {
        Unk_1131f60(found, Unk_1139900_KeyOf(8), 0.0f);
        Unk_1129060(Unk_5cfaf0_Name("Play_Camp_ClosenessUp"), self);
    }
}
