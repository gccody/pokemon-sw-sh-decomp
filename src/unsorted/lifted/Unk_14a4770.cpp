// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
struct Unk_e83430;
struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x578];
};
struct Unk_149fc20_Self_5d0;
struct Unk_149fc20_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_149fc20_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_149fc20_Self_5d0, field_48, 0x48);
struct Unk_14a4770_Local40_18;
struct Unk_14a4770_Local40 {
    u64 field_0;
    u8 _8[0x10];
    Unk_14a4770_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14a4770_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14a4770_Local40, field_18, 0x18);
struct Unk_5cfad0_Literal {
    Unk_14a4770_Local40 Unk_5cfad0() const;
};
struct Unk_14a4770_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_14a4770_Self {
    u64 _0[0x20];
    u8 field_100[0x530];
    u64 field_630;
};
PKMN_OFFSET_ASSERT(Unk_14a4770_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14a4770_Self, field_630, 0x630);
struct Unk_14a4770_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a4770_Local40_18, field_48, 0x48);
struct Unk_14a6180_Self_5d0;
struct Unk_14a6180_Self_5d8;
struct Unk_14a6180_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a6180_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14a6180_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a6180_Self_5d8, field_48, 0x48);
struct Unk_14a6180_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14a6180_Self_5d0, field_48, 0x48);
void Unk_14e1a30(u64, bool);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_2441c40 __attribute__((visibility("hidden")));

// 0x71014a4770
u64 Unk_14a4770(void* a0) {
    Unk_14a4770_Self* self = static_cast<Unk_14a4770_Self*>(a0);
    u64 v0 = self->field_630;
    if (v0 != 0) {
        Unk_14e1a30(v0, 0);
    }
    void* p0 = self->field_100;
    Unk_14a4770_Local40 l0;
    l0.field_0 = 0x466d27c641d4e9c4;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    new (&l0) Unk_14a4770_Local40((&Unk_2441c40)->Unk_5cfad0());
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_14a4770_Local40_18* p1 = l0.field_18;
    if (p1 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_14a4770_Local40_18_48*>(&p1->field_48)->vf3();
    l0.field_18 = nullptr;
    return r0;
}
