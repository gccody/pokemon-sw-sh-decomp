// Scope: common
//
// Moves a pokemon to its place on the field, at once or over some frames.
// Placeholder names: rename once the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Joint.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "battle/battle_scene/Unk_ed32d0.h"

struct Unk_96db30;
struct Unk_96db30_arg1;
struct Unk_96db60;
struct Unk_96db60_arg1;
struct Unk_96db70;
struct Unk_96db70_arg1;
void Unk_96db30_set(const Unk_96db30*, const Unk_96db30_arg1*)
    __attribute__((visibility("hidden")));
void Unk_96db50_update() __attribute__((visibility("hidden")));
void Unk_96db60_set(const Unk_96db60*, Unk_96db60_arg1*) __attribute__((visibility("hidden")));
void Unk_96db70_set(const Unk_96db70*, Unk_96db70_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_96d9a0(void*, void*, void*, void*, void*, void*, void*);
void Unk_9619d0(void* owner, u32 place, void* pos, void* rot);

struct Unk_961750_New {
    void* field_0;
};

// 0x7100961750
void Unk_23c4ef0_Owner::Unk_961750(const Unk_239a418_Ref<Unk_23c4ef0_Poke>& poke,
                                   s32 frames,
                                   s32 place,
                                   const Unk_23c4ef0_Vec* offset,
                                   bool turn,
                                   bool arg6) {
    Unk_961750_New maker;
    s32 count = frames;
    Unk_23c4ef0_Vec pos;
    Unk_23c4ef0_Vec rot;
    Unk_9619d0(this, place, &pos, &rot);
    if (arg6)
        vf231(place == 1 || place == 2 ? field_1704 : field_16fc[0]);
    if (!poke.m_ptr)
        return;
    float32x4_t v = offset->v;
    if (turn) {
        Unk_23c4ef0_Turn(v, -vgetq_lane_f32(rot.v, 1));
        Unk_23c4ef0_Of(poke.m_ptr)->field_440 = rot;
    }
    pos.v = v + pos.v;
    if (frames != 0) {
        Unk_23c4ef0_Callable set(&Unk_96db30_set, &Unk_96db50_update, &Unk_96db60_set,
                                 &Unk_96db70_set, Unk_Captures<Unk_23c4ef0_Poke*>{poke.m_ptr});
        Unk_239a418_Ref<Unk_239a418> object(Unk_96d9a0(&maker, field_d8, &set,
                                                       &Unk_23c4ef0_Of(poke.m_ptr)->field_3c0, &pos,
                                                       &count, Unk_Address(0)));
        Unk_239a418_Ref<Unk_23c4ef0_List> list = field_530;
        list.m_ptr->Unk_142a660(object, 0x40);
    } else {
        Unk_23c4ef0_Of(poke.m_ptr)->field_3c0 = pos;
    }
}
