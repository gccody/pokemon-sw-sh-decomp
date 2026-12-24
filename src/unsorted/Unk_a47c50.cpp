// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

struct Unk_a67560;
struct Unk_a67560_arg1;
struct Unk_a67590;
struct Unk_a67590_arg1;
struct Unk_a675a0;
struct Unk_a675a0_arg1;
struct Unk_a675d0;
struct Unk_a675d0_arg1;
struct Unk_a675e0;
struct Unk_a675e0_arg1;
struct Unk_a67610;
struct Unk_a67610_arg1;
struct Unk_a67620;
struct Unk_a67620_arg1;
void Unk_a67560_set(const Unk_a67560*, const Unk_a67560_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a67580_update() __attribute__((visibility("hidden")));
void Unk_a67590_set(const Unk_a67590*, Unk_a67590_arg1*) __attribute__((visibility("hidden")));
void Unk_a675a0_set(const Unk_a675a0*, Unk_a675a0_arg1*) __attribute__((visibility("hidden")));
void Unk_a675b0(void*) __attribute__((visibility("hidden")));
void Unk_a675c0_update() __attribute__((visibility("hidden")));
void Unk_a675d0_set(const Unk_a675d0*, Unk_a675d0_arg1*) __attribute__((visibility("hidden")));
void Unk_a675e0_set(const Unk_a675e0*, Unk_a675e0_arg1*) __attribute__((visibility("hidden")));
void Unk_a675f0(void*) __attribute__((visibility("hidden")));
void Unk_a67600_update() __attribute__((visibility("hidden")));
void Unk_a67610_set(const Unk_a67610*, Unk_a67610_arg1*) __attribute__((visibility("hidden")));
void Unk_a67620_set(const Unk_a67620*, Unk_a67620_arg1*) __attribute__((visibility("hidden")));
struct Unk_23c4ef0_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23c4ef0_Callable(const Unk_23c4ef0_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23c4ef0_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_23c4ef0_Callable& operator=(const Unk_23c4ef0_Callable& other) {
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
    ~Unk_23c4ef0_Callable() {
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
struct Unk_New {
    Unk_239a418*
    Unk_a66000(void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, u64, u64);
};
inline void* Unk_Address(void* const& value) {
    return const_cast<void**>(&value);
}
template <class... Args>
inline Unk_239a418* Unk_23c4ef0_Create(Args... args) {
    Unk_New maker;
    return maker.Unk_a66000(args...);
}

// 0x7100a47c50
void Unk_a47c50(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    f32 arg1;
    f32 arg2;
    f32 arg3;
    f32 arg4;
    s32 arg5;
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadF32(seq, &arg2);
    Unk_23c4ef0_ReadF32(seq, &arg3);
    Unk_23c4ef0_ReadF32(seq, &arg4);
    Unk_23c4ef0_ReadS32(seq, &arg5);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_660->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        Unk_23c4ef0_Callable set1(&Unk_a67560_set, &Unk_a67580_update, &Unk_a67590_set,
                                  &Unk_a675a0_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke});
        Unk_23c4ef0_Callable set2(&Unk_a675b0, &Unk_a675c0_update, &Unk_a675d0_set, &Unk_a675e0_set,
                                  Unk_Captures<Unk_23c4ef0_Poke*>{poke});
        Unk_23c4ef0_Callable set3(&Unk_a675f0, &Unk_a67600_update, &Unk_a67610_set, &Unk_a67620_set,
                                  Unk_Captures<Unk_23c4ef0_Poke*>{poke});
        Unk_239a418_Ref<Unk_239a418> object(Unk_23c4ef0_Create(
            owner->field_d8, &owner, Unk_Address(static_cast<void*>(owner->field_d8)), &set1, &set2,
            &set3, &arg1, reinterpret_cast<u64>(&arg2), reinterpret_cast<u64>(&arg3),
            reinterpret_cast<u64>(&arg4), reinterpret_cast<u64>(&frames),
            reinterpret_cast<u64>(&arg5)));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}
