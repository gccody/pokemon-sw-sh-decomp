// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2435e88 {
    bool Unk_13e3cc0(const Unk_5cfaf0_Name&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2435e88, field_48, 0x48);
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x170];
    Unk_2435e88* field_1c0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1c0, 0x1c0);
struct Unk_13fe8a0_Self_70;
struct Unk_13fe8a0_Self_78;
struct Unk_13fe8a0_Self {
    u64 _0[0xe];
    Unk_13fe8a0_Self_70* field_70;
    Unk_13fe8a0_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_13fe8a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13fe8a0_Self, field_78, 0x78);
struct Unk_13fe8a0_Self_70 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13fe8a0_Self_70, field_58, 0x58);
struct Unk_13fe8a0_Self_78 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13fe8a0_Self_78, field_58, 0x58);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u8 Unk_1b14200;

// 0x71013fe8a0
bool Unk_13fe8a0(void* a0) {
    Unk_13fe8a0_Self* self = static_cast<Unk_13fe8a0_Self*>(a0);
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    Unk_2435e88* p1 = p0->field_1c0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p1->field_48)->vf2();
    }
    Unk_13fe8a0_Self_70* p2 = self->field_70;
    bool v0;
    if (p1->Unk_13e3cc0(*static_cast<Unk_5cfaf0_Name*>(
            p2 == nullptr ? static_cast<void*>(&Unk_1b14200) : static_cast<void*>(p2->field_58)))) {
        Unk_13fe8a0_Self_78* p3 = self->field_78;
        v0 = p1->Unk_13e3cc0(*static_cast<Unk_5cfaf0_Name*>(
            p3 == nullptr ? static_cast<void*>(&Unk_1b14200) : static_cast<void*>(p3->field_58)));
    } else {
        v0 = false;
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
    return v0;
}
