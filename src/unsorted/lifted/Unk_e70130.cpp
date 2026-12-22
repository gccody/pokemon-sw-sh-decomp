// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e70130_Self_848;
struct Unk_23f36b8_0 {
    virtual ~Unk_23f36b8_0() {}
    virtual void vf2();
};
struct Unk_23f36b8 : Unk_23f36b8_0 {
    ~Unk_23f36b8();
    u8 _8[0x38];
    u8 field_40[0x3d0];
    u8 field_410[0x438];
    Unk_e70130_Self_848* field_848;
};
PKMN_OFFSET_ASSERT(Unk_23f36b8, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23f36b8, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23f36b8, field_848, 0x848);
struct Unk_e70130_Self_848_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e70130_Self_848 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e70130_Self_848, field_48, 0x48);
void Unk_14ba4c0(void*);
void Unk_f1d800(void*);

// 0x7100e70130
Unk_23f36b8::~Unk_23f36b8() {
    Unk_e70130_Self_848* p0 = field_848;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e70130_Self_848_48*>(&p0->field_48)->vf3();
        field_848 = nullptr;
    }
    Unk_14ba4c0(field_410);
    Unk_f1d800(field_40);
}
