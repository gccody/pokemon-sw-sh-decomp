// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Joint.h"

struct Unk_239a418;
struct Unk_a68410;
struct Unk_a68410_arg1;
struct Unk_a68440;
struct Unk_a68440_arg1;
struct Unk_a68450;
struct Unk_a68450_arg1;
void Unk_962150(u64, void*, void*, void*, bool);
void Unk_a68410_set(const Unk_a68410*, const Unk_a68410_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a68430_update() __attribute__((visibility("hidden")));
void Unk_a68440_set(const Unk_a68440*, Unk_a68440_arg1*) __attribute__((visibility("hidden")));
void Unk_a68450_set(const Unk_a68450*, Unk_a68450_arg1*) __attribute__((visibility("hidden")));

// 0x7100a4af70
void Unk_a4af70(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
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
        owner->field_640->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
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
            Unk_23c4ef0_Callable set(&Unk_a68410_set, &Unk_a68430_update, &Unk_a68440_set,
                                     &Unk_a68450_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke});
            Unk_239a418_Ref<Unk_239a418> object(maker.Create(
                owner->field_d8, set, &Unk_23c4ef0_Of(poke)->field_440, &value, frames, s32(ease)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Of(poke)->field_440 = value;
        }
    }
}
