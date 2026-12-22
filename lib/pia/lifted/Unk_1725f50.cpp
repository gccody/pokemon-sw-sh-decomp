// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1725f50_Self {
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
    virtual nn::pia::Unk_165e060 vf15(u32, u32, u64, u32, u64);
    u8 _8[0x88];
    u32 field_90;
    u8 _94[0xc];
    u64 field_a0;
    u8 _a8[0x48];
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1725f50_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1725f50_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1725f50_Self, field_f0, 0xf0);
struct Unk_1725f50_S0 {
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
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual u64 vf30();
    virtual void vf31(u64);
};
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x7101725f50
nn::pia::Unk_165e060 Unk_1725f50(void* a0, u32 a1, u32 a2, u64 a3, u64 a4, u32 a5, u64 a6) {
    Unk_1725f50_Self* self = static_cast<Unk_1725f50_Self*>(a0);
    u32 v0 = self->field_90;
    if (v0 != 0) {
        if (v0 == a1) {
            if (self->field_a0 == a6) {
                nn::pia::Unk_165e060 l0 = self->vf15(a1, a2, a4, a5, a6);
                if (l0.m_Value == 0) {
                    if (a3 != 0 && a4 != 0 && static_cast<bool>(static_cast<u8>(a5))) {
                        Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
                        Unk_1725f50_S0* p1 = reinterpret_cast<Unk_1725f50_S0**>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162 == 0];
                        if (p1->vf30() == 0) {
                            p1->vf31(a3);
                        }
                    }
                    self->field_f0 = a2;
                    return nn::pia::Unk_165e060Value<0>();
                }
                return l0;
            }
            return nn::pia::Unk_165e060Value<0x10c08>();
        }
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
