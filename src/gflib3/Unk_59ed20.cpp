// Scope: common
// A player of one motion: a clock (+0x130) and the five tracks of the motion's data. Placeholder
// names: rename once the classes are known.
#include <memory>

#include <types.h>

#include "gflib3/Unk_59e480.h"

struct Unk_5a0610_Object;
f32 Unk_5a0870(const Unk_5a0610_Object* self);
void Unk_5a0650(Unk_5a0610_Object* self, f32 time);
u64 Unk_5a97c0(void* self);
u64 Unk_596d30_get();
void Unk_59ea80(void* self, void* source, u64 arg2, u64 arg3);

// 0x710059ed20
void Unk_59ed20(void* a0) {
    Unk_59e480* self = static_cast<Unk_59e480*>(a0);
    u64 motion = Unk_5a97c0(&self->field_10);
    Unk_5a0610_Object* clock = self->field_130.Get();
    self->field_150.field_0->vf3(clock, motion);
    self->field_150.field_20->vf3(clock, motion);
    self->field_150.field_40->vf3(clock, motion);
    self->field_150.field_60->vf3(clock, motion);
    self->field_150.field_80->vf3(clock, motion);
    Unk_59e480_Source source = Unk_59e480_Source();
    u64 arg2 = Unk_596d30_get();
    Unk_59ea80(self, &source, arg2, Unk_596d30_get());
}

// 0x710059f0d0
void Unk_59f0d0(void* a0, f32 step) {
    Unk_59e480* self = static_cast<Unk_59e480*>(a0);
    u64 motion = Unk_5a97c0(&self->field_10);
    if (motion == 0)
        return;
    Unk_5a0610_Object* clock = self->field_130.Get();
    f32 time = Unk_5a0870(clock);
    Unk_5a0650(clock, step);
    if (!self->field_150.field_0->field_8)
        self->field_150.field_0->vf5(clock, motion, time);
    if (!self->field_150.field_20->field_8)
        self->field_150.field_20->vf5(clock, motion, time);
    if (!self->field_150.field_40->field_8)
        self->field_150.field_40->vf5(clock, motion, time);
    if (!self->field_150.field_60->field_8)
        self->field_150.field_60->vf5(clock, motion, time);
    if (!self->field_150.field_80->field_8)
        self->field_150.field_80->vf5(clock, motion, time);
}
