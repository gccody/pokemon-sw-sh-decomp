// Scope: common
#include <types.h>

class Unk_15f26d0_Self {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(u64 a1, u64 a2, bool a3, u32 a4, bool a5, u32 a6, u32 a7, bool a8);
};

// 0x71015f26d0
bool Unk_15f26d0(Unk_15f26d0_Self* self, u64 a1, u64 a2) {
    return self->vf4(a1, a2, true, 0, true, 0, 0, false);
}
