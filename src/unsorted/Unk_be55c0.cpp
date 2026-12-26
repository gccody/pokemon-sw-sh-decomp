// Scope: common
// A demo command's update: how many frames it has gone, and the callables it calls for them.
// Placeholder names: rename once the classes are known.
#include <algorithm>

#include <types.h>

#include "unsorted/Unk_c02350.h"

bool Unk_c180d0(void* object);

// What a command's update uses of the object its handle locks to.
struct Unk_be55c0_Owner {
    u8 _0[0x7a0];
    s32 field_7a0;
    u8 _7a4[0x7d4 - 0x7a4];
    bool field_7d4;
};
PKMN_OFFSET_ASSERT(Unk_be55c0_Owner, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_be55c0_Owner, field_7d4, 0x7d4);

// A demo command (Unk_23d4470), with its frame and its last one apart.
struct Unk_be55c0_Self {
    u8 _0[0x70];
    s32 field_70;
    s32 field_74;
    u8 _78[0x90 - 0x78];
    Unk_239a418_Handle* field_90;
    u8 _98[0xa8 - 0x98];
    s32 field_a8;
    s32 field_ac;
    s32 field_b0;
    bool field_b4;
    bool field_b5;
    bool field_b6;
    Unk_23d4470_Callable field_c0;
    Unk_23d4470_Callable field_140;
    Unk_23d4470_Callable field_1c0;
    Unk_23d4470_Callable field_240;
};
PKMN_OFFSET_ASSERT(Unk_be55c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_be55c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be55c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_be55c0_Self, field_b6, 0xb6);
PKMN_OFFSET_ASSERT(Unk_be55c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_be55c0_Self, field_240, 0x240);

inline Unk_239a418_Ref<Unk_23d9690> Unk_be55c0_Lock(const Unk_be55c0_Self* self) {
    return self->field_90 != nullptr ? Unk_Lock<Unk_23d9690>(self->field_90)
                                     : Unk_239a418_Ref<Unk_23d9690>();
}
inline const Unk_be55c0_Owner* Unk_be55c0_OwnerOf(const Unk_239a418_Ref<Unk_23d9690>& ref) {
    return reinterpret_cast<const Unk_be55c0_Owner*>(ref.m_ptr);
}
// Calls it, if it's set.
template <class... Args>
inline void Unk_Call(Unk_23d4470_Callable& callable, Args... args) {
    if (callable.field_0 != 0)
        reinterpret_cast<void (*)(void*, Args*...)>(callable.field_0)(callable.field_20, &args...);
}

inline s32 Unk_Min(s32 a, s32 b) {
    return b < a ? b : a;
}

inline void Unk_CallWith(Unk_23d4470_Callable& callable, s32 count) {
    reinterpret_cast<void (*)(void*, s32*)>(callable.field_0)(callable.field_20, &count);
}

// 0x7100be55c0
void Unk_be55c0(void* a0) {
    Unk_be55c0_Self* self = static_cast<Unk_be55c0_Self*>(a0);
    if (self->field_b6)
        return;
    self->field_a8 = Unk_be55c0_OwnerOf(Unk_be55c0_Lock(self))->field_7a0;
    const s32 now = self->field_a8;
    s32 step = -1;
    if (now < self->field_70) {
        self->field_ac = step;
    } else {
        step = self->field_ac = Unk_Min(now, self->field_74) - self->field_70;
        if (step != -1 && Unk_be55c0_OwnerOf(Unk_be55c0_Lock(self))->field_7d4) {
            self->field_b0 =
                (self->field_74 != self->field_70) | (self->field_70 == now) ? step - 1 : 0;
            if (self->field_74 < now) {
                if (self->field_b4)
                    Unk_Call(self->field_240);
                self->field_b5 = true;
                return;
            }
        }
    }
    const s32& gone = self->field_ac;
    s32 frame = self->field_b0;
    s32 count = step - frame;
    s32 length = self->field_74 - self->field_70;
    if (count > 0) {
        while (frame < step) {
            if (frame == -1) {
                self->field_b4 = true;
                Unk_Call(self->field_c0);
            }
            ++frame;
            if (self->field_140.field_0 != 0)
                Unk_CallWith(self->field_140, 1);
            if (frame == length) {
                Unk_Call(self->field_240);
                self->field_b5 = true;
                break;
            }
        }
    } else if (Unk_c180d0(Unk_be55c0_Lock(self).m_ptr)) {
        if (gone >= 0 && gone < length)
            Unk_Call(self->field_1c0);
    }
    self->field_b0 += count;
}
