// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8fda50_Self_178;
struct Unk_8fda50_Self_190;
struct Unk_8fda50_Self_198;
struct Unk_23bd820_0 {
    virtual ~Unk_23bd820_0() {}
    virtual void vf2();
};
struct Unk_23bd820 : Unk_23bd820_0 {
    ~Unk_23bd820();
    u8 _8[0x18];
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x130];
    u64 field_170;
    Unk_8fda50_Self_178* field_178;
    u64 field_180;
    u64 field_188;
    Unk_8fda50_Self_190* field_190;
    Unk_8fda50_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_23bd820, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_23bd820, field_1a8, 0x1a8);
struct Unk_8fda50_Self_190 {
    virtual void vf0();
};
struct Unk_8fda50_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_8fda50_Self_178 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};

// 0x71008fda50
Unk_23bd820::~Unk_23bd820() {
    Unk_8fda50_Self_190* p0 = field_190;
    field_190 = nullptr;
    if (p0 != nullptr) {
        p0->vf0();
        field_198->vf3(p0, field_1a0, field_1a8);
    }
    u64 v0 = field_170;
    field_170 = 0;
    if (v0 != 0) {
        field_178->vf3(v0, field_180, field_188);
    }
    u64 v1 = field_28;
    if (v1 == 0) {
        return;
    }
    field_30 = 0;
    field_38 = 0;
    field_20 = 0;
    field_28 = 0;
    reinterpret_cast<void (*)(void*)>(v1)(field_40);
}
