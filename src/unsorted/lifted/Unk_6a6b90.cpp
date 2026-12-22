// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6a6b90_Self {};
struct Unk_23a2790 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2790() {}
};
struct Unk_6a6e30_Self {};
void Unk_6a6bb0(void*);
void Unk_15b6e10(void*);

// 0x71006a6b90
void Unk_6a6b90(void* a0) {
    Unk_6a6b90_Self* self = static_cast<Unk_6a6b90_Self*>(a0);
    new (self) Unk_23a2790;
    Unk_6a6bb0(self);
}

// 0x71006a6e30
void Unk_6a6e30(void* a0) {
    Unk_6a6e30_Self* self = static_cast<Unk_6a6e30_Self*>(a0);
    new (self) Unk_23a2790;
    Unk_6a6bb0(self);
    Unk_15b6e10(self);
}
