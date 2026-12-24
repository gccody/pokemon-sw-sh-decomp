// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

struct Unk_239a418;
struct Unk_a67050;
struct Unk_a67050_arg1;
struct Unk_a67080;
struct Unk_a67080_arg1;
struct Unk_a67090;
struct Unk_a67090_arg1;
bool Unk_989260(void*, void*, void*);
void Unk_a67050_set(const Unk_a67050*, const Unk_a67050_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a67070_update() __attribute__((visibility("hidden")));
void Unk_a67080_set(const Unk_a67080*, Unk_a67080_arg1*) __attribute__((visibility("hidden")));
void Unk_a67090_set(const Unk_a67090*, Unk_a67090_arg1*) __attribute__((visibility("hidden")));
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
#include <stdlib.h>
#include <string.h>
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
// A name made from characters.
struct Unk_23c4ef0_CharsName {
    Unk_23c4ef0_CharsName(const char* str, u64 size)
        : field_0(Unk_5cfaf0_Name::Hash(str)), field_8(str), field_10(size), field_18(nullptr) {}
    ~Unk_23c4ef0_CharsName() {
        if (field_18) {
            static_cast<Unk_239a4f8*>(field_18)->vf4();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_2399470* field_18;
};
inline bool Unk_23c4ef0_Find(Unk_23c4ef0_Poke* poke,
                             const Unk_23c4ef0_CharsName& name,
                             Unk_23c4ef0_Vec* out) {
    return Unk_989260(poke, const_cast<Unk_23c4ef0_CharsName*>(&name), out);
}
inline Unk_23c4ef0_Poke* Unk_23c4ef0_At(const Unk_239a418_Ref<Unk_23c4ef0_Group>& group, u64 i) {
    if (i >= group.m_ptr->field_a0.field_8)
        abort();
    return group.m_ptr->field_a0.field_0[i];
}

// 0x7100a44e20
void Unk_a44e20(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    s32 ease;
    char name[0x20];
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_660->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    Unk_239a418_Ref<Unk_23c4ef0_Group> other = owner->field_640->field_8.find(id)->second;
    s32 i = 0;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        Unk_23c4ef0_Vec value;
        if (Unk_23c4ef0_Find(Unk_23c4ef0_At(other, i), Unk_23c4ef0_CharsName(name, strlen(name)),
                             &value)) {
            if (frames != 0) {
                Unk_23c4ef0_Callable set(&Unk_a67050_set, &Unk_a67070_update, &Unk_a67080_set,
                                         &Unk_a67090_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke});
                Unk_239a418_Ref<Unk_239a418> object(maker.Create(owner->field_d8, set,
                                                                 &Unk_23c4ef0_Of(poke)->field_3c0,
                                                                 &value, frames, s32(ease)));
                Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
                list.m_ptr->Unk_142a660(object, 0x40);
            } else {
                Unk_23c4ef0_Of(poke)->field_3c0 = value;
            }
        }
        i++;
    }
}
