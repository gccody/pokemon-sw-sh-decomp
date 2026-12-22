// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9241e0_Self_90;
struct Unk_23bec00_0 {
    virtual ~Unk_23bec00_0() {}
    virtual void vf2();
};
struct Unk_23bec00 : Unk_23bec00_0 {
    ~Unk_23bec00();
    u8 _8[0x88];
    Unk_9241e0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23bec00, field_90, 0x90);
struct Unk_9241e0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9241e0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9241e0_Self_90, field_48, 0x48);

// 0x71009241e0
Unk_23bec00::~Unk_23bec00() {
    Unk_9241e0_Self_90* p0 = field_90;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9241e0_Self_90_48*>(&p0->field_48)->vf3();
        field_90 = nullptr;
    }
}
