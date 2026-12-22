// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_236d838;
struct Unk_7910b0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7910b0_Self_0;
struct Unk_7910b0_Local28 {
    Unk_7910b0_Local28() {}
    Unk_7910b0_Local28(const Unk_7910b0_Local28&);
    Unk_7910b0_Self_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7910b0_Local28, field_0, 0x0);
struct Unk_7910b0_Self {
    Unk_7910b0_Self_0* field_0;
    u8 _8[0x4];
    bool field_c;
    u8 _d[0x3];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_7910b0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7910b0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_7910b0_Self, field_10, 0x10);
struct Unk_7910b0_Arg1 {
    u64 _0[0x1];
    u8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_7910b0_Arg1, field_8, 0x8);
struct Unk_7910b0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7910b0_Self_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7910b0_Self_0, field_60, 0x60);
Unk_7910b0_Local28 Unk_5cff50(Unk_236d838*, const char*);
Unk_7910b0_Self_0* Unk_5e6770();
extern void* Unk_24ba100;

// 0x71007910b0
bool Unk_7910b0(void* a0, void* a1, bool a2) {
    Unk_7910b0_Self* self = static_cast<Unk_7910b0_Self*>(a0);
    Unk_7910b0_Arg1* p1_ = static_cast<Unk_7910b0_Arg1*>(a1);
    Unk_7910b0_Self_0* p0 = self->field_0;
    if (p0 != nullptr && *p0->field_60 != 0) {
        return false;
    }
    u8* p1 = p1_->field_8;
    bool v0 = a2;
    Unk_7910b0_Self_0* p3;
    if (*p1 != 0) {
        Unk_7910b0_Local28 l0 =
            Unk_5cff50(static_cast<Unk_236d838*>(Unk_24ba100), reinterpret_cast<const char*>(p1));
        Unk_7910b0_Self_0* p2 = l0.field_0;
        p3 = p2;
    } else {
        Unk_7910b0_Self_0* r0 = Unk_5e6770();
        if (r0 != nullptr) {
            reinterpret_cast<Unk_7910b0_Self_0_48*>(&r0->field_48)->vf2();
            p3 = r0;
        } else {
            p3 = nullptr;
        }
    }
    Unk_7910b0_Self_0* p4 = self->field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_7910b0_Self_0_48*>(&p4->field_48)->vf3();
        self->field_0 = nullptr;
    }
    self->field_0 = p3;
    self->field_c = v0;
    self->field_10 = 0;
    return true;
}
