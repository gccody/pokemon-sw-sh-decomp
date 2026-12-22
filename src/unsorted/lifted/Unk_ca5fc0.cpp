// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ca5fc0_Self_90;
struct Unk_23e0e38_0 {
    virtual void vf0();
    virtual ~Unk_23e0e38_0() {}
};
struct Unk_23e0e38 : Unk_23e0e38_0 {
    ~Unk_23e0e38();
    u8 _8[0x88];
    Unk_ca5fc0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_23e0e38, field_90, 0x90);
struct Unk_ca5fc0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ca5fc0_Self_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca5fc0_Self_90, field_48, 0x48);

// 0x7100ca5fc0
Unk_23e0e38::~Unk_23e0e38() {
    Unk_ca5fc0_Self_90* p0 = field_90;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ca5fc0_Self_90_48*>(&p0->field_48)->vf3();
        field_90 = nullptr;
    }
}
