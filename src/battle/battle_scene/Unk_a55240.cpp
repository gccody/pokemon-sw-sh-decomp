// Scope: common
//
// Functions of the battle sequence that start and stop what groups of the scene's objects do, mask
// the scene and change a camera's settings. Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Callable.h"
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "battle/battle_scene/Unk_9901f0.h"
#include "battle/battle_scene/Unk_ed32d0.h"

void Unk_941220(void* owner);
void Unk_962410(u64 owner, u8 index, u32 value);
u32 Unk_962420(u64 owner, u8 index);
void Unk_962430(u64 owner, u8 index, u32 first, u32 last);
u32 Unk_962440(u64 owner, u8 index);
u32 Unk_962450(u64 owner, u8 index);
void Unk_9823b0(void* poke, bool arg1, u32 arg2);
void Unk_618d90(void*, u32, u32, u32);
void Unk_68daa0(void*, bool);
void* Unk_954b10(void* owner);
Unk_23f4660_Name Unk_957d20(u64 owner, u32 arg1, u32 arg2);
void* Unk_c1f850(void* self, const Unk_23f4660_Name* name);
void* Unk_a56fe0(void* owner, void* allocator, void* part);
void* Unk_a57140(void* owner, void* allocator, void* part);
void Unk_682dd0(void*);
void Unk_958130(void* owner);

struct Unk_ee7580;
struct Unk_ee76c0;
void Unk_ee7580_call(const Unk_ee7580* self, void* value, u64 arg2, void* arg3, u64 arg4);
void Unk_ee76c0_call(const Unk_ee76c0* self);
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418> field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

struct Unk_a69460_New {
    void* field_0;
};
Unk_239a418* Unk_a69460(void*, void*, void*, void*);
void Unk_a6a1b0(void*) __attribute__((visibility("hidden")));
void Unk_a6a2a0_update() __attribute__((visibility("hidden")));
struct Unk_a6a2b0;
struct Unk_a6a2b0_arg1;
void Unk_a6a2b0_set(const Unk_a6a2b0*, Unk_a6a2b0_arg1*) __attribute__((visibility("hidden")));
struct Unk_a6a2c0;
struct Unk_a6a2c0_arg1;
void Unk_a6a2c0_set(const Unk_a6a2c0*, Unk_a6a2c0_arg1*) __attribute__((visibility("hidden")));

// What frees the two objects a mask is drawn with.
struct Unk_a56b90_Deleter {
    void operator()(void* p) const {
        Unk_682dd0(p);
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_a56b90_Owner {
    u8 _0[0xb50];
    std::unique_ptr<void, Unk_a56b90_Deleter> field_b50;
    std::unique_ptr<void, Unk_a56b90_Deleter> field_b70;
    u8 _b90[0x17a1 - 0xb90];
    bool field_17a1;
};
PKMN_OFFSET_ASSERT(Unk_a56b90_Owner, field_b50, 0xb50);
PKMN_OFFSET_ASSERT(Unk_a56b90_Owner, field_b70, 0xb70);
PKMN_OFFSET_ASSERT(Unk_a56b90_Owner, field_17a1, 0x17a1);

// The group with a number, which is known to be there.
inline Unk_239a418_Ref<Unk_23c4ef0_Group> Unk_a55240_Get(Unk_23c4ef0_Groups* groups, s32 id) {
    return groups->field_8.find(id)->second;
}
// Both lookups are helpers of their own: the original simplified them before they were in a loop.
inline bool Unk_a55240_Has(const Unk_23c4ef0_Groups* groups, s32 id) {
    return groups->field_8.find(id) != groups->field_8.end();
}
// 0x7100a55240
void Unk_a55240(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 kinds[4] = {0};
    s32 first[4] = {-1};
    s32 last[4] = {-1};
    for (s32 i = 0; i < 4; i++) {
        Unk_23c4ef0_ReadS32(seq, &kinds[i]);
        Unk_23c4ef0_ReadS32(seq, &first[i]);
        Unk_23c4ef0_ReadS32(seq, &last[i]);
    }
    Unk_941220(owner);
    const u64 self = reinterpret_cast<u64>(owner);
    for (s32 i = 0; i < 4; i++) {
        switch (kinds[i]) {
            case 1:
                Unk_962410(self, i, 1);
                for (auto& held : owner->field_548) {
                    Unk_239a418_Ref2<Unk_23c4ef0_Poke> poke(held);
                    if (poke.m_ptr != nullptr && poke.m_ptr->vf50())
                        Unk_9823b0(poke.m_ptr, true, true);
                }
                break;
            case 2:
                Unk_962410(self, i, 2);
                for (auto& held : owner->field_580) {
                    Unk_239a418_Ref2<Unk_23c4ef0_Poke> poke(held);
                    if (poke.m_ptr != nullptr && poke.m_ptr->vf50())
                        Unk_9823b0(poke.m_ptr, true, true);
                }
                break;
            case 3:
                Unk_962410(self, i, 3);
                Unk_962430(self, i, first[i], last[i]);
                for (s32 id = first[i]; id <= last[i]; id++) {
                    Unk_23c4ef0_Groups* groups = owner->field_640;
                    if (!Unk_a55240_Has(groups, id))
                        continue;
                    Unk_239a418_Ref<Unk_23c4ef0_Group> group = Unk_a55240_Get(groups, id);
                    for (Unk_23c4ef0_Poke* object : group.m_ptr->field_a0) {
                        Unk_239a418_Ref2<Unk_239a418> part(object->field_5c0);
                        if (part.m_ptr != nullptr)
                            Unk_618d90(part.m_ptr, true, true, 7);
                    }
                }
                break;
            case 4:
                Unk_962410(self, i, 4);
                Unk_962430(self, i, first[i], last[i]);
                for (s32 id = first[i]; id <= last[i]; id++) {
                    Unk_23c4ef0_Groups* groups = owner->field_660;
                    if (!Unk_a55240_Has(groups, id))
                        continue;
                    Unk_239a418_Ref<Unk_23c4ef0_Group> group = Unk_a55240_Get(groups, id);
                    for (Unk_23c4ef0_Poke* object : group.m_ptr->field_a0) {
                        Unk_239a418_Ref2<Unk_239a418> part(object->field_4a8);
                        if (part.m_ptr != nullptr)
                            Unk_68daa0(part.m_ptr, true);
                    }
                }
                break;
        }
    }
    reinterpret_cast<Unk_a56b90_Owner*>(owner)->field_17a1 = true;
}

// 0x7100a55c20
void Unk_a55c20(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    const u64 self = reinterpret_cast<u64>(owner);
    reinterpret_cast<Unk_a56b90_Owner*>(owner)->field_17a1 = false;
    for (s32 i = 0; i < 4; i++) {
        switch (Unk_962420(self, i)) {
            case 1:
                for (auto& held : owner->field_548) {
                    Unk_239a418_Ref2<Unk_23c4ef0_Poke> poke(held);
                    if (poke.m_ptr != nullptr && poke.m_ptr->vf50())
                        Unk_9823b0(poke.m_ptr, false, false);
                }
                break;
            case 2:
                for (auto& held : owner->field_580) {
                    Unk_239a418_Ref2<Unk_23c4ef0_Poke> poke(held);
                    if (poke.m_ptr != nullptr && poke.m_ptr->vf50())
                        Unk_9823b0(poke.m_ptr, false, false);
                }
                break;
            case 3: {
                s32 first = Unk_962440(self, i);
                s32 last = Unk_962450(self, i);
                for (s32 id = first; id <= last; id++) {
                    Unk_23c4ef0_Groups* groups = owner->field_640;
                    if (!Unk_a55240_Has(groups, id))
                        continue;
                    Unk_239a418_Ref<Unk_23c4ef0_Group> group = Unk_a55240_Get(groups, id);
                    for (Unk_23c4ef0_Poke* object : group.m_ptr->field_a0) {
                        Unk_239a418_Ref2<Unk_239a418> part(object->field_5c0);
                        if (part.m_ptr != nullptr)
                            Unk_618d90(part.m_ptr, false, false, 7);
                    }
                }
                break;
            }
            case 4: {
                s32 first = Unk_962440(self, i);
                s32 last = Unk_962450(self, i);
                for (s32 id = first; id <= last; id++) {
                    Unk_23c4ef0_Groups* groups = owner->field_660;
                    if (!Unk_a55240_Has(groups, id))
                        continue;
                    Unk_239a418_Ref<Unk_23c4ef0_Group> group = Unk_a55240_Get(groups, id);
                    for (Unk_23c4ef0_Poke* object : group.m_ptr->field_a0) {
                        Unk_239a418_Ref2<Unk_239a418> part(object->field_4a8);
                        if (part.m_ptr != nullptr)
                            Unk_68daa0(part.m_ptr, false);
                    }
                }
                break;
            }
        }
    }
    Unk_941220(owner);
}

// 0x7100a56b90
void Unk_a56b90(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    Unk_a69460_New maker;
    s32 frames = Unk_23c4ef0_Frames(cmd) / 2;
    bool on;
    s32 pattern;
    Unk_23c4ef0_ReadBool(seq, &on);
    Unk_23c4ef0_ReadS32(seq, &pattern);
    const u64 self = reinterpret_cast<u64>(owner);
    if (on) {
        Unk_23f4660_Name name1 = Unk_957d20(self, pattern, 1);
        Unk_23f4660_Name name2 = Unk_957d20(self, pattern, 2);
        void* part1 = Unk_c1f850(owner->field_508, &name1);
        void* part2 = Unk_c1f850(owner->field_508, &name2);
        void* allocator = owner->field_d8;
        void* mask1 = Unk_a56fe0(owner, allocator, part1);
        void* mask2 = Unk_a57140(owner, allocator, part2);
        Unk_ee7580_call(reinterpret_cast<const Unk_ee7580*>(
                            Unk_239a418_Ref2<Unk_239a418>(Unk_24ba5a8->field_88).m_ptr),
                        mask1, 1, mask2, 1);
        {
            Unk_239a418_Ref<Unk_ed32d0_Env> second = owner->field_400;
            Unk_ed3290(second.m_ptr,
                       Unk_ed32d0(Unk_239a418_Ref2<Unk_ed32d0_Env>(owner->field_3f8).m_ptr));
        }
        if (frames > 0) {
            Unk_23c4ef0_Callable callable(&Unk_a6a1b0, &Unk_a6a2a0_update, &Unk_a6a2b0_set,
                                          &Unk_a6a2c0_set, Unk_Captures<Unk_23c4ef0_Owner*>{owner});
            Unk_239a418_Ref<Unk_239a418> object(
                Unk_a69460(&maker, owner->field_d8, &callable, &frames));
            Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
            list.m_ptr->Unk_142a660(object, 0x40);
        }
    } else {
        Unk_ee76c0_call(reinterpret_cast<const Unk_ee76c0*>(
            Unk_239a418_Ref2<Unk_239a418>(Unk_24ba5a8->field_88).m_ptr));
        Unk_a56b90_Owner* masks = reinterpret_cast<Unk_a56b90_Owner*>(owner);
        masks->field_b50.reset();
        masks->field_b70.reset();
        Unk_958130(owner);
    }
}

// 0x7100a58390
void Unk_a58390(void* seq, Unk_23c4ef0_Owner* owner, const u64* cmd) {
    s32 length = Unk_23c4ef0_Frames(cmd);
    s32 frames = length / 2;
    s32 kind;
    f32 value0;
    f32 value1;
    f32 value2;
    Unk_23c4ef0_Vec color;
    s32 ease;
    bool second;
    Unk_23c4ef0_ReadS32(seq, &kind);
    Unk_23c4ef0_ReadF32(seq, &value0);
    Unk_23c4ef0_ReadF32(seq, &value1);
    Unk_23c4ef0_ReadF32(seq, &value2);
    Unk_23c4ef0_ReadVec(seq, &color);
    Unk_23c4ef0_ReadS32(seq, &ease);
    Unk_23c4ef0_ReadBool(seq, &second);
    Unk_239a418_Ref<Unk_ed32d0_Env> env = Unk_23c4ef0_Env(owner, second);
    Unk_23c3ac8_Object* object = static_cast<Unk_23c3ac8_Object*>(Unk_954b10(owner));
    if (object == nullptr)
        return;
    Unk_23c3ac8_Param param = object->field_2a0;
    if (frames == 0) {
        param.field_4 = kind;
        param.field_8 = value0;
        param.field_c = value1;
        param.field_10 = value2;
        param.field_20 = vsetq_lane_f32(0.0f, color.v, 3);
        object->SetField_2a0(param);
    } else {
        Unk_239a418_Allocator* allocator = static_cast<Unk_239a418_Allocator*>(owner->field_d8);
        const float32x4_t to = color.v;
        Unk_239a418_Ref<Unk_239a418> change(Unk_23c4ef0_Make<Unk_23c3ac8>(
            allocator, object, kind, value0, value1, value2, vgetq_lane_f32(to, 0),
            vgetq_lane_f32(to, 1), vgetq_lane_f32(to, 2), frames, static_cast<u32>(ease)));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = owner->field_530;
        list.m_ptr->Unk_142a660(change, 0x40);
    }
}
