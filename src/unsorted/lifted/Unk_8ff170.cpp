// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_8ff170_Self_248;
struct Unk_8ff170_Self {
    u8 _0[0x248];
    Unk_8ff170_Self_248* field_248;
};
PKMN_OFFSET_ASSERT(Unk_8ff170_Self, field_248, 0x248);
struct Unk_8ff170_Self_248_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8ff170_Self_248 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8ff170_Self_248, field_48, 0x48);
struct Unk_23bd860 {
    virtual ~Unk_23bd860();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23bd860() {}
};
void Unk_8f2ea0(void*);

// 0x71008ff170
void Unk_8ff170(void* a0) {
    Unk_8ff170_Self* self = static_cast<Unk_8ff170_Self*>(a0);
    new (self) Unk_23bd860;
    Unk_8ff170_Self_248* p0 = self->field_248;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_8ff170_Self_248_48*>(&p0->field_48)->vf3();
        self->field_248 = nullptr;
    }
    Unk_8f2ea0(self);
    operator delete(self);
}
