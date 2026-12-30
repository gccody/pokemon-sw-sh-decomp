// Scope: common
//
// Functions of the battle sequence that move the objects of a group or start their effects.
// Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Joint.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "unsorted/Unk_23f4660.h"

void Unk_960730(void*, void*, void*, void*, void*, u32);
u32 Unk_962420(u64 owner, u8 index);
u32 Unk_962440(u64 owner, u8 index);
u32 Unk_962450(u64 owner, u8 index);
void Unk_68d950(void* effect, bool value);
void Unk_68daa0(void* effect, bool value);

struct Unk_a66fb0;
struct Unk_a66fb0_arg1;
void Unk_a66fb0_set(const Unk_a66fb0*, const Unk_a66fb0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a66fd0_update() __attribute__((visibility("hidden")));
struct Unk_a66fe0;
struct Unk_a66fe0_arg1;
void Unk_a66fe0_set(const Unk_a66fe0*, Unk_a66fe0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a66ff0;
struct Unk_a66ff0_arg1;
void Unk_a66ff0_set(const Unk_a66ff0*, Unk_a66ff0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a670a0;
struct Unk_a670a0_arg1;
void Unk_a670a0_set(const Unk_a670a0*, const Unk_a670a0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a670c0_update() __attribute__((visibility("hidden")));
struct Unk_a670d0;
struct Unk_a670d0_arg1;
void Unk_a670d0_set(const Unk_a670d0*, Unk_a670d0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a670e0;
struct Unk_a670e0_arg1;
void Unk_a670e0_set(const Unk_a670e0*, Unk_a670e0_arg1*) __attribute__((visibility("hidden")));

// vtable 0x71023c3f28.
class Unk_23c3f18 : public Unk_23c44f8 {
public:
    Unk_23c3f18(Unk_239a418_Ref<Unk_239a418_Handle> handle, void* arg, u32 frames);
    void vf7(s32 arg) override;

    u8 _80[0x98 - 0x80];
};
static_assert(sizeof(Unk_23c3f18) == 0x98, "Unk_23c3f18");

// 0x7100a41570
void Unk_a41570(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    s32 kind;
    Unk_23c4ef0_Vec offset;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &kind);
    Unk_23c4ef0_ReadVec(seq, &offset);
    s32 count = 1;
    if (id == 1)
        count = owner->Unk_9526f0(true);
    for (s32 i = 0; i < count; i++) {
        u32 pos = owner->Unk_952670(id, i);
        if (pos == 0xff)
            continue;
        Unk_239a418_Ref<Unk_23c4ef0_Poke> poke(owner->field_548[pos].Get());
        Unk_23c4ef0_Params params;
        params.field_8 = kind;
        params.field_10 = offset;
        params.field_0 = pos;
        params.field_20 = 100;
        params.field_28 = true;
        params.field_29 = false;
        params.field_2a = false;
        params.field_2b = true;
        params.field_2c = false;
        params.field_4 = owner->Unk_9606c0(pos);
        params.field_24 = 0;
        params.field_2d = true;
        params.field_2e = true;
        params.field_2f = true;
        Unk_23c4ef0_Vec position;
        Unk_23c4ef0_Vec out1;
        Unk_23c4ef0_Vec out2;
        Unk_960730(owner, &params, &position, &out1, &out2, 0);
        Unk_239a418_Allocator* heap = static_cast<Unk_239a418_Allocator*>(owner->field_d8);
        Unk_239a418_Ref<Unk_239a418> object(
            Unk_23c4ef0_Make<Unk_23c3f18>(heap, poke.m_ptr->vf2(), &position, frames));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    }
}

// 0x7100a438e0
void Unk_a438e0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23f4660_Name name;
    s32 arg1;
    s32 arg3;
    s32 arg4;
    bool arg2;
    s32 arg5;
    bool arg6;
    Unk_140bd70(reinterpret_cast<u64>(seq), &name, 1);
    Unk_23c4ef0_ReadS32(seq, &arg1);
    Unk_23c4ef0_ReadBool(seq, &arg2);
    Unk_23c4ef0_ReadS32(seq, &arg3);
    Unk_23c4ef0_ReadS32(seq, &arg4);
    Unk_23c4ef0_ReadS32(seq, &arg5);
    Unk_23c4ef0_ReadBool(seq, &arg6);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_660->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    bool found = false;
    if (reinterpret_cast<const bool*>(owner)[0x17a1]) {
        for (u8 i = 0; i < 4; ++i) {
            if (Unk_962420(reinterpret_cast<u64>(owner), i) != 4)
                continue;
            const s32 first = Unk_962440(reinterpret_cast<u64>(owner), i);
            const s32 last = Unk_962450(reinterpret_cast<u64>(owner), i);
            const s32 frame = Unk_23c4ef0_GetCmd(cmd)->field_10;
            if (first <= frame && frame <= last) {
                found = true;
                break;
            }
        }
    }
    const u32 in = found;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        Unk_239a418_Ref<Unk_239a418> effect = poke->field_4a8;
        Unk_68d950(effect.m_ptr, true);
        if (arg5 != 0)
            *reinterpret_cast<s32*>(&poke->field_4b0) = arg5;
        if (effect.m_ptr != nullptr && in)
            Unk_68daa0(effect.m_ptr, true);
    }
}

// 0x7100a441f0
void Unk_a441f0(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    Unk_23c4ef0_Vec vec;
    bool add;
    bool turn;
    s32 ease;
    bool axes[3];
    Unk_23c4ef0_ReadVec(seq, &vec);
    Unk_23c4ef0_ReadBool(seq, &add);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &axes[0]);
    Unk_23c4ef0_ReadBool(seq, &axes[1]);
    Unk_23c4ef0_ReadBool(seq, &axes[2]);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_660->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        float32x4_t v = vec.v;
        if (turn)
            Unk_23c4ef0_Turn(v, -poke->field_440.y);
        if (add)
            v = v + Unk_23c4ef0_Of(poke)->field_3c0.v;
        Unk_23c4ef0_Vec to = Unk_23c4ef0_Of(poke)->field_3c0;
        if (axes[0])
            to.v = vsetq_lane_f32(vgetq_lane_f32(v, 0), to.v, 0);
        if (axes[1])
            to.v = vsetq_lane_f32(vgetq_lane_f32(v, 1), to.v, 1);
        if (axes[2])
            to.v = vsetq_lane_f32(0.0f, vsetq_lane_f32(vgetq_lane_f32(v, 2), to.v, 2), 3);
        if (frames != 0) {
            Unk_23c4ef0_Callable set(&Unk_a66fb0_set, &Unk_a66fd0_update, &Unk_a66fe0_set,
                                     &Unk_a66ff0_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke});
            Unk_239a418_Ref<Unk_239a418> object(maker.Create(
                owner->field_d8, set, &Unk_23c4ef0_Of(poke)->field_3c0, &to, frames, s32(ease)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Of(poke)->field_3c0 = to;
        }
    }
}

// 0x7100a45220
void Unk_a45220(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_23c4ef0_Unk_a654d0 maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    s32 id;
    s32 ease;
    Unk_23c4ef0_Vec offset;
    bool turn;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadVec(seq, &offset);
    Unk_23c4ef0_ReadBool(seq, &turn);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_239a418_Ref<Unk_23c4ef0_Group> group =
        owner->field_660->field_8.find(Unk_23c4ef0_GetCmd(cmd)->field_10)->second;
    Unk_239a418_Ref<Unk_23c4ef0_Group> targets(owner->field_660->field_8.find(id)->second.m_ptr);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> target(targets.m_ptr->field_a0[0]);
    if (target.m_ptr == nullptr)
        return;
    for (Unk_23c4ef0_Poke*& poke : group.m_ptr->field_a0) {
        Unk_23c4ef0_Vec to = Unk_23c4ef0_Of(target.m_ptr)->field_3c0;
        float32x4_t v = offset.v;
        if (turn) {
            Unk_23c4ef0_Turn(v, -target.m_ptr->field_440.y);
            float32x4_t angles = vld1q_f32(&poke->field_440.x);
            angles = vsetq_lane_f32(vgetq_lane_f32(angles, 1) +
                                        vgetq_lane_f32(vld1q_f32(&target.m_ptr->field_440.x), 1),
                                    angles, 1);
            Unk_23c4ef0_Of(poke)->field_440.v = angles;
        }
        to.v = to.v + v;
        if (frames != 0) {
            Unk_23c4ef0_Callable set(&Unk_a670a0_set, &Unk_a670c0_update, &Unk_a670d0_set,
                                     &Unk_a670e0_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke});
            Unk_239a418_Ref<Unk_239a418> object(maker.Create(
                owner->field_d8, set, &Unk_23c4ef0_Of(poke)->field_3c0, &to, frames, s32(ease)));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        } else {
            Unk_23c4ef0_Of(poke)->field_3c0 = to;
        }
    }
}
