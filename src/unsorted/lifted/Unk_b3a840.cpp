// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b3a840_Self_18;
struct Unk_23cf3a0_0 {
    virtual ~Unk_23cf3a0_0() {}
};
struct Unk_23cf3a0 : Unk_23cf3a0_0 {
    ~Unk_23cf3a0();
    u8 _8[0x10];
    Unk_b3a840_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_23cf3a0, field_18, 0x18);
struct Unk_b3a840_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b3a840_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b3a840_Self_18, field_48, 0x48);

// 0x7100b3a840
Unk_23cf3a0::~Unk_23cf3a0() {
    Unk_b3a840_Self_18* p0 = field_18;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_b3a840_Self_18_48*>(&p0->field_48)->vf3();
        field_18 = nullptr;
    }
}
