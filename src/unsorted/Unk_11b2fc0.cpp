// Scope: common
// A hit of the object's: when its owner's Unk_23982a8 has the parameters of an action (their
// names), they're set and the state for it cleared, with a sound. Placeholder names: rename once
// the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_d0c0.h"

class Unk_27771c8;
class Unk_23982a8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

// The place of a parameter by its name, if there's one.
struct Unk_11b2fc0_Place {
    bool field_0;
    u32 field_4;
};
// The same of a trigger, read as a byte of a word (as src/unsorted/lifted/Unk_11a9110.cpp's).
struct Unk_11b2fc0_TriggerPlace {
    u32 field_0 : 8;
    u32 : 24;
    u32 field_4;
};
struct Unk_59b090;
struct Unk_59b1f0;
struct Unk_59b200;
u64 Unk_59b090_call(const Unk_59b090* self, u64 name);
u64 Unk_59b1f0_call(const Unk_59b1f0* self, u64 name);
void Unk_59b200_call(const Unk_59b200* self, u64 place);
void Unk_59b0c0(void* self, void* place, u32 value);
void Unk_1128e40(void* name);

struct Unk_11b2fc0_Vec {
    float32x4_t value;
};

struct Unk_11b2fc0_Self {
    u8 _0[0x80];
    Unk_27771c8* field_80;
    u8 _88[0xd0 - 0x88];
    Unk_11b2fc0_Vec field_d0;
    u8 _e0[0xe8 - 0xe0];
    bool field_e8;
    f32 field_ec;
};
PKMN_OFFSET_ASSERT(Unk_11b2fc0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11b2fc0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11b2fc0_Self, field_ec, 0xec);

template <class T>
inline u64 Unk_11b2fc0_Address(const T& value) {
    return reinterpret_cast<u64>(&value);
}

// 0x71011b2fc0
void Unk_11b2fc0(void* a0, u32 action) {
    Unk_11b2fc0_Self* self = static_cast<Unk_11b2fc0_Self*>(a0);
    Unk_23982a8* found = Unk_59bee0<Unk_23982a8>(self->field_80, Unk_59bee0_Tag<Unk_23982a8>());
    if (found == nullptr)
        return;
    Unk_11b2fc0_Place number;
    reinterpret_cast<u64&>(number) =
        Unk_59b090_call(reinterpret_cast<const Unk_59b090*>(found),
                        Unk_11b2fc0_Address(Unk_5cfaf0_Name("fi_action_number")));
    Unk_11b2fc0_TriggerPlace trigger;
    reinterpret_cast<u64&>(trigger) =
        Unk_59b1f0_call(reinterpret_cast<const Unk_59b1f0*>(found),
                        Unk_11b2fc0_Address(Unk_5cfaf0_Name("fi_action_trigger")));
    if (number.field_0 && trigger.field_0 != 0) {
        Unk_59b0c0(found, &number, action);
        Unk_59b200_call(reinterpret_cast<const Unk_59b200*>(found), Unk_11b2fc0_Address(trigger));
        self->field_e8 = false;
        self->field_ec = 0.0f;
        self->field_d0 = reinterpret_cast<const Unk_11b2fc0_Vec&>(Unk_1f07bd0);
        Unk_1128e40(
            reinterpret_cast<void*>(Unk_11b2fc0_Address(Unk_5cfaf0_Name("Play_Camp_PlayingHit"))));
    }
}
