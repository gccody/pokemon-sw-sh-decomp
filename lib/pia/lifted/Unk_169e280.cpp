// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655190;
struct Unk_16a8330;
struct Unk_1749d90;
namespace nn { namespace pia { namespace transport { struct StationLocation; } } }
struct Unk_169e280_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
    u8 _8[0x50];
    void* field_58;
    u8 _60[0x8];
    u32 field_68;
    u8 _6c[0x2];
    u16 field_6e;
    nn::pia::transport::StationLocation* field_70;
    u8 _78[0x8];
    u32 field_80;
    u8 _84[0x8];
    u32 field_8c;
    u64 field_90;
    u8 _98[0x4];
    u8 field_9c[0x10];
    u32 field_ac;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_169e280_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_169e280_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_169e280_Self, field_6e, 0x6e);
PKMN_OFFSET_ASSERT(Unk_169e280_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_169e280_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_169e280_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_169e280_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_169e280_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_169e280_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_169e280_Self, field_b0, 0xb0);
struct nn::pia::transport::StationLocation {
    void operator=(const nn::pia::transport::StationLocation&);
};
struct Unk_27fa8b8_Data {
    u64 _0[0x1b];
    u32 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_d8, 0xd8);
struct Unk_16a8330_Result {
    u8 _0[0xf6];
    u8 field_f6;
};
PKMN_OFFSET_ASSERT(Unk_16a8330_Result, field_f6, 0xf6);
struct Unk_27fa890_Data_0 {
    u64 _0[0x6];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data_0, field_30, 0x30);
void Unk_1655190_update(Unk_1655190*);
bool Unk_16a8050(u64);
u32 Unk_1749d90_get(const Unk_1749d90*);
Unk_16a8330_Result* Unk_16a8330_get(const Unk_16a8330*);
extern void* Unk_27fb2d8;
extern Unk_27fa8b8_Data Unk_27fa8b8;
extern Unk_27fa890_Data_0* Unk_27fa890;

// 0x710169e280
bool Unk_169e280(void* a0, void* a1, void* a2) {
    Unk_169e280_Self* self = static_cast<Unk_169e280_Self*>(a0);
    if (a2 != nullptr) {
        self->field_58 = a2;
        Unk_1655190_update(static_cast<Unk_1655190*>(a2));
    }
    if (!self->vf6()) {
        return false;
    }
    *self->field_70 = *static_cast<nn::pia::transport::StationLocation*>(a1);
    *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_9c) = nn::pia::Unk_165e060Value<0>();
    u16 v0 = self->field_6e;
    self->field_80 = 0;
    self->field_68 = 0;
    self->field_8c = 0;
    if (static_cast<u64>(v0) != 0) {
        u64 v1 = self->field_90;
        u64 v2 = 0;
        do {
            *reinterpret_cast<bool*>(static_cast<u8*>(reinterpret_cast<void*>(v1)) + v2) = false;
            v2 = v2 + 1;
        } while (static_cast<u64>(v0) != v2);
    }
    if (!Unk_16a8050(reinterpret_cast<u64>(Unk_27fb2d8))) {
        Unk_27fa8b8.field_d8 = Unk_1749d90_get(static_cast<const Unk_1749d90*>(a1));
    }
    self->field_ac = Unk_1749d90_get(static_cast<const Unk_1749d90*>(a1));
    Unk_16a8330_get(static_cast<const Unk_16a8330*>(Unk_27fb2d8))->field_f6 = 1;
    self->field_b0 = Unk_27fa890->field_30;
    return true;
}
