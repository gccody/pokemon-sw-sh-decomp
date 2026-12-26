// Scope: common
//
// Gives each part of a view of the battle's app what it's set up with. Placeholder names: rename
// once the classes are known.
#include <types.h>

// A part: it keeps what it's given and then sets itself up.
class Unk_90a4a0_Part {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();

    void Unk_Init(void* a0, void* a1, void* a2) {
        field_8 = a0;
        field_10 = a1;
        field_18 = a2;
        vf2();
    }

    void* field_8;
    void* field_10;
    void* field_18;
};
PKMN_SIZE_ASSERT(Unk_90a4a0_Part, 0x20);

struct Unk_90a4a0_Self {
    u8 _0[0x8];
    Unk_90a4a0_Part field_8;
    u8 _28[0x60 - 0x28];
    Unk_90a4a0_Part field_60;
    u8 _80[0xa0 - 0x80];
    Unk_90a4a0_Part field_a0;
    u8 _c0[0xe0 - 0xc0];
    Unk_90a4a0_Part field_e0;
    u8 _100[0x110 - 0x100];
    Unk_90a4a0_Part field_110;
    u8 _130[0x140 - 0x130];
    Unk_90a4a0_Part field_140;
    u8 _160[0x2f8 - 0x160];
    Unk_90a4a0_Part field_2f8;
    u8 _318[0x348 - 0x318];
    Unk_90a4a0_Part field_348;
    u8 _368[0x370 - 0x368];
    Unk_90a4a0_Part field_370;
    u8 _390[0x398 - 0x390];
    Unk_90a4a0_Part field_398;
    u8 _3b8[0x3c0 - 0x3b8];
    Unk_90a4a0_Part field_3c0;
    u8 _3e0[0x3e8 - 0x3e0];
    Unk_90a4a0_Part field_3e8;
    u8 _408[0x430 - 0x408];
    Unk_90a4a0_Part field_430;
    u8 _450[0x4a0 - 0x450];
    Unk_90a4a0_Part field_4a0;
    u8 _4c0[0x578 - 0x4c0];
    Unk_90a4a0_Part field_578;
};
PKMN_OFFSET_ASSERT(Unk_90a4a0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_90a4a0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_90a4a0_Self, field_578, 0x578);

// 0x710090a4a0
void Unk_90a4a0(Unk_90a4a0_Self* self, void* a1, void* a2, void* a3) {
    Unk_90a4a0_Part* parts[] = {
        &self->field_8,   &self->field_60,  &self->field_a0,  &self->field_e0,
        &self->field_110, &self->field_140, &self->field_2f8, &self->field_348,
        &self->field_370, &self->field_398, &self->field_3c0, &self->field_3e8,
        &self->field_430, &self->field_a0,  &self->field_4a0, &self->field_578,
    };
    for (Unk_90a4a0_Part* part : parts)
        part->Unk_Init(a1, a2, a3);
}
