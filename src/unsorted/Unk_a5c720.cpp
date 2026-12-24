// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

struct Unk_a6bbb0;
struct Unk_a6bbb0_arg1;
struct Unk_a6bbe0;
struct Unk_a6bbe0_arg1;
struct Unk_a6bbf0;
struct Unk_a6bbf0_arg1;
void Unk_a6bbb0_set(const Unk_a6bbb0*, const Unk_a6bbb0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a6bbd0_update() __attribute__((visibility("hidden")));
void Unk_a6bbe0_set(const Unk_a6bbe0*, Unk_a6bbe0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6bbf0_set(const Unk_a6bbf0*, Unk_a6bbf0_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a654d0(void*, void*, void*, void*, void*, void*, void*);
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

// Starts what moves a value to another, a step a frame.
struct Unk_23c4ef0_Unk_a654d0 {
    Unk_239a418* Create(void* allocator,
                        const Unk_23c4ef0_Callable& set,
                        const void* from,
                        const void* to,
                        const s32& frames,
                        s32&& ease) {
        return Unk_a654d0(this, allocator, const_cast<Unk_23c4ef0_Callable*>(&set),
                          const_cast<void*>(from), const_cast<void*>(to), const_cast<s32*>(&frames),
                          &ease);
    }
};
// A position's object: what the sequences move.
struct Unk_23c4ef0_Placed {
    u8 _0[0x3c0];
    Unk_23c4ef0_Vec field_3c0;
    u8 _3d0[0x3f0 - 0x3d0];
    Unk_23c4ef0_Vec field_3f0;
    u8 _400[0x440 - 0x400];
    Unk_23c4ef0_Vec field_440;
    Unk_23c4ef0_Vec field_450;
};
inline Unk_23c4ef0_Placed* Unk_23c4ef0_Of(Unk_23c4ef0_Poke* poke) {
    return reinterpret_cast<Unk_23c4ef0_Placed*>(poke);
}

// 0x7100a5c720
void Unk_a5c720(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_23c4ef0_Vec arg1;
    s32 id;
    s32 ease;
    bool arg2;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadVec(seq, &arg1);
    Unk_23c4ef0_ReadBool(seq, &arg2);
    Unk_23c4ef0_ReadS32(seq, &ease);
    s32 n = 1;
    if (id == 10)
        n = owner->Unk_9526f0(true);
    for (s32 i = 0; i < n; i++) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->Unk_961f10(id, i);
        Unk_23c4ef0_Vec value = arg1;
        if (!poke.m_ptr)
            continue;
        if (arg2)
            value.v = value.v + Unk_23c4ef0_Of(poke.m_ptr)->field_440.v;
        if (frames != 0) {
            Unk_23c4ef0_Callable set(&Unk_a6bbb0_set, &Unk_a6bbd0_update, &Unk_a6bbe0_set,
                                     &Unk_a6bbf0_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
            Unk_239a418_Ref<Unk_239a418> object(maker.Create(owner->field_d8, set,
                                                             &Unk_23c4ef0_Of(poke.m_ptr)->field_440,
                                                             &value, frames, s32(ease)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Of(poke.m_ptr)->field_440 = value;
        }
    }
}
