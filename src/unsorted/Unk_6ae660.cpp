// Scope: common
// The system hands a request on to what it has, if the title may use it.
#include <types.h>

// What the request says (0x90 bytes, src/unsorted/net_request/Unk_1078ac0.cpp has all of it).
struct Unk_6ae660_Arg {
    u64 field_0;
    u16 field_8;
    u8 _a[0x7e];
    u32 field_88;
};
PKMN_SIZE_ASSERT(Unk_6ae660_Arg, 0x90);

class Unk_6ae660_Target {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8(const Unk_6ae660_Arg& arg);
};

struct Unk_6ae660_System {
    u8 _0[0x58];
    Unk_6ae660_Target* field_58;
};

bool Unk_6a0e90(u32, u64);

// 0x71006ae660
bool Unk_6ae660(Unk_6ae660_System* self, Unk_6ae660_Arg arg) {
    u32* title = &arg.field_88;
    if (!Unk_6a0e90(arg.field_8, reinterpret_cast<u64>(title)))
        return false;
    Unk_6ae660_Target* target = self->field_58;
    return target != nullptr ? target->vf8(arg) : false;
}
