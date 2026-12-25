// Scope: common
// A player of one motion: a clock (+0x130) and the five tracks of the motion's data. Placeholder
// names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "unsorted/Unk_236d3d8.h"

struct Unk_5a0610_Object;
f32 Unk_5a0870(const Unk_5a0610_Object* self);
void Unk_5a0650(Unk_5a0610_Object* self, f32 time);
u64 Unk_5a97c0(void* self);
u64 Unk_596d30_get();
void Unk_59ea80(void* self, void* source, u64 arg2, u64 arg3);

class Unk_59ed20_Track {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_5a0610_Object* clock, u64 motion);
    virtual void vf4();
    virtual void vf5(Unk_5a0610_Object* clock, u64 motion, f32 time);
    bool field_8;
};
struct Unk_59ed20_Slot {
    Unk_59ed20_Track* field_0;
    u64 _8[3];
};
class Unk_23c2620 : public Unk_236d3d8 {};
struct Unk_59ed20_Source {
    Unk_23c2620 field_0;
    u64 field_110 = 0;
};
struct Unk_59ed20_Self {
    void* field_0;
    u64 field_8;
    Unk_59ed20_Source field_10;
    alignas(16) u8 field_130[0x20];
    Unk_59ed20_Slot field_150;
    Unk_59ed20_Slot field_170;
    Unk_59ed20_Slot field_190;
    Unk_59ed20_Slot field_1b0;
    Unk_59ed20_Slot field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_59ed20_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_59ed20_Self, field_1d0, 0x1d0);

// 0x710059ed20
void Unk_59ed20(void* a0) {
    Unk_59ed20_Self* self = static_cast<Unk_59ed20_Self*>(a0);
    u64 motion = Unk_5a97c0(&self->field_10);
    Unk_5a0610_Object* clock = reinterpret_cast<Unk_5a0610_Object*>(self->field_130);
    self->field_150.field_0->vf3(clock, motion);
    self->field_170.field_0->vf3(clock, motion);
    self->field_190.field_0->vf3(clock, motion);
    self->field_1b0.field_0->vf3(clock, motion);
    self->field_1d0.field_0->vf3(clock, motion);
    Unk_59ed20_Source source = Unk_59ed20_Source();
    u64 arg2 = Unk_596d30_get();
    Unk_59ea80(self, &source, arg2, Unk_596d30_get());
}

// 0x710059f0d0
void Unk_59f0d0(void* a0, f32 step) {
    Unk_59ed20_Self* self = static_cast<Unk_59ed20_Self*>(a0);
    u64 motion = Unk_5a97c0(&self->field_10);
    if (motion == 0)
        return;
    Unk_5a0610_Object* clock = reinterpret_cast<Unk_5a0610_Object*>(self->field_130);
    f32 time = Unk_5a0870(clock);
    Unk_5a0650(clock, step);
    if (!self->field_150.field_0->field_8)
        self->field_150.field_0->vf5(clock, motion, time);
    if (!self->field_170.field_0->field_8)
        self->field_170.field_0->vf5(clock, motion, time);
    if (!self->field_190.field_0->field_8)
        self->field_190.field_0->vf5(clock, motion, time);
    if (!self->field_1b0.field_0->field_8)
        self->field_1b0.field_0->vf5(clock, motion, time);
    if (!self->field_1d0.field_0->field_8)
        self->field_1d0.field_0->vf5(clock, motion, time);
}
