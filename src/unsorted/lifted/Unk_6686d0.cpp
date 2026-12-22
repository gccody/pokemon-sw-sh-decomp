// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_1787540_Info;
struct Unk_1787560;
struct Unk_1787570;
struct Unk_178fdc0;
struct Unk_6686d0_Localc0 {
    u64 _0[0x1];
    u64 field_8;
    const char* field_10;
    u8 _18[0x10];
    u8 field_28[0x8];
    u64 field_30;
    const char* field_38;
    u8 _40[0x10];
};
PKMN_OFFSET_ASSERT(Unk_6686d0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6686d0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6686d0_Localc0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_6686d0_Localc0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_6686d0_Localc0, field_38, 0x38);
struct Unk_6686d0_Locale0 {
    u32 field_0;
    u8 _4[0xc];
    u32 field_10;
    u8 _14[0xc];
};
PKMN_OFFSET_ASSERT(Unk_6686d0_Locale0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6686d0_Locale0, field_10, 0x10);
struct Unk_6686d0_Local70 {
    u32 field_0;
    u8 _4[0x4];
    Unk_6686d0_Localc0* field_8;
    Unk_6686d0_Locale0* field_10;
    u8 _18[0x18];
};
PKMN_OFFSET_ASSERT(Unk_6686d0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6686d0_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6686d0_Local70, field_10, 0x10);
struct Unk_6686d0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u32);
};
struct Unk_6686d0_Self {
    u64 _0[0x1];
    Unk_6686d0_Self_8* field_8;
    u8 _10[0x58];
    u8 field_68[0x38];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_6686d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6686d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6686d0_Self, field_a0, 0xa0);
void Unk_1787570_set(Unk_1787570*);
void Unk_1787540(Unk_1787540_Info*);
void Unk_1787560_set(Unk_1787560*);
u64 Unk_178fd30(void*);
void Unk_178fdc0_set(Unk_178fdc0*, u64, u64);
void Unk_178fde0(void*, u64, void*, u64);
extern u8 Unk_2773708;

// 0x71006686d0
void Unk_6686d0(void* a0) {
    Unk_6686d0_Self* self = static_cast<Unk_6686d0_Self*>(a0);
    Unk_6686d0_Local70 l0;
    memset(&l0, 0, 0x30);
    Unk_1787570_set(reinterpret_cast<Unk_1787570*>(&l0));
    Unk_6686d0_Localc0 l1;
    void* p0 = l1.field_28;
    memset(&l1, 0, 0x50);
    Unk_1787540(reinterpret_cast<Unk_1787540_Info*>(&l1));
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1) + 0x2) = 0;
    Unk_1787540(static_cast<Unk_1787540_Info*>(p0));
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l1) + 0x2a) = 0x10000;
    l1.field_10 = "a_position";
    l1.field_8 = 0x190500000000;
    l1.field_38 = "a_texCoord";
    Unk_6686d0_Locale0 l2;
    void* p1 = &l2.field_10;
    l1.field_30 = 0x170500000010;
    memset(&l2, 0, 0x20);
    Unk_1787560_set(reinterpret_cast<Unk_1787560*>(&l2));
    l2.field_0 = 0x18;
    Unk_1787560_set(static_cast<Unk_1787560*>(p1));
    l2.field_10 = 0x18;
    l0.field_8 = &l1;
    l0.field_10 = &l2;
    l0.field_0 = 0x20002;
    u64 r0 = Unk_178fd30(&l0);
    Unk_6686d0_Self_8* p2 = self->field_8;
    u64 r1 = p2->vf2(r0, 8);
    Unk_178fdc0_set(reinterpret_cast<Unk_178fdc0*>(self->field_68), r1, r0);
    u64 v0 = self->field_a0;
    Unk_178fde0(self->field_68, reinterpret_cast<u64>(&Unk_2773708), &l0, v0);
}
