// Scope: common
//
// A protocol's statistics over its stations (placeholders): the largest
// numbers they have seen, and a value of the one that an address belongs to.
// The list has every station but the own one.
#include <types.h>

struct Unk_174fd20_arg0;
u8 Unk_174fd20(const Unk_174fd20_arg0*);  // the station's index

struct Unk_1743470_Entry {
    u16 field_0;
    u8 _2[0x16];
};
struct Unk_1743470_Station {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();

    u8 _8[0x22];
    u16 field_2a;
    u8 _2c[0x16];
    Unk_1743470_Entry field_42[0x30];
    u8 _4c2[0x16];
};
PKMN_OFFSET_ASSERT(Unk_1743470_Station, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_1743470_Station, field_42, 0x42);
PKMN_SIZE_ASSERT(Unk_1743470_Station, 0x4d8);

struct Unk_1743470_Self {
    virtual void vf0();
    virtual void vf1();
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
    virtual const Unk_174fd20_arg0* vf12();  // its own station

    u8 _8[0x30];
    u8 field_38;  // its own index
    u8 _39[0xf];
    Unk_1743470_Station* field_48;
    u16 field_50;  // the stations, with its own
    u8 _52[0xe];
    u32 field_60;
    u32 field_64;
};
PKMN_OFFSET_ASSERT(Unk_1743470_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1743470_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1743470_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1743470_Self, field_60, 0x60);

// 0x7101743470
void Unk_1743470(void* a0) {
    Unk_1743470_Self* self = static_cast<Unk_1743470_Self*>(a0);
    if (self->field_48 == nullptr)
        return;
    for (u32 i = 0; i < self->field_50 - 1; ++i) {
        if (self->field_60 < self->field_48[i].field_2a)
            self->field_60 = self->field_48[i].field_2a;
        for (u32 j = 0; j < self->field_50 - 1; ++j) {
            if (self->field_64 < self->field_48[i].field_42[static_cast<u8>(j)].field_0)
                self->field_64 = self->field_48[i].field_42[static_cast<u8>(j)].field_0;
        }
    }
}

// 0x7101743880
u32 Unk_1743880(void* a0, const Unk_174fd20_arg0* a1) {
    Unk_1743470_Self* self = static_cast<Unk_1743470_Self*>(a0);
    if (self->field_48 == nullptr)
        return 0;
    if (self->vf12() == a1)
        return 0;
    u8 index = Unk_174fd20(a1);
    if (self->vf12() == nullptr)
        return 0;
    if (index >= static_cast<u8>(self->field_50))
        return 0;
    return self->field_48[index - (self->field_38 <= index ? 1ul : 0ul)].vf4();
}
