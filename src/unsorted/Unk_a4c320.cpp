// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

void Unk_974da0(Unk_23c4ef0_Poke*,
                void*,
                Unk_239a418_Ref<Unk_23c4ef0_Poke>,
                const char*,
                bool,
                bool,
                bool,
                f32,
                f32);
void Unk_974f60(Unk_23c4ef0_Poke*);

// 0x7100a4c320
void Unk_a4c320(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 count;
    s32 id;
    char arg2[0x20];
    bool arg3;
    bool arg4;
    bool arg5;
    Unk_23c4ef0_ReadS32(seq, &count);
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, arg2, sizeof(arg2), 1);
    Unk_23c4ef0_ReadBool(seq, &arg3);
    Unk_23c4ef0_ReadBool(seq, &arg4);
    Unk_23c4ef0_ReadBool(seq, &arg5);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_640->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> target = owner->Unk_961f10(id, 0);
        if (count != 0) {
            if (!target.m_ptr)
                continue;
            Unk_974da0(poke, owner->field_d8, target, arg2, true, true, true, f32(arg4), f32(arg5));
        } else {
            Unk_974f60(poke);
        }
    }
}
