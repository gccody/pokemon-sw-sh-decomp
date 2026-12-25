// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

void Unk_140beb0(void*, s32, bool);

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
