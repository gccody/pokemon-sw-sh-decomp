// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8f3090_Self_1d0;
struct Unk_8f3090_Self {
    u8 _0[0x1d0];
    Unk_8f3090_Self_1d0* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_8f3090_Self, field_1d0, 0x1d0);
struct Unk_8f3090_Self_1d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8f3090_Self_1d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8f3090_Self_1d0, field_48, 0x48);
struct Unk_23bd448 {
    virtual ~Unk_23bd448();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23bd448() {}
};
void Unk_8f2ea0(void*);

// 0x71008f3090
void Unk_8f3090(void* a0) {
    Unk_8f3090_Self* self = static_cast<Unk_8f3090_Self*>(a0);
    new (self) Unk_23bd448;
    Unk_8f3090_Self_1d0* p0 = self->field_1d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8f3090_Self_1d0_48*>(&p0->field_48)->vf3();
        self->field_1d0 = nullptr;
    }
    Unk_8f2ea0(self);
    operator delete(self);
}
