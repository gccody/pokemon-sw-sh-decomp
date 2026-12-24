// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

struct Unk_239a418;
struct Unk_971650_Matrix4;
struct Unk_976120_Result;
struct Unk_a671e0;
struct Unk_a671e0_arg1;
struct Unk_a67210;
struct Unk_a67210_arg1;
struct Unk_a67220;
struct Unk_a67220_arg1;
struct Unk_cfa610_Model;
Unk_976120_Result* Unk_976120(void*, void*);
void Unk_612f70(Unk_cfa610_Model*, s32);
Unk_971650_Matrix4 Unk_971650(void*, float32x4_t);
void Unk_962150(u64, void*, void*, void*, bool);
void Unk_a671e0_set(const Unk_a671e0*, const Unk_a671e0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a67200_update() __attribute__((visibility("hidden")));
void Unk_a67210_set(const Unk_a67210*, Unk_a67210_arg1*) __attribute__((visibility("hidden")));
void Unk_a67220_set(const Unk_a67220*, Unk_a67220_arg1*) __attribute__((visibility("hidden")));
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
struct Unk_971650_Matrix4 {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
struct Unk_976120_Result_120 {
    u8 _0[0x1b8];
    void* field_1b8;
};
struct Unk_976120_Result_128 {
    u8 _0[0x40];
    s32 field_40;
};
struct Unk_976120_Result {
    u8 _0[0x120];
    Unk_976120_Result_120* field_120;
    Unk_976120_Result_128* field_128;
};
struct Unk_971650_Joint {
    u8 _0[0xd0];
    float32x4_t field_d0;
    u8 _e0[0x50];
};
inline const float32x4_t* Unk_23c4ef0_Ptr(const float32x4_t& v) {
    return &v;
}
inline Unk_976120_Result* Unk_23c4ef0_Find(Unk_23c4ef0_Poke* poke, const Unk_5cfaf0_Name& name) {
    return Unk_976120(poke, const_cast<Unk_5cfaf0_Name*>(&name));
}
inline void Unk_23c4ef0_Set440(Unk_23c4ef0_Poke* poke, const Unk_23c4ef0_Vec& v) {
    Unk_23c4ef0_Of(poke)->field_440 = v;
}
inline void Unk_23c4ef0_Set440b(Unk_23c4ef0_Poke* poke, Unk_23c4ef0_Poke* v) {
    Unk_23c4ef0_Of(poke)->field_440 = Unk_23c4ef0_Of(v)->field_440;
}
// Where a joint is.
inline float32x4_t Unk_23c4ef0_JointPos(const Unk_239a418_Ref<Unk_23c4ef0_Poke>& poke,
                                        Unk_976120_Result* joint) {
    Unk_976120_Result_120* model = joint->field_120;
    s32 index = joint->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    return Unk_971650(poke.m_ptr, static_cast<Unk_971650_Joint*>(model->field_1b8)[index].field_d0)
        .field_30;
}

// 0x7100a45f70
void Unk_a45f70(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    char name[0x20];
    s32 ease;
    f32 arg1;
    bool arg2;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadF32(seq, &arg1);
    Unk_23c4ef0_ReadBool(seq, &arg2);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_660->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    Unk_239a418_Ref<Unk_23c4ef0_Poke> first = owner->Unk_961f10(id, 0);
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> target = owner->Unk_961f10(id, 0);
        if (!target.m_ptr)
            continue;
        Unk_976120_Result* joint = Unk_23c4ef0_Find(target.m_ptr, name);
        if (joint == nullptr)
            continue;
        float32x4_t pos = Unk_23c4ef0_JointPos(target, joint);
        Unk_23c4ef0_Vec value = Unk_23c4ef0_Of(poke)->field_440;
        Unk_962150(reinterpret_cast<u64>(owner), &Unk_23c4ef0_Of(poke)->field_3c0, &pos, &value,
                   arg2);
        if (frames != 0) {
            Unk_23c4ef0_Callable set(&Unk_a671e0_set, &Unk_a67200_update, &Unk_a67210_set,
                                     &Unk_a67220_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke});
            Unk_239a418_Ref<Unk_239a418> object(maker.Create(
                owner->field_d8, set, &Unk_23c4ef0_Of(poke)->field_440, &value, frames, s32(ease)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Of(poke)->field_440 = value;
        }
    }
}
