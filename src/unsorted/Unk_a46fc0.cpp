// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

void Unk_9751e0(void*, void*, void*, void*, bool, bool, bool);
void Unk_972bc0(void*);
// A reference to what another one holds, if it holds anything.
template <class T>
inline Unk_239a418_Ref<T> Unk_23c4ef0_Held(const Unk_239a418_Ref<T>& ref) {
    if (ref.Get() == nullptr)
        return Unk_239a418_Ref<T>();
    return ref;
}

// Unk_9751e0 takes its third argument as a reference.
inline void Unk_23c4ef0_9751e0(Unk_23c4ef0_Poke* poke,
                               void* arg1,
                               Unk_239a418_Ref<Unk_23c4ef0_Poke> target,
                               char* arg3,
                               bool arg4,
                               bool arg5,
                               bool arg6) {
    Unk_9751e0(poke, arg1, &target, arg3, arg4, arg5, arg6);
}

// 0x7100a46fc0
void Unk_a46fc0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 count;
    s32 id;
    char arg2[0x20];
    Unk_23c4ef0_Vec arg3;
    bool arg4;
    bool arg5;
    bool arg6;
    Unk_23c4ef0_ReadS32(seq, &count);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, arg2, sizeof(arg2), 1);
    Unk_23c4ef0_ReadVec(seq, &arg3);
    Unk_23c4ef0_ReadBool(seq, &arg4);
    Unk_23c4ef0_ReadBool(seq, &arg5);
    Unk_23c4ef0_ReadBool(seq, &arg6);
    void* heap = owner->field_d8;
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_660->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    if (count != 0) {
        s32 i = 0;
        for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
            u32 pos = owner->Unk_952670(id, i);
            if (pos == 0xff)
                continue;
            Unk_239a418_Ref<Unk_23c4ef0_Poke> target = Unk_23c4ef0_Held(owner->field_548[pos]);
            Unk_23c4ef0_9751e0(poke, heap, target, arg2, arg4, arg5, arg6);
            poke->field_3d0 = arg3;
            i++;
        }
    } else {
        for (Unk_23c4ef0_Poke* poke : group.m_ptr->field_a0)
            Unk_972bc0(poke);
    }
}
