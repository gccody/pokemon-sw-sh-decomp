// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_174de50;
struct Unk_173f440_Self {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    u64 field_68;
    u8 _70[0x18];
    u64 field_88;
    u8 _90[0x28];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_173f440_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_173f440_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_173f440_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_173f440_Self, field_b8, 0xb8);
struct Unk_1743e80_Self {
    u64 _0[0x3];
    void* field_18;
    u32 field_20;
    u8 _24[0xc];
    void* field_30;
    u32 field_38;
    u8 _3c[0x404];
    u32 field_440;
};
PKMN_OFFSET_ASSERT(Unk_1743e80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1743e80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1743e80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1743e80_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1743e80_Self, field_440, 0x440);
struct Unk_174e390_S0 {
    Unk_174e390_S0() {}
    Unk_174e390_S0(const Unk_174e390_S0&);
    u64 _0[0x2];
};
struct Unk_174ed40_Self {
    u64 _0[0x3];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_174ed40_Self, field_18, 0x18);
struct Unk_174fcd0_Local28 {
    Unk_174fcd0_Local28() {}
    Unk_174fcd0_Local28(const Unk_174fcd0_Local28&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_174fcd0_Local28, field_0, 0x0);
void Unk_17163e0(void*);
void Unk_1716390(void*);
extern u32 Unk_1f452f4;
Unk_174e390_S0 Unk_174d990(void*);
extern void* Unk_27fc2d8;
u64 Unk_174de50_get(const Unk_174de50*);
Unk_174fcd0_Local28 Unk_174e000(void*, void*, u8);

// 0x710173f440
void Unk_173f440(void* a0) {
    Unk_173f440_Self* self = static_cast<Unk_173f440_Self*>(a0);
    void* p0 = self->field_b8;
    if (p0 != nullptr) {
        Unk_17163e0(p0);
        Unk_1716390(p0);
        self->field_b8 = nullptr;
    }
    self->field_48 = 0x1000000000000;
    self->field_88 = 0;
    self->field_68 = 0;
}

// 0x7101743e80
void Unk_1743e80(void* a0) {
    Unk_1743e80_Self* self = static_cast<Unk_1743e80_Self*>(a0);
    u32 v0 = self->field_440;
    u32 v1 = Unk_1f452f4;
    if (v0 == v1) {
        return;
    }
    void* p0 = self->field_30;
    self->field_440 = v1;
    if (p0 != nullptr) {
        Unk_17163e0(p0);
        Unk_1716390(p0);
        self->field_30 = nullptr;
    }
    void* p1 = self->field_18;
    self->field_38 = 0;
    if (p1 != nullptr) {
        Unk_17163e0(p1);
        Unk_1716390(p1);
        self->field_18 = nullptr;
    }
    self->field_20 = 0;
}

// 0x710174e390
u32 Unk_174e390() {
    Unk_174e390_S0 l0 = Unk_174d990(Unk_27fc2d8);
    return 5;
}

// 0x710174ed40
nn::pia::Unk_165e060 Unk_174ed40(void* a0) {
    Unk_174ed40_Self* self = static_cast<Unk_174ed40_Self*>(a0);
    u8 v0 = self->field_18;
    if (v0 != 0 && Unk_174de50_get(static_cast<const Unk_174de50*>(Unk_27fc2d8)) != 0) {
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}

// 0x710174fcd0
void* Unk_174fcd0(u8 a0) {
    void* p0 = Unk_27fc2d8;
    if (p0 != nullptr) {
        u64 l1;
        Unk_174fcd0_Local28 l0 = Unk_174e000(p0, &l1, a0);
        return reinterpret_cast<void*>(l0.field_0 == 0 ? l1 : 0);
    }
    return p0;
}
