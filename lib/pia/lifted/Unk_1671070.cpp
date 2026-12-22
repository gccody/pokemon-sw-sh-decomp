// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655190;
struct Unk_1660a40;
struct Unk_1749d80;
struct Unk_174de60;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_1671070_Self {
    u32 _0[0x4d3];
    u32 field_134c;
    u8 field_1350[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1671070_Self, field_134c, 0x134c);
PKMN_OFFSET_ASSERT(Unk_1671070_Self, field_1350, 0x1350);
struct Unk_1671070_Arg1 {
    u32 field_0;
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1671070_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1671070_Arg1, field_4, 0x4);
struct nn::pia::Unk_1652c70 {
    void Unk_16538d0();
};
struct Unk_1672020_Self {
    u64 _0[0xa];
    u8 field_50[0x20];
    u8 field_70[0x24];
    u32 field_94;
    bool field_98;
};
PKMN_OFFSET_ASSERT(Unk_1672020_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1672020_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1672020_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_1672020_Self, field_98, 0x98);
struct Unk_174de60_Result {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_174de60_Result, field_8, 0x8);
struct Unk_1655080 {
    void Unk_1655110();
};
struct Unk_1673610_Self {
    u64 _0[0x262];
    u32 field_1310;
};
PKMN_OFFSET_ASSERT(Unk_1673610_Self, field_1310, 0x1310);
struct Unk_1673e60_Self {
    u32 _0[0x4b7];
    u8 field_12dc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1673e60_Self, field_12dc, 0x12dc);
struct Unk_1674930_Self {
    u64 _0[0x26d];
    u8 field_1368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1674930_Self, field_1368, 0x1368);
struct Unk_24584e8 {
    virtual ~Unk_24584e8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_24584e8();
    u32 field_8;
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24584e8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_24584e8, field_c, 0xc);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_1749d80_get(const Unk_1749d80*);
Unk_174de60_Result* Unk_174de60_get(const Unk_174de60*);
extern void* Unk_27fc2d8;
void Unk_1655190_update(Unk_1655190*);
void Unk_1660a40_set(Unk_1660a40*, u64, u64);
extern "C" void* memset(void*, int, unsigned long);

// 0x7101671070
void Unk_1671070(void* a0, void* a1) {
    Unk_1671070_Self* self = static_cast<Unk_1671070_Self*>(a0);
    Unk_1671070_Arg1* p1_ = static_cast<Unk_1671070_Arg1*>(a1);
    void* p0 = p1_->field_4;
    self->field_134c = p1_->field_0;
    memcpy(self->field_1350, static_cast<const void*>(p0), 0x10);
    reinterpret_cast<u8*>(self)[0x1361] = 1;
}

// 0x7101671340
void Unk_1671340(void* a0) {
    static_cast<u8*>(a0)[0x1362] = 1;
}

// 0x7101672020
void Unk_1672020(void* a0) {
    Unk_1672020_Self* self = static_cast<Unk_1672020_Self*>(a0);
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_50)->Unk_16538d0();
    reinterpret_cast<nn::pia::Unk_1652c70*>(self->field_70)->Unk_16538d0();
    self->field_94 = 0;
    self->field_98 = false;
}

// 0x71016728b0
void Unk_16728b0(u64) {
    Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(Unk_174de60_get(static_cast<const Unk_174de60*>(Unk_27fc2d8))->field_8));
}

// 0x7101673610
bool Unk_1673610(void* a0) {
    Unk_1673610_Self* self = static_cast<Unk_1673610_Self*>(a0);
    if (self->field_1310 == 1) {
        return false;
    }
    reinterpret_cast<Unk_1655080*>(&self->field_1310)->Unk_1655110();
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(reinterpret_cast<Unk_1655080*>(&self->field_1310)));
    return true;
}

// 0x7101673e60
nn::pia::Unk_165e060 Unk_1673e60(void* a0) {
    Unk_1673e60_Self* self = static_cast<Unk_1673e60_Self*>(a0);
    return *reinterpret_cast<nn::pia::Unk_165e060*>(self->field_12dc);
}

// 0x7101674930
void Unk_1674930(void* a0, u64 a1, u64 a2) {
    Unk_1674930_Self* self = static_cast<Unk_1674930_Self*>(a0);
    Unk_1660a40_set(reinterpret_cast<Unk_1660a40*>(self->field_1368), a1, a2);
    reinterpret_cast<u8*>(self)[0x1348] = 1;
}

// 0x7101674e70
u8 Unk_1674e70(void* a0) {
    return static_cast<u8*>(a0)[0x1361];
}

// 0x7101674eb0
Unk_24584e8::Unk_24584e8() {
    void* p0 = field_c;
    field_8 = 0;
    memset(p0, 0, 0xb);
}
