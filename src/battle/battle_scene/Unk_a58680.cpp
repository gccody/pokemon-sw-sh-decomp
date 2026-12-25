// Scope: common
//
// Functions of the battle sequence that change a named joint of a position's objects, the first or
// the second one. Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "battle/battle_scene/Unk_ed32d0.h"

struct Unk_a69460_New {};
Unk_239a418* Unk_a69460(void*, void*, void*, void*);
struct Unk_ede1e0;
void* Unk_982c50(void*);
bool Unk_ede1e0_call(const Unk_ede1e0*, void*, void*);
void Unk_983150(void*, void*, void*);
void Unk_983840(void*, void*, u32);
void Unk_983aa0(void*, void*, u32);
void Unk_983d00(void*, void*, u32);
void Unk_9835f0(void*, u64, void*);
void Unk_a6b070(void*) __attribute__((visibility("hidden")));
void Unk_a6b100_update() __attribute__((visibility("hidden")));
struct Unk_a6b110;
void Unk_a6b110_set(const Unk_a6b110*, Unk_a6b110*) __attribute__((visibility("hidden")));
struct Unk_a6b130;
void Unk_a6b130_set(const Unk_a6b130*, Unk_a6b130*) __attribute__((visibility("hidden")));
void Unk_a6abf0(void*, void*) __attribute__((visibility("hidden")));
void Unk_a6aca0_update() __attribute__((visibility("hidden")));
struct Unk_a6acb0;
void Unk_a6acb0_set(const Unk_a6acb0*, Unk_a6acb0*) __attribute__((visibility("hidden")));
struct Unk_a6acd0;
void Unk_a6acd0_set(const Unk_a6acd0*, Unk_a6acd0*) __attribute__((visibility("hidden")));

struct Unk_ede1d0;
bool Unk_ede1d0_call(const Unk_ede1d0*, void*, void*);
void Unk_9833a0(void*, u64, void*);
void Unk_a6ae30(void*, void*) __attribute__((visibility("hidden")));
void Unk_a6aee0_update() __attribute__((visibility("hidden")));
struct Unk_a6aef0;
void Unk_a6aef0_set(const Unk_a6aef0*, Unk_a6aef0*) __attribute__((visibility("hidden")));
struct Unk_a6af10;
void Unk_a6af10_set(const Unk_a6af10*, Unk_a6af10*) __attribute__((visibility("hidden")));
struct Unk_1f07af0_Vec {
    static constexpr Unk_23c4ef0_Vec Unk_1f07af0 = {{1.0f, 1.0f, 1.0f, 0.0f}};
};
inline float32x4_t Unk_23c4ef0_Mul(float32x4_t a, float32x4_t b) {
    return Unk_23c4ef0_MakeVec(vgetq_lane_f32(a, 0) * vgetq_lane_f32(b, 0),
                               vgetq_lane_f32(a, 1) * vgetq_lane_f32(b, 1),
                               vgetq_lane_f32(a, 2) * vgetq_lane_f32(b, 2));
}

// 0x7100a58680
void Unk_a58680(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    bool first;
    bool second;
    char name[0x20];
    Unk_23c4ef0_Vec arg4;
    Unk_23c4ef0_Vec arg5;
    s32 ease;
    s32 mode;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadBool(seq, &first);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadVec(seq, &arg4);
    Unk_23c4ef0_ReadVec(seq, &arg5);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadS32(seq, &mode);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        for (s32 j = 0; j < 2; j++) {
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke;
            if (j == 0 && first)
                poke = owner->GetPoke(pos);
            else if (j == 1 && second)
                poke = owner->GetSecondPoke(pos);
            if (!poke.m_ptr)
                continue;
            void* joints = Unk_982c50(poke.m_ptr);
            if (!joints)
                continue;
            Unk_23c4ef0_Vec from;
            Unk_23c4ef0_Vec to;
            Unk_23c4ef0_Vec value = {};
            bool found = Unk_ede1e0_call(static_cast<const Unk_ede1e0*>(joints),
                                         Unk_Address(Unk_5cfaf0_Name(name)), &value);
            switch (mode) {
                case 1:
                    from.v = value.v + arg4.v;
                    to.v = value.v + arg5.v;
                    break;
                case 2:
                    if (!found)
                        value = Unk_1f07af0_Vec::Unk_1f07af0;
                    from.v = Unk_23c4ef0_Mul(value.v, arg4.v);
                    to.v = Unk_23c4ef0_Mul(value.v, arg5.v);
                    break;
                default:
                    from = arg4;
                    to = arg5;
                    break;
            }
            if (frames != 0) {
                Unk_23c4ef0_Callable set(&Unk_a6abf0, &Unk_a6aca0_update, &Unk_a6acb0_set,
                                         &Unk_a6acd0_set, [object = poke.m_ptr, name]() {});
                Unk_239a418_Ref<Unk_239a418> object(
                    maker.Unk_a6acf0(owner->field_d8, &set, &from, &to, &frames,
                                     Unk_Address(static_cast<u32>(ease))));
                Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
                list.m_ptr->Unk_142a660(object, 0x40);
            } else {
                Unk_983150(poke.m_ptr, Unk_Address(Unk_5cfad0_Literal(name).Unk_5cfad0()), &to);
            }
        }
    }
}

// 0x7100a58db0
void Unk_a58db0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    bool first;
    bool second;
    char name[0x20];
    f32 arg4;
    f32 arg5;
    s32 ease;
    s32 mode;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadBool(seq, &first);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadF32(seq, &arg4);
    Unk_23c4ef0_ReadF32(seq, &arg5);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadS32(seq, &mode);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        for (s32 j = 0; j < 2; j++) {
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke;
            if (j == 0 && first)
                poke = owner->GetPoke(pos);
            else if (j == 1 && second)
                poke = owner->GetSecondPoke(pos);
            if (!poke.m_ptr)
                continue;
            void* joints = Unk_982c50(poke.m_ptr);
            if (!joints)
                continue;
            f32 from;
            f32 to;
            f32 value = 0.0f;
            bool found = Unk_ede1d0_call(static_cast<const Unk_ede1d0*>(joints),
                                         Unk_Address(Unk_5cfaf0_Name(name)), &value);
            switch (mode) {
                case 1:
                    from = value + arg4;
                    to = value + arg5;
                    break;
                case 2:
                    if (!found)
                        value = 1.0f;
                    from = value * arg4;
                    to = value * arg5;
                    break;
                default:
                    from = arg4;
                    to = arg5;
                    break;
            }
            if (frames != 0) {
                Unk_23c4ef0_Callable set(&Unk_a6ae30, &Unk_a6aee0_update, &Unk_a6aef0_set,
                                         &Unk_a6af10_set, [object = poke.m_ptr, name]() {});
                Unk_239a418_Ref<Unk_239a418> object(
                    maker.Unk_a6af30(owner->field_d8, &set, &from, &to, &frames,
                                     Unk_Address(static_cast<u32>(ease))));
                Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
                list.m_ptr->Unk_142a660(object, 0x40);
            } else {
                Unk_9833a0(
                    poke.m_ptr,
                    reinterpret_cast<u64>(Unk_Address(Unk_5cfad0_Literal(name).Unk_5cfad0())), &to);
            }
        }
    }
}

// 0x7100a594b0
void Unk_a594b0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    bool first;
    bool second;
    char name[0x20];
    bool value;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadBool(seq, &first);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadBool(seq, &value);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        for (s32 j = 0; j < 2; j++) {
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke;
            if (j == 0 && first)
                poke = owner->GetPoke(pos);
            else if (j == 1 && second)
                poke = owner->GetSecondPoke(pos);
            if (!poke.m_ptr)
                continue;
            if (!Unk_982c50(poke.m_ptr))
                continue;
            Unk_9835f0(poke.m_ptr,
                       reinterpret_cast<u64>(Unk_Address(Unk_5cfad0_Literal(name).Unk_5cfad0())),
                       &value);
            if (frames > 0) {
                Unk_23c4ef0_Callable set(&Unk_a6b070, &Unk_a6b100_update, &Unk_a6b110_set,
                                         &Unk_a6b130_set, [object = poke.m_ptr, name]() {});
                Unk_239a418_Ref<Unk_239a418> object(
                    Unk_a69460(Unk_Address(Unk_a69460_New()), owner->field_d8, &set, &frames));
                Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
                list.m_ptr->Unk_142a660(object, 0x40);
            }
        }
    }
}

inline void Unk_983840_Call(void* poke, const Unk_5cfaf0_Name& name, u32 arg2) {
    Unk_983840(poke, const_cast<Unk_5cfaf0_Name*>(&name), arg2);
}
inline void Unk_983aa0_Call(void* poke, const Unk_5cfaf0_Name& name, u32 arg2) {
    Unk_983aa0(poke, const_cast<Unk_5cfaf0_Name*>(&name), arg2);
}
inline void Unk_983d00_Call(void* poke, const Unk_5cfaf0_Name& name, u32 arg2) {
    Unk_983d00(poke, const_cast<Unk_5cfaf0_Name*>(&name), arg2);
}

// How many objects a target has: all of them, or one.
inline s32 Unk_23c4ef0_Count(Unk_23c4ef0_Owner* owner, s32 id) {
    return id == 1 ? owner->Unk_9526f0(true) : 1;
}

template <u32 Kind>
static inline void Unk_23c4ef0_Do983840(void* seq, Unk_23c4ef0_Owner* owner) {
    s32 id;
    bool first;
    bool second;
    char name[0x20];
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadBool(seq, &first);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    s32 count = Unk_23c4ef0_Count(owner, id);
    for (s32 i = 0; i < count; ++i) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        for (s32 j = 0; j < 2; j++) {
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke;
            if (j == 0 && first)
                poke = owner->GetPoke(pos);
            else if (j == 1 && second)
                poke = owner->GetSecondPoke(pos);
            if (!poke.m_ptr)
                continue;
            Unk_983840_Call(poke.m_ptr, name, Kind);
        }
    }
}

template <u32 Kind>
static inline void Unk_23c4ef0_Do983aa0(void* seq, Unk_23c4ef0_Owner* owner) {
    s32 id;
    bool first;
    bool second;
    char name[0x20];
    bool on;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadBool(seq, &first);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadBool(seq, &on);
    s32 count = Unk_23c4ef0_Count(owner, id);
    for (s32 i = 0; i < count; ++i) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        for (s32 j = 0; j < 2; j++) {
            Unk_239a418_Ref<Unk_23c4ef0_Poke> poke;
            if (j == 0 && first)
                poke = owner->GetPoke(pos);
            else if (j == 1 && second)
                poke = owner->GetSecondPoke(pos);
            if (!poke.m_ptr)
                continue;
            if (on)
                Unk_983aa0_Call(poke.m_ptr, name, Kind);
            else
                Unk_983d00_Call(poke.m_ptr, name, Kind);
        }
    }
}

// 0x7100a58b70
void Unk_a58b70(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    Unk_23c4ef0_Do983840<0>(seq, owner);
}

// 0x7100a59270
void Unk_a59270(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    Unk_23c4ef0_Do983840<1>(seq, owner);
}

// 0x7100a599d0
void Unk_a599d0(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    Unk_23c4ef0_Do983840<2>(seq, owner);
}

// 0x7100a59c10
void Unk_a59c10(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    Unk_23c4ef0_Do983aa0<0>(seq, owner);
}

// 0x7100a59f10
void Unk_a59f10(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    Unk_23c4ef0_Do983aa0<1>(seq, owner);
}

// 0x7100a5a210
void Unk_a5a210(void* seq, Unk_23c4ef0_Owner* owner, const u64*) {
    Unk_23c4ef0_Do983aa0<2>(seq, owner);
}
