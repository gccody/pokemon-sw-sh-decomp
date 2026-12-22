// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_174de50;
namespace nn { namespace pia { struct Unk_1655c60; } }
namespace nn { namespace pia { namespace mesh { struct LeaveWithHostMigrationJob; } } }
struct Unk_169dec0_Self_438_Links {
    Unk_169dec0_Self_438_Links* field_0;
    Unk_169dec0_Self_438_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_169dec0_Self_438_Links, 0x10);
struct Unk_174de50_Result_20_Links {
    Unk_174de50_Result_20_Links* field_0;
    Unk_174de50_Result_20_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_174de50_Result_20_Links, 0x10);
struct nn::pia::Unk_1655c60 {
    void* Unk_1655c80();
    void Unk_1655c90();
};
struct Unk_169dec0_Self_438 {
    Unk_169dec0_Self_438_Links field_0;
    u8 field_10[0x430];
    bool field_440;
    u8 _441[0x7];
    u64 field_448;
};
PKMN_OFFSET_ASSERT(Unk_169dec0_Self_438, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_169dec0_Self_438, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_169dec0_Self_438, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_169dec0_Self_438, field_448, 0x448);
struct Unk_169dec0_Self {
    u64 _0[0x86];
    Unk_169dec0_Self_438_Links field_430;
    u8 _440[0x8a38];
    u8 field_8e78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_169dec0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_169dec0_Self, field_8e78, 0x8e78);
struct nn::pia::mesh::LeaveWithHostMigrationJob {
    u64 CheckHostMigrationProcess();
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, field_38, 0x38);
PKMN_OFFSET_ASSERT(nn::pia::mesh::LeaveWithHostMigrationJob, field_40, 0x40);
struct Unk_27fb2d8_Data_0_38 {
    u64 _0[0x9];
    u8 field_48;
    u8 _49[0x3b];
    u8 field_84;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_38, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0_38, field_84, 0x84);
struct Unk_27fb2d8_Data_0 {
    u64 _0[0x7];
    Unk_27fb2d8_Data_0_38* field_38;
    u8 _40[0x74];
    u32 field_b4;
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data_0, field_b8, 0xb8);
struct Unk_174de50_Result_20_10_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(void*);
};
struct Unk_1655080 {
    void Unk_16551b0(nn::pia::Unk_165e060);
};
struct Unk_16a8670_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    u8 _60[0xc];
    u8 field_6c[0x20];
    u16 field_8c;
    u8 field_8e;
};
PKMN_OFFSET_ASSERT(Unk_16a8670_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16a8670_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_16a8670_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_16a8670_Self, field_8e, 0x8e);
struct Unk_174de50_Result_20_10 {
    u64 _0[0x15];
    Unk_174de50_Result_20_10_a8* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20_10, field_a8, 0xa8);
struct Unk_174de50_Result_20 {
    Unk_174de50_Result_20_Links field_0;
    Unk_174de50_Result_20_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_174de50_Result_20, field_10, 0x10);
struct Unk_174de50_Result {
    u64 _0[0x3];
    Unk_174de50_Result_20_Links field_18;
};
PKMN_OFFSET_ASSERT(Unk_174de50_Result, field_18, 0x18);
struct Unk_16b56f0_Self {
    u32 _0[0x19];
    bool field_64;
};
PKMN_OFFSET_ASSERT(Unk_16b56f0_Self, field_64, 0x64);
void* Unk_169c9f0(void*, void*);
extern Unk_27fb2d8_Data_0* Unk_27fb2d8;
Unk_174de50_Result* Unk_174de50_get(const Unk_174de50*);
void Unk_16a5a10(u64);
void Unk_16a51f0(void*);
extern "C" void* memset(void*, int, unsigned long);
extern void* Unk_27fc2d8;

// 0x710169dec0
void Unk_169dec0(void* a0) {
    Unk_169dec0_Self* self = static_cast<Unk_169dec0_Self*>(a0);
    void* r0 = reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_8e78)->Unk_1655c80();
    Unk_169dec0_Self_438* p0 = reinterpret_cast<Unk_169dec0_Self_438*>(self->field_430.field_8);
    Unk_169dec0_Self_438* p1 = p0;
    void* p2 = r0;
    for (;;) {
        if (&p1->field_0 == &self->field_430) {
            break;
        }
        void* p3 = p1->field_10;
        p1->field_448 = 0;
        p1->field_440 = false;
        void* r1 = Unk_169c9f0(p2, p3);
        Unk_169dec0_Self_438* p4 = reinterpret_cast<Unk_169dec0_Self_438*>(p1->field_0.field_8);
        p1 = p4;
        p2 = r1;
    }
    reinterpret_cast<nn::pia::Unk_1655c60*>(self->field_8e78)->Unk_1655c90();
}

// 0x71016a8670
bool Unk_16a8670(void* a0) {
    Unk_16a8670_Self* self = static_cast<Unk_16a8670_Self*>(a0);
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_174de50_Result_20* p0 = reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18.field_8);
    Unk_174de50_Result_20* p1 = p0;
    for (;;) {
        if (&p1->field_0 == &r0->field_18) {
            break;
        }
        Unk_174de50_Result_20_10* p2 = p1->field_10;
        p2->field_a8->vf6(p2);
        Unk_174de50_Result_20* p3 = reinterpret_cast<Unk_174de50_Result_20*>(p1->field_0.field_8);
        p1 = p3;
    }
    Unk_16a5a10(reinterpret_cast<u64>(Unk_27fb2d8));
    u8 v0 = self->field_8e;
    Unk_27fb2d8_Data_0* p4 = Unk_27fb2d8;
    if (v0 == 0) {
        p4->field_b4 = 2;
    }
    Unk_16a51f0(p4);
    Unk_1655080* p5 = self->field_58;
    if (p5 != nullptr) {
        p5->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        self->field_58 = nullptr;
    }
    void* p6 = self->field_6c;
    self->field_58 = nullptr;
    memset(p6, 0, 0x20);
    self->field_8c = 0;
    self->field_8e = 0;
    return true;
}

// 0x71016b56f0
bool Unk_16b56f0(void* a0) {
    Unk_16b56f0_Self* self = static_cast<Unk_16b56f0_Self*>(a0);
    Unk_174de50_Result* r0 = Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8));
    Unk_174de50_Result_20* p0 = reinterpret_cast<Unk_174de50_Result_20*>(r0->field_18.field_8);
    Unk_174de50_Result_20* p1 = p0;
    for (;;) {
        if (&p1->field_0 == &r0->field_18) {
            break;
        }
        Unk_174de50_Result_20_10* p2 = p1->field_10;
        p2->field_a8->vf6(p2);
        Unk_174de50_Result_20* p3 = reinterpret_cast<Unk_174de50_Result_20*>(p1->field_0.field_8);
        p1 = p3;
    }
    Unk_16a5a10(reinterpret_cast<u64>(Unk_27fb2d8));
    Unk_27fb2d8_Data_0* p4 = Unk_27fb2d8;
    p4->field_b4 = 3;
    Unk_16a51f0(p4);
    self->field_64 = false;
    return true;
}
