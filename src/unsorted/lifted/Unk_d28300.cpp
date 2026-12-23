// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23eb8e0;
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_d28300_S0 {
    u64 _0[0x47];
    bool field_238;
};
PKMN_OFFSET_ASSERT(Unk_d28300_S0, field_238, 0x238);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d28300
void Unk_d28300(u8 a0) {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    void* p4;
    for (;;) {
        p4 = &(*p3)->field_50;
        if (Unk_61a530<Unk_23eb8e0>(static_cast<Unk_239a498*>(p4))) {
            if (!(*p3)->vf17()) {
                break;
            }
        }
        if (p2 == p3 + 1) {
            return;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<Unk_d28300_S0*>(reinterpret_cast<u64>(p4) - 0x50)->field_238 = (a0 & 1) != 0;
}
