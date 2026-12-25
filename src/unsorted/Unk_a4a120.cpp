// Scope: common
#include "battle/battle_scene/Unk_23c4ef0_Joint.h"

struct Unk_239a418;
struct Unk_a682d0;
struct Unk_a682d0_arg1;
struct Unk_a68300;
struct Unk_a68300_arg1;
struct Unk_a68310;
struct Unk_a68310_arg1;
void Unk_a682d0_set(const Unk_a682d0*, const Unk_a682d0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a682f0_update() __attribute__((visibility("hidden")));
void Unk_a68300_set(const Unk_a68300*, Unk_a68300_arg1*) __attribute__((visibility("hidden")));
void Unk_a68310_set(const Unk_a68310*, Unk_a68310_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a65660(void*, void*, void*, void*, void*, void*, void*);

// Starts what moves a value to another, a step a frame.
struct Unk_23c4ef0_Unk_a65660 {
    Unk_239a418* Create(void* allocator,
                        const Unk_23c4ef0_Callable& set,
                        const void* from,
                        const void* to,
                        const s32& frames,
                        s32&& ease) {
        return Unk_a65660(this, allocator, const_cast<Unk_23c4ef0_Callable*>(&set),
                          const_cast<void*>(from), const_cast<void*>(to), const_cast<s32*>(&frames),
                          &ease);
    }
};
inline const float32x4_t* Unk_23c4ef0_Ptr(const float32x4_t& v) {
    return &v;
}
inline void Unk_23c4ef0_Set440(Unk_23c4ef0_Poke* poke, const Unk_23c4ef0_Vec& v) {
    Unk_23c4ef0_Of(poke)->field_440 = v;
}

// 0x7100a4a120
void Unk_a4a120(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a65660 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    s32 ease;
    char name[0x20];
    Unk_23c4ef0_Vec arg1;
    bool arg2;
    bool arg3;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_140bcf0(seq, name, sizeof(name), 1);
    Unk_23c4ef0_ReadVec(seq, &arg1);
    Unk_23c4ef0_ReadBool(seq, &arg2);
    Unk_23c4ef0_ReadBool(seq, &arg3);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_640->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        Unk_239a418_Ref<Unk_23c4ef0_Poke> target = owner->Unk_961f10(id, 0);
        if (!target.m_ptr)
            continue;
        Unk_976120_Result* joint = Unk_23c4ef0_Find(target.m_ptr, name);
        if (joint == nullptr)
            continue;
        float32x4_t pos = Unk_23c4ef0_JointPos(target, joint);
        if (frames != 0) {
            Unk_23c4ef0_Callable set(&Unk_a682d0_set, &Unk_a682f0_update, &Unk_a68300_set,
                                     &Unk_a68310_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke});
            Unk_239a418_Ref<Unk_239a418> object(
                maker.Create(owner->field_d8, set, &Unk_23c4ef0_Of(poke)->field_3c0,
                             Unk_23c4ef0_Ptr(pos + arg1.v), frames, s32(ease)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Of(poke)->field_3c0.v = pos + arg1.v;
        }
        if (arg2)
            Unk_23c4ef0_Set440(poke, Unk_23c4ef0_Of(target.m_ptr)->field_440);
    }
}
