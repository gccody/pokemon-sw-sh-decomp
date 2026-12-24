// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

struct Unk_a67280;
struct Unk_a67280_arg1;
struct Unk_a672b0;
struct Unk_a672b0_arg1;
struct Unk_a672c0;
struct Unk_a672c0_arg1;
void Unk_972af0(void*, u32, void*);
float32x4_t Unk_970390(void*);
void Unk_a67280_set(const Unk_a67280*, const Unk_a67280_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a672a0_update() __attribute__((visibility("hidden")));
void Unk_a672b0_set(const Unk_a672b0*, Unk_a672b0_arg1*) __attribute__((visibility("hidden")));
void Unk_a672c0_set(const Unk_a672c0*, Unk_a672c0_arg1*) __attribute__((visibility("hidden")));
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
#include "gflib3/Unk_VectorMath.h"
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

// 0x7100a46670
void Unk_a46670(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    s32 arg2;
    s32 ease;
    f32 size;
    bool axes[3];
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &arg2);
    Unk_23c4ef0_ReadF32(seq, &size);
    Unk_23c4ef0_ReadBool(seq, &axes[0]);
    Unk_23c4ef0_ReadBool(seq, &axes[1]);
    Unk_23c4ef0_ReadBool(seq, &axes[2]);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_660->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    s32 i = 0;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> target = owner->field_548[pos];
        float32x4_t to;
        Unk_972af0(target.m_ptr, arg2, &to);
        f32 length = Unk_Length(Unk_970390(poke) - to) / size;
        float32x4_t scale = Unk_23c4ef0_MakeVec(length, length, length);
        Unk_23c4ef0_Vec value = Unk_23c4ef0_Of(poke)->field_3f0;
        if (axes[0])
            value.v = vsetq_lane_f32(vgetq_lane_f32(scale, 0), value.v, 0);
        if (axes[1])
            value.v = vsetq_lane_f32(vgetq_lane_f32(scale, 1), value.v, 1);
        if (axes[2])
            value.v = vsetq_lane_f32(0.0f, vsetq_lane_f32(vgetq_lane_f32(scale, 2), value.v, 2), 3);
        if (frames != 0) {
            Unk_23c4ef0_Callable set(&Unk_a67280_set, &Unk_a672a0_update, &Unk_a672b0_set,
                                     &Unk_a672c0_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke});
            Unk_239a418_Ref<Unk_239a418> object(maker.Create(
                owner->field_d8, set, &Unk_23c4ef0_Of(poke)->field_3f0, &value, frames, s32(ease)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Of(poke)->field_3f0 = value;
        }
        i++;
    }
}
