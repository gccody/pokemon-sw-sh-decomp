// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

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

// 0x7100a5bf20
void Unk_a5bf20(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_23c4ef0_Params params;
    s32 id;
    s32 target;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &target);
    Unk_23c4ef0_ReadS32(seq, &params.field_8);
    Unk_23c4ef0_ReadVec(seq, &params.field_10);
    Unk_23c4ef0_ReadS32(seq, &params.field_20);
    Unk_23c4ef0_ReadBool(seq, &params.field_28);
    Unk_23c4ef0_ReadBool(seq, &params.field_29);
    Unk_23c4ef0_ReadBool(seq, &params.field_2a);
    Unk_23c4ef0_ReadBool(seq, &params.field_2b);
    Unk_23c4ef0_ReadBool(seq, &params.field_2c);
    Unk_23c4ef0_ReadS32(seq, &params.field_24);
    Unk_23c4ef0_ReadBool(seq, &params.field_2d);
    Unk_23c4ef0_ReadBool(seq, &params.field_2e);
    Unk_23c4ef0_ReadBool(seq, &params.field_2f);
    s32 n = 1;
    if (id == 10)
        n = owner->Unk_9526f0(true);
    for (s32 i = 0; i < n; i++) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke = owner->Unk_961f10(id, i);
        if (!poke.m_ptr)
            continue;
        params.field_0 = owner->Unk_952670(target, 0);
        params.field_4 = owner->Unk_9606c0(target);
        owner->Unk_961180(poke, frames, &params, true);
    }
}
