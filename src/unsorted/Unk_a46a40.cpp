// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

void Unk_974bd0(void*, void*, void*, void*, bool, bool, bool, f32, f32);
void Unk_972670(void*);
#include <stdlib.h>
// A position's object: what the sequences move.
struct Unk_23c4ef0_Placed {
    u8 _0[0x3c0];
    Unk_23c4ef0_Vec field_3c0;
    Unk_23c4ef0_Vec field_3d0;
    u8 _3e0[0x3f0 - 0x3e0];
    Unk_23c4ef0_Vec field_3f0;
    u8 _400[0x440 - 0x400];
    Unk_23c4ef0_Vec field_440;
    Unk_23c4ef0_Vec field_450;
};
inline Unk_23c4ef0_Placed* Unk_23c4ef0_Of(Unk_23c4ef0_Poke* poke) {
    return reinterpret_cast<Unk_23c4ef0_Placed*>(poke);
}
inline Unk_23c4ef0_Poke* Unk_23c4ef0_At(const Unk_239a418_Ref<Unk_23c4ef0_Group>& group, u64 i) {
    if (i >= group.m_ptr->field_a0.field_8)
        abort();
    return group.m_ptr->field_a0.field_0[i];
}
// Unk_974bd0 takes its third argument as a reference.
inline void Unk_23c4ef0_974bd0(Unk_23c4ef0_Poke* poke,
                               void* arg1,
                               Unk_239a418_Ref<Unk_23c4ef0_Poke> target,
                               char* arg3,
                               bool arg4,
                               bool arg5,
                               bool arg6,
                               f32 arg7,
                               f32 arg8) {
    Unk_974bd0(poke, arg1, reinterpret_cast<void*>(&target), reinterpret_cast<void*>(arg3), arg4,
               arg5, arg6, arg7, arg8);
}

// 0x7100a46a40
void Unk_a46a40(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 id;
    char arg2[0x20];
    bool arg3;
    bool arg4;
    bool arg5;
    Unk_23c4ef0_Vec arg6;
    Unk_23c4ef0_Vec arg7;
    bool arg8;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, arg2, sizeof(arg2), 1);
    Unk_23c4ef0_ReadBool(seq, &arg3);
    Unk_23c4ef0_ReadBool(seq, &arg4);
    Unk_23c4ef0_ReadBool(seq, &arg5);
    Unk_23c4ef0_ReadVec(seq, &arg6);
    Unk_23c4ef0_ReadVec(seq, &arg7);
    Unk_23c4ef0_ReadBool(seq, &arg8);
    void* heap = owner->field_d8;
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_660->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    if (id != -1) {
        Unk_239a418_Ref<Unk_23c4ef0_Group> other = owner->field_640->field_8.find(id)->second;
        s32 i = 0;
        for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
            Unk_23c4ef0_974bd0(poke, heap,
                               Unk_239a418_Ref<Unk_23c4ef0_Poke>(Unk_23c4ef0_At(other, i)), arg2,
                               arg3, arg4, arg5, f32(arg8), 0.0f);
            Unk_23c4ef0_Of(poke)->field_3d0 = arg6;
            Unk_23c4ef0_Of(poke)->field_450 = arg7;
            i++;
        }
    } else {
        for (Unk_23c4ef0_Poke* poke : group.m_ptr->field_a0)
            Unk_972670(poke);
    }
}
