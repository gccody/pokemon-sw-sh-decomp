// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_92a4f0_Self_18;
struct Unk_23bf428_0 {
    virtual ~Unk_23bf428_0() {}
    virtual void vf2();
};
struct Unk_23bf428 : Unk_23bf428_0 {
    ~Unk_23bf428();
    u8 _8[0x10];
    Unk_92a4f0_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23bf428, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23bf428, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bf428, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23bf428, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23bf428, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23bf428, field_40, 0x40);
struct Unk_92a4f0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_92a4f0_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_92a4f0_Self_18, field_48, 0x48);

// 0x710092a4f0
Unk_23bf428::~Unk_23bf428() {
    u64 v0 = field_28;
    if (v0 != 0) {
        field_30 = 0;
        field_38 = 0;
        field_20 = 0;
        field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_40);
    }
    Unk_92a4f0_Self_18* p0 = field_18;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_92a4f0_Self_18_48*>(&p0->field_48)->vf3();
        field_18 = nullptr;
    }
}
