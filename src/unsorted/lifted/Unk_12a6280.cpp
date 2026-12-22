// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12a6280_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_12a6280_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_12a6280_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_12a6280_Self_70* vf3();
};
struct Unk_12a6280_Self {
    u64 _0[0xe];
    Unk_12a6280_Self_70* field_70;
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_12a6280_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12a6280_Self, field_78, 0x78);
struct Unk_12a6280_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a6280_Self_70, field_48, 0x48);
void Unk_12a4c40(void*);
extern u8 Unk_1b0a1cf __attribute__((visibility("hidden")));

// 0x71012a6280
Unk_12a6280_Self_70* Unk_12a6280(void* a0) {
    Unk_12a6280_Self* self = static_cast<Unk_12a6280_Self*>(a0);
    Unk_12a4c40(self);
    Unk_d0c0_String l0(reinterpret_cast<const char*>(&Unk_1b0a1cf));
    Unk_12a6280_Self_70* p0 = self->field_70;
    Unk_12a6280_Self_70* p1;
    if (p0 != nullptr) {
        Unk_12a6280_Self_70* r0 = reinterpret_cast<Unk_12a6280_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
        p1 = r0;
    } else {
        p1 = p0;
    }
    self->field_70 = l0.field_0;
    self->field_78 = 6;
    return p1;
}
