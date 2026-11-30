// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

class Unk_23bb2a0 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u8 vf6();
    u8 _8[0x19a];
    u8 field_1a2;
};
PKMN_OFFSET_ASSERT(Unk_23bb2a0, field_1a2, 0x1a2);

// 0x71008c6ea0
u8 Unk_23bb2a0::vf6() {
    return field_1a2;
}
