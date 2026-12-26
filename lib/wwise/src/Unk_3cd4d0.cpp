// Scope: common
// What the two filters at 0x10 of the class with the vtable 0x7102384248 do
// with their memory. Written from the executable. Placeholder names.
#include "Unk_2384190.h"

#include <string.h>

void Unk_3cd590(Unk_3cd530_Arg* arg, Unk_2384190_State* state, Unk_2384190_Filter* filter);
void Unk_3cdcc0(Unk_3cd530_Arg* arg, Unk_2384190_State* state, Unk_2384190_Filter* filter);

// 0x71003cd4d0: the memory of the filters is empty
void Unk_3cd4d0(Unk_2384190* self) {
    self->field_170.field_c = true;
    if (self->field_10.field_a0 != nullptr)
        memset(self->field_10.field_a0, 0, self->field_10.field_a8);
    self->field_180.field_c = true;
    if (self->field_c0.field_a0 != nullptr)
        memset(self->field_c0.field_a0, 0, self->field_c0.field_a8);
}

// 0x71003cd530
void Unk_3cd530(Unk_2384190* self, Unk_3cd530_Arg* arg) {
    if (self->field_10.field_a0 != nullptr)
        Unk_3cd590(arg, &self->field_170, &self->field_10);
    if (self->field_c0.field_a0 != nullptr)
        Unk_3cdcc0(arg, &self->field_180, &self->field_c0);
}

// What gives the filters their memory, called.
struct Unk_3cd470_Alloc {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(size_t size);
    virtual void vf3(void* memory);
};
extern u8 Unk_2380d10;

static inline Unk_3cd470_Alloc* Unk_3cd470_GetAlloc() {
    return reinterpret_cast<Unk_3cd470_Alloc*>(&Unk_2380d10);
}

// 0x71003cd470: the memory of the filters is given back
void Unk_3cd470(void* object) {
    Unk_2384190* self = static_cast<Unk_2384190*>(object);
    if (self->field_10.field_a0 != nullptr) {
        Unk_3cd470_GetAlloc()->vf3(self->field_10.field_a0);
        self->field_10.field_a0 = nullptr;
    }
    if (self->field_c0.field_a0 != nullptr) {
        Unk_3cd470_GetAlloc()->vf3(self->field_c0.field_a0);
        self->field_c0.field_a0 = nullptr;
    }
}

extern u16 Unk_2382e7c;  // samples of a buffer

static inline void Unk_3cd330_InitState(Unk_2384190_State* state) {
    state->field_0 = 0.0f;
    state->field_4 = 0.0f;
    state->field_8 = Unk_2382e7c;
    state->field_e = true;
    state->field_a = 0;
    state->field_b = true;
    state->field_c = true;
    state->field_d = true;
}

static inline u32 Unk_3cd330_InitFilter(Unk_2384190_Filter* filter, Unk_24df148_Config channels) {
    u32 size = channels.field_0_0 * 16;
    filter->field_a8 = size;
    filter->field_a0 = static_cast<f32*>(Unk_3cd470_GetAlloc()->vf2(size));
    if (filter->field_a0 == nullptr)
        return 2;
    memset(filter->field_a0, 0, filter->field_a8);
    return 1;
}

// 0x71003cd330: the memory of the filters for a number of channels
u32 Unk_3cd330(Unk_3cd330_T* self, Unk_24df148_Config channels) {
    self->field_190 = channels;
    Unk_3cd330_InitState(&self->field_170);
    Unk_3cd330_InitState(&self->field_180);
    u32 result = Unk_3cd330_InitFilter(&self->field_10, channels);
    if (result == 1) {
        result = Unk_3cd330_InitFilter(&self->field_c0, channels);
        if (result == 1)
            return 1;
    }
    Unk_3cd470(self);
    return result;
}
