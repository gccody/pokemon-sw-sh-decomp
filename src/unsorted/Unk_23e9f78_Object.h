#pragma once
// What the controllers that follow a path (Unk_23e9f78.h) share: the object they move, and the
// functions of their base class. Placeholder names: rename once the classes are known.
#include <nn/util.h>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_23e9f78.h"

// The object a controller moves, as far as the controllers use it.
class Unk_23e9f78_Object : public Unk_23dc940 {
public:
    virtual void vf47();
    virtual void vf48(void* parameter, f32 value);
    virtual void vf49();
    virtual void vf50(void* parameter, s32 value);
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54(void* parameter);
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual bool vf63();
    virtual void vf64();
    virtual bool vf65(s32 value);
    virtual f32 vf66();
    virtual bool vf67();
};

struct Unk_d1b7a0;
struct Unk_d1ba50;
struct Unk_d1d280;
void Unk_d1b7a0_call(Unk_d1b7a0* self);
void Unk_d1ba50_set(Unk_d1ba50* self);
bool Unk_d1d280_getField9e(const Unk_d1d280* self);
bool Unk_d1b460(void* self, void* arg);

// How far the end of the piece at an index is from the path's start.
inline f32 Unk_d19890_LengthTo(const Unk_239a418_Ref<Unk_23e9f78>& path, s32 index) {
    f32 length = 0.0f;
    for (s32 i = 0; i <= index; ++i)
        length += Unk_c8f450(&path.m_ptr->field_3a0, i);
    return length;
}

// Puts the object at the end of the piece it goes along.
inline void Unk_d19890_Place(Unk_23e9f78_Follower* self,
                             const Unk_239a418_Ref<Unk_23e9f78>& path,
                             s32 piece,
                             f32 speed) {
    s32 index = piece - 1;
    if (self->field_9c)
        index = self->field_98 <= 0.0f ? -1 : piece;
    self->field_98 = Unk_d19890_LengthTo(path, index);
    Unk_d1c190(self, speed);
    self->field_b0 = self->vf20(self->field_98);
}
