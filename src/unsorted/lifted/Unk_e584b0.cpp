// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e584b0_Self_180;
struct Unk_23f2308_0 {
    virtual ~Unk_23f2308_0() {}
};
struct Unk_23f2308 : Unk_23f2308_0 {
    ~Unk_23f2308();
    static void operator delete(void*) {}
    u8 _8[0x178];
    Unk_e584b0_Self_180* field_180;
};
PKMN_OFFSET_ASSERT(Unk_23f2308, field_180, 0x180);
struct Unk_e584b0_Self_180_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e584b0_Self_180 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e584b0_Self_180, field_48, 0x48);

// 0x7100e584b0
Unk_23f2308::~Unk_23f2308() {
    Unk_e584b0_Self_180* p0 = field_180;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_e584b0_Self_180_48*>(&p0->field_48)->vf3();
        field_180 = nullptr;
    }
}
