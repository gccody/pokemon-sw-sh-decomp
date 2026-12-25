// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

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
