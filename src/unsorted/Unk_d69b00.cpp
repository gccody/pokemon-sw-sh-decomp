// Scope: common
//
// What a field object does when what it's told to do changes (0x7100d69a20 calls it): the
// animation parameter for it, and, while it goes slowly, the wait it plays.
#include <types.h>

#include "unsorted/Unk_d17c20.h"

extern u8 Unk_27d9c90;
extern const f32 Unk_1f24fec;

class Unk_d69b00_Self : public Unk_d17c20_Self {
public:
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61(const Unk_5cfaf0_Name& motion, f32 a2, f32 a3);
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
};

// 0x7100d69b00
void Unk_d69b00(void* object, u32 state, bool play) {
    Unk_d69b00_Self* self = static_cast<Unk_d69b00_Self*>(object);
    const u32 last = self->vf49(&Unk_27d9c90, 0);
    if (last == state)
        return;
    switch (state) {
        case 0:
            self->vf76();
            break;
        case 1:
        case 2:
            if (last == 0)
                self->vf75();
            else
                self->vf50(&Unk_27d9c90, state);
            break;
    }
    if (!play)
        return;
    if (state == 1) {
        if (self->Unk_Speed() < Unk_1f24fec)
            self->vf61("rl_wait", 1.0f / 30.0f, 5.0f);
    } else if (state == 2) {
        if (self->Unk_Speed() < Unk_1f24fec)
            self->vf61("ra_wait01_loop", 1.0f / 30.0f, 5.0f);
    }
}
