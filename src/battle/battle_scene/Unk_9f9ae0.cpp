// Scope: common
// When a move's motion starts, so that it hits at the frame a sequence's
// command says. Placeholder names: rename once the classes are known.
#include <float.h>
#include <math.h>

#include "battle/battle_scene/Unk_23c4ef0_Seq.h"

struct Unk_11061e0;
struct Unk_11061e0_arg1;
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);
bool Unk_1106220(void*);
u8 Unk_981b70(Unk_23c4ef0_Poke*);
Unk_239a418_Ref<Unk_239a418> Unk_97dfd0(void*);

// A node made as a copy of another by the constructor at 0x71011061e0 (Unk_1106320_Node's own is
// inline).
struct Unk_11061e0_Copy {
    explicit Unk_11061e0_Copy(const Unk_1106320_Node& from) {
        Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(node),
                        reinterpret_cast<const Unk_11061e0_arg1*>(&from));
    }
    const Unk_1106320_Node& Get() const { return *reinterpret_cast<const Unk_1106320_Node*>(node); }
    alignas(8) u8 node[sizeof(Unk_1106320_Node)];
};

struct Unk_59a500;
f32 Unk_59a500_getField40c(const Unk_59a500*);

// What a sequence's commands look ahead with.
struct Unk_9f9ae0_Self {
    void* field_0;
    Unk_23c4ef0_Owner* field_8;
};
struct Unk_9f9ae0_Info {
    s32 field_0;
    s32 field_4;
    s32 field_8;  // the frame it's hit at
};
struct Unk_9f9ae0_Timing {
    u8 _0[0x1774];
    u16 field_1774;
    u8 _1776[0x1778 - 0x1776];
    s32 field_1778;
    s32 field_177c;
    s32 field_1780;
};
PKMN_OFFSET_ASSERT(Unk_9f9ae0_Timing, field_1774, 0x1774);
PKMN_OFFSET_ASSERT(Unk_9f9ae0_Timing, field_1780, 0x1780);

// 0x71009f9ae0
void Unk_9f9ae0(void* a0, void* seq, void* a2) {
    Unk_9f9ae0_Self* self = static_cast<Unk_9f9ae0_Self*>(a0);
    Unk_9f9ae0_Info* info = static_cast<Unk_9f9ae0_Info*>(a2);
    s32 id;
    s32 type;
    Unk_23c4ef0_ReadS32(seq, &id);
    Unk_23c4ef0_ReadS32(seq, &type);
    const u32 pos = self->field_8->Unk_952670(id, 0);
    Unk_239a418_Ref<Unk_23c4ef0_Poke> poke =
        pos != 0xff ? self->field_8->field_548[pos] : Unk_239a418_Ref<Unk_23c4ef0_Poke>();
    const s32 end = info->field_8;
    Unk_23c4ef0_Owner* owner = self->field_8;
    s32 number;
    if (type >= 30) {
        Unk_11061e0_Copy motions(poke.m_ptr->field_530);
        if (Unk_1106220(&motions)) {
            if (owner->field_1754 == motions.Get().Unk_11063e0("spWazaNo").Unk_11065b0(0) &&
                motions.Get().Unk_11063e0("spWazaNo").Unk_11065b0(0) != 0) {
                number = motions.Get().Unk_11063e0("spMotType").Unk_11065b0(0);
            } else {
                const s32 index = type - 30;
                number =
                    motions.Get().Unk_11063e0("motTypeArray").Unk_1106320(index).Unk_11065b0(0);
            }
        } else {
            number = 0;
        }
    } else {
        number = type - 8;
    }
    s32 frames;
    Unk_11061e0_Copy timings(poke.m_ptr->field_520);
    if (Unk_1106220(&timings))
        frames = timings.Get().Unk_11063e0("timingArr").Unk_1106320(number).Unk_11065b0(0) * 2;
    else
        frames = 44;
    if (Unk_981b70(poke.m_ptr) == 1) {
        const f32 speed = Unk_59a500_getField40c(
            reinterpret_cast<const Unk_59a500*>(Unk_97dfd0(poke.m_ptr).m_ptr));
        if (fabsf(speed - 0.5f) <= FLT_EPSILON)
            frames *= 2;
    }
    Unk_9f9ae0_Timing* timing = reinterpret_cast<Unk_9f9ae0_Timing*>(owner);
    timing->field_1774 = 1;
    timing->field_1778 = end - frames - timing->field_1780;
    timing->field_177c = number + 4;
}
