// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1148af0_Self_58;
struct Unk_1148af0_Self {
    u8 _0[0x58];
    Unk_1148af0_Self_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1148af0_Self, field_58, 0x58);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1148af0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1148af0_Local28_0;
struct Unk_1148af0_Local28 {
    Unk_1148af0_Local28() {}
    Unk_1148af0_Local28(const Unk_1148af0_Local28&);
    Unk_1148af0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1148af0_Local28, field_0, 0x0);
struct Unk_1148af0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_1148af0_Local28_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1148af0_Local28_0, field_48, 0x48);
struct Unk_1148af0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1148af0_Self_58, field_48, 0x48);
struct Unk_241a1f8_0 {
    virtual ~Unk_241a1f8_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_241a1f8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241a1f8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241a1f8 : Unk_241a1f8_0, Unk_241a1f8_48, Unk_241a1f8_50 {
    ~Unk_241a1f8();
    Unk_241a1f8() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
Unk_1148af0_Local28 Unk_e91100(void*);
void Unk_c5ad40(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7101148af0
Unk_1148af0_Self_58* Unk_1148af0(void* a0) {
    Unk_1148af0_Self* self = static_cast<Unk_1148af0_Self*>(a0);
    new (self) Unk_241a1f8;
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    Unk_1148af0_Local28 l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        new (&l0) Unk_1148af0_Local28(Unk_e91100(p0));
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    } else {
        new (&l0) Unk_1148af0_Local28(Unk_e91100(nullptr));
    }
    Unk_c5ad40(l0.field_0);
    Unk_1148af0_Local28_0* p1 = l0.field_0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1148af0_Local28_0_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    Unk_1148af0_Self_58* p2 = self->field_58;
    new (self) Unk_239a418;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1148af0_Self_58_48*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1148af0_Self_58*>(r0);
    }
    return p2;
}
