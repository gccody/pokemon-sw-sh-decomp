// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_167f720;
struct Unk_1697210;
struct Unk_27fa8b8_Data {
    u64 _0[0x7];
    u64 field_38;
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_40, 0x40);
struct Unk_1682a20_Self {
    u64 _0[0x16];
    u8 field_b0[0x8];
    u64 field_b8;
    u8 _c0[0x2];
    u8 field_c2;
};
PKMN_OFFSET_ASSERT(Unk_1682a20_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1682a20_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1682a20_Self, field_c2, 0xc2);
struct Unk_1682a20_Arg2 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1682a20_Arg2, field_8, 0x8);
struct Unk_1683fc0_Self_70;
struct Unk_1683fc0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x28];
    Unk_1683fc0_Self_70* field_70;
    u8 field_78;
    u8 _79[0x3f];
    u64 field_b8;
    u16 field_c0;
    u8 field_c2;
    u8 _c3[0x42];
    u8 field_105[0x187];
    u16 field_28c;
    u8 _28e[0x62];
    u64 field_2f0;
    u64 field_2f8;
    u16 field_300;
    u8 field_302;
    u8 _303[0x1];
    u16 field_304;
};
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_c2, 0xc2);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_105, 0x105);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_28c, 0x28c);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_302, 0x302);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Self, field_304, 0x304);
struct Unk_1683fc0_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1683fc0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1683fc0_Local40, field_8, 0x8);
struct Unk_1683fc0_Self_70 {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25(void*, u32);
};
extern "C" void* memcpy(void*, const void*, unsigned long);
nn::pia::Unk_165e060 Unk_1682b30(void*);
nn::pia::Unk_165e060 Unk_1687950(void*, void*, void*);
extern Unk_27fa8b8_Data Unk_27fa8b8;
extern "C" void* memset(void*, int, unsigned long);
u16 Unk_167f720_get(const Unk_167f720*);
bool Unk_1697210_check(const Unk_1697210*);
u64 Unk_1657400();
void Unk_16881f0(void*, u64, u64);
u32 Unk_1687ad0(void*);
void Unk_1696ab0(void*, u32);
void Unk_16840d0(void*);

// 0x7101682a20
nn::pia::Unk_165e060 Unk_1682a20(void* a0, void* a1, u64 a2) {
    Unk_1682a20_Self* self = static_cast<Unk_1682a20_Self*>(a0);
    nn::pia::Unk_165e060 l0((0));
    memcpy(&self->field_b8, reinterpret_cast<const void*>(reinterpret_cast<Unk_1682a20_Arg2*>(a2)->field_8), 0x1d6);
    (&l0)->operator=(Unk_1682b30(self));
    if (l0.m_Value == 0) {
        (&l0)->operator=(Unk_1687950(self, a1, self->field_b0));
        if (l0.m_Value != 0) {
            return l0;
        }
        Unk_27fa8b8.field_38 = self->field_b8;
        Unk_27fa8b8.field_40 = self->field_c2;
        return nn::pia::Unk_165e060Value<0>();
    }
    return l0;
}

// 0x7101683fc0
u64 Unk_1683fc0(void* a0) {
    Unk_1683fc0_Self* self = static_cast<Unk_1683fc0_Self*>(a0);
    u16 v0 = self->field_28c;
    u64 v1 = self->field_b8;
    u16 v2 = self->field_c0;
    self->field_300 = v0;
    Unk_1683fc0_Local40 l0;
    memset(&l0, 0, 0x10);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0xa) = v2;
    u64 v3 = l0.field_8;
    l0.field_0 = v1;
    self->field_2f0 = v1;
    self->field_2f8 = v3;
    self->field_302 = self->field_c2;
    self->field_304 = Unk_167f720_get(reinterpret_cast<const Unk_167f720*>(self->field_70));
    if (Unk_1697210_check(reinterpret_cast<const Unk_1697210*>(self->field_70))) {
        if (self->field_78 != 0) {
            u64 r0 = Unk_1657400();
            Unk_16881f0(self, r0, Unk_1657400());
        }
        u32 r1 = Unk_1687ad0(self);
        Unk_1696ab0(self->field_70, r1);
        self->field_70->vf25(self->field_105, r1);
    }
    Unk_27fa8b8.field_38 = self->field_b8;
    Unk_27fa8b8.field_40 = self->field_c2;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16840d0));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("LdnBackgroundProcessJob::CreateNetworkPrivate");
    return 0;
}
