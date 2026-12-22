// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27fdb30_Data_0 {
    virtual void vf0();
};
struct Unk_17e5e70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
extern Unk_27fdb30_Data_0* Unk_27fdb30;

// 0x71017e5e70
void Unk_17e5e70(void* a0) {
    Unk_17e5e70_Self* self = static_cast<Unk_17e5e70_Self*>(a0);
    Unk_27fdb30->vf0();
    self->vf3(Unk_27fdb30);
    Unk_27fdb30 = nullptr;
}
