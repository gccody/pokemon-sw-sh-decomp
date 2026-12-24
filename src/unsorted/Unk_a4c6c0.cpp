// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

struct Unk_a68500;
struct Unk_a68500_arg1;
struct Unk_a68530;
struct Unk_a68530_arg1;
struct Unk_a68540;
struct Unk_a68540_arg1;
struct Unk_a68550;
struct Unk_a68550_arg1;
struct Unk_a68580;
struct Unk_a68580_arg1;
struct Unk_a68590;
struct Unk_a68590_arg1;
void Unk_a68500_set(const Unk_a68500*, const Unk_a68500_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a68520_update() __attribute__((visibility("hidden")));
void Unk_a68530_set(const Unk_a68530*, Unk_a68530_arg1*) __attribute__((visibility("hidden")));
void Unk_a68540_set(const Unk_a68540*, Unk_a68540_arg1*) __attribute__((visibility("hidden")));
void Unk_a68550_set(const Unk_a68550*, const Unk_a68550_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a68570_update() __attribute__((visibility("hidden")));
void Unk_a68580_set(const Unk_a68580*, Unk_a68580_arg1*) __attribute__((visibility("hidden")));
void Unk_a68590_set(const Unk_a68590*, Unk_a68590_arg1*) __attribute__((visibility("hidden")));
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
    Unk_239a418* Unk_a67370(void*, void*, void*, void*, void*, void*, void*);
};

// 0x7100a4c6c0
void Unk_a4c6c0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    f32 arg1;
    Unk_23c4ef0_Vec arg2;
    u8 arg3;
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadVec(seq, &arg2);
    Unk_140bd40(seq, &arg3, 1);
    Unk_23c4ef0_Light* light = *(arg3 == 1 ? &owner->field_4c8 : &owner->field_4a8);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_640->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        Unk_23c4ef0_Callable set1(&Unk_a68500_set, &Unk_a68520_update, &Unk_a68530_set,
                                  &Unk_a68540_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke});
        Unk_23c4ef0_Callable set2(&Unk_a68550_set, &Unk_a68570_update, &Unk_a68580_set,
                                  &Unk_a68590_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke});
        Unk_239a418_Ref<Unk_239a418> object(
            maker.Unk_a67370(owner->field_d8, &light, &set1, &set2, &arg1, &arg2, &frames));
        Unk_239a418_Ref<Unk_23c4ef0_List> list =
            *reinterpret_cast<Unk_239a418_Ref<Unk_23c4ef0_List>*>(owner->_540);
        list.m_ptr->Unk_142a660(object, 0x60);
    }
}
