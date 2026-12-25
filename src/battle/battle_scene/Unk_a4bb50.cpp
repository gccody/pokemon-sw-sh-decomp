// Scope: common
//
// Functions of the battle sequence that attach a group's objects to another group's, one by one.
// Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

void Unk_972670(void*);
void Unk_974b60(void*);
void Unk_974bd0(void*, void*, void*, void*, bool, bool, bool, f32, f32);
struct Unk_9747e0_Self;
struct Unk_9747e0_Arg1;
struct Unk_9747e0_Arg2_0;
void Unk_9747e0(Unk_9747e0_Self*,
                Unk_9747e0_Arg1*,
                Unk_9747e0_Arg2_0**,
                bool,
                bool,
                bool,
                f32,
                f32);

inline Unk_239a418_Ref<Unk_23c4ef0_Group> Unk_23c4ef0_Find(Unk_23c4ef0_Groups* groups, s32 id) {
    return groups->field_8.find(id)->second;
}

// Both take their target as a reference.
inline void Unk_974bd0_Call(Unk_23c4ef0_Poke* poke,
                            void* heap,
                            Unk_239a418_Ref<Unk_23c4ef0_Poke> target,
                            char* joint,
                            bool arg4,
                            bool arg5,
                            bool arg6) {
    Unk_974bd0(poke, heap, &target, joint, arg4, arg5, arg6, 0.0f, 0.0f);
}
inline void Unk_9747e0_Call(Unk_23c4ef0_Poke* poke,
                            void* heap,
                            Unk_239a418_Ref<Unk_23c4ef0_Poke> target,
                            bool arg3,
                            bool arg4,
                            bool arg5) {
    Unk_9747e0(reinterpret_cast<Unk_9747e0_Self*>(poke), static_cast<Unk_9747e0_Arg1*>(heap),
               reinterpret_cast<Unk_9747e0_Arg2_0**>(&target), arg3, arg4, arg5, 0.0f, 0.0f);
}

// 0x7100a4bb50
void Unk_a4bb50(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 id;
    char joint[0x20];
    bool arg1;
    bool arg2;
    bool arg3;
    Unk_23c4ef0_Vec position;
    Unk_23c4ef0_Vec rotation;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, joint, sizeof(joint), 1);
    Unk_23c4ef0_ReadBool(seq, &arg1);
    Unk_23c4ef0_ReadBool(seq, &arg2);
    Unk_23c4ef0_ReadBool(seq, &arg3);
    Unk_23c4ef0_ReadVec(seq, &position);
    Unk_23c4ef0_ReadVec(seq, &rotation);
    void* heap = owner->field_d8;
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_640->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    if (id == -1) {
        for (Unk_23c4ef0_Poke* poke : group.m_ptr->field_a0)
            Unk_972670(poke);
    } else {
        Unk_239a418_Ref<Unk_23c4ef0_Group> targets = owner->field_640->field_8.find(id)->second;
        u64 i = 0;
        for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
            Unk_974bd0_Call(poke, heap,
                            Unk_239a418_Ref<Unk_23c4ef0_Poke>(targets.m_ptr->field_a0[i]), joint,
                            arg1, arg2, arg3);
            poke->field_3d0 = position;
            poke->field_450 = rotation;
            i++;
        }
    }
}

// 0x7100a50740
void Unk_a50740(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 model;
    s32 id;
    char joint[0x20];
    bool arg1;
    bool arg2;
    bool arg3;
    Unk_23c4ef0_Vec position;
    Unk_23c4ef0_Vec rotation;
    Unk_23c4ef0_ReadS32(seq, &model);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, joint, sizeof(joint), 1);
    Unk_23c4ef0_ReadBool(seq, &arg1);
    Unk_23c4ef0_ReadBool(seq, &arg2);
    Unk_23c4ef0_ReadBool(seq, &arg3);
    Unk_23c4ef0_ReadVec(seq, &position);
    Unk_23c4ef0_ReadVec(seq, &rotation);
    void* heap = owner->field_d8;
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        Unk_23c4ef0_Find(owner->field_6a0, Unk_23c4ef0_GetCmd(cmd)->field_10);
    if (model == 0) {
        if (id == -1) {
            for (Unk_23c4ef0_Poke* poke : group.m_ptr->field_a0)
                Unk_974b60(poke);
        } else {
            Unk_239a418_Ref<Unk_23c4ef0_Group> targets = Unk_23c4ef0_Find(owner->field_660, id);
            u64 i = 0;
            for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
                Unk_9747e0_Call(poke, heap,
                                Unk_239a418_Ref<Unk_23c4ef0_Poke>(targets.m_ptr->field_a0[i]), arg1,
                                arg2, arg3);
                poke->field_3d0 = position;
                poke->field_450 = rotation;
                i++;
            }
        }
    } else {
        if (id == -1) {
            for (Unk_23c4ef0_Poke* poke : group.m_ptr->field_a0)
                Unk_972670(poke);
        } else {
            Unk_239a418_Ref<Unk_23c4ef0_Group> targets = Unk_23c4ef0_Find(owner->field_640, id);
            u64 i = 0;
            for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
                Unk_974bd0_Call(poke, heap,
                                Unk_239a418_Ref<Unk_23c4ef0_Poke>(targets.m_ptr->field_a0[i]),
                                joint, arg1, arg2, arg3);
                poke->field_3d0 = position;
                poke->field_450 = rotation;
                i++;
            }
        }
    }
}
