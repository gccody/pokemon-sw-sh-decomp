// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
// Placeholder classes, named after their vtables (Unk_<_ZTV address>): rename
// them, and give the functions real signatures, once the classes are known.
#include <types.h>

class Unk_23ce100 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    u32 field_8;
    u8 _c[0x44];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_23ce100, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23ce100, field_50, 0x50);

// 0x7100b16980
void Unk_23ce100::vf4() {
    field_8 = field_50 == 0 ? 0xd : 0xf;
}
