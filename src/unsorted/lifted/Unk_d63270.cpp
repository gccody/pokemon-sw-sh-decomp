// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_e46b80;
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d63270_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d63270_Local28_0;
struct Unk_d63270_Local28 {
    Unk_d63270_Local28() {}
    Unk_d63270_Local28(const Unk_d63270_Local28&);
    Unk_d63270_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d63270_Local28, field_0, 0x0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_d63270_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d63270_Local28_0, field_48, 0x48);
struct Unk_23f4e40_0 {
    virtual ~Unk_23f4e40_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f4e40_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4e40_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4e40 : Unk_23f4e40_0, Unk_23f4e40_48, Unk_23f4e40_50 {
    ~Unk_23f4e40();
    Unk_23f4e40();
    u8 _58[0x30];
};
struct Unk_23ec9e8 : Unk_23f4e40 {
    ~Unk_23ec9e8();
    Unk_23ec9e8();
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_23ec9e8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ec9e8, field_90, 0x90);
Unk_d63270_Local28 Unk_e910e0(void*);
u32 Unk_e46b80_get(const Unk_e46b80*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d63270
u32 Unk_d63270() {
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    Unk_d63270_Local28 l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
        new (&l0) Unk_d63270_Local28(Unk_e910e0(p1));
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    } else {
        new (&l0) Unk_d63270_Local28(Unk_e910e0(nullptr));
    }
    Unk_d63270_Local28_0* p2 = l0.field_0;
    if (p2 == nullptr) {
        return 0;
    }
    u32 r0 = Unk_e46b80_get(reinterpret_cast<const Unk_e46b80*>(p2));
    Unk_d63270_Local28_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d63270_Local28_0_48*>(&p3->field_48)->vf3();
        l0.field_0 = nullptr;
        return r0;
    }
    return r0;
}

// 0x7100d63ca0
Unk_23ec9e8::Unk_23ec9e8() : Unk_23f4e40() {
    field_88 = 0;
    field_90 = 0;
}
