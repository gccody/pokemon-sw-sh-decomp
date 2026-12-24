// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

void Unk_140beb0(void*, s32, bool);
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

// 0x7100a5f360
void Unk_a5f360(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 to[6];
    s32 counts[6];
    Unk_23c4ef0_ReadS32(seq, &to[0]);
    Unk_23c4ef0_ReadS32(seq, &counts[0]);
    Unk_23c4ef0_ReadS32(seq, &to[1]);
    Unk_23c4ef0_ReadS32(seq, &counts[1]);
    Unk_23c4ef0_ReadS32(seq, &to[2]);
    Unk_23c4ef0_ReadS32(seq, &counts[2]);
    Unk_23c4ef0_ReadS32(seq, &to[3]);
    Unk_23c4ef0_ReadS32(seq, &counts[3]);
    Unk_23c4ef0_ReadS32(seq, &to[4]);
    Unk_23c4ef0_ReadS32(seq, &counts[4]);
    Unk_23c4ef0_ReadS32(seq, &to[5]);
    Unk_23c4ef0_ReadS32(seq, &counts[5]);
    if (to[owner->field_1760] != 0) {
        owner->field_4e8->field_71 = true;
        Unk_140beb0(seq, to[owner->field_1760], true);
        owner->field_4e8->field_71 = false;
    }
    static_cast<Unk_23c4ef0_Sequence*>(seq)->field_184 = counts[owner->field_1760];
}
