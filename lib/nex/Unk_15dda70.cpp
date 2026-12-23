// Scope: common
#include <nn/nex/InstanceTable.h>
#include <nn/nex/Unk_15bbc10.h>

class Unk_15dda70_Object {
public:
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();
};
struct Unk_15dda70_Self {
    u8 _0[0xa8];
    Unk_15bbc10 field_a8;
    u8 _c0[8];
    nn::nex::CriticalSection field_c8;
    u8 _d0[0x48];
    Unk_15dda70_Object* field_118;
};

// 0x71015dda70
void Unk_15dda70(Unk_15dda70_Self* self) {
    bool ok = self->field_118->vf2();
    Unk_ScopedLock lock(self->field_c8);
    if (ok) {
        self->field_a8 = Unk_15bbc10(0x10001);
    } else {
        self->field_a8 = Unk_15bbc10(0x80050014);
    }
}
