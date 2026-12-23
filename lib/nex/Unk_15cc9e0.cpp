// Scope: common
#include <types.h>

class Unk_15cc9e0_Job {
public:
#define V(n) virtual void vf##n();
    V(0) V(1) V(2) V(3) V(4)
    virtual void vf5(u32 state);
    virtual void vf6();
    V(7)
    virtual bool vf8();
    virtual bool vf9();
    V(10) V(11)
    virtual bool vf12(u32 state);

    u8 _8[0x30];
    u32 field_38;
};
inline bool Unk_SetState(Unk_15cc9e0_Job* self, u32 state) {
    if (!self->vf12(state)) {
        return false;
    }
    self->vf5(state);
    self->field_38 = state;
    return true;
}

// 0x71015cc9e0
u32 Unk_15cc9e0(Unk_15cc9e0_Job* self) {
    self->vf6();
    switch (self->field_38) {
    case 1:
    case 0x40:
        Unk_SetState(self, 2);
        if (self->vf8()) {
            Unk_SetState(self, 4);
        }
        break;
    case 2:
        if (self->vf9()) {
            Unk_SetState(self, 4);
        }
        break;
    default:
        return self->field_38;
    }
    return self->field_38;
}
