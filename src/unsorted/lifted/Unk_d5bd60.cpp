// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a498;
struct Unk_23ec020;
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
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d5bd60_Self {
    u64 _0[0xb9];
    u64 field_5c8;
};
PKMN_OFFSET_ASSERT(Unk_d5bd60_Self, field_5c8, 0x5c8);
struct Unk_d5bd60_S0 {
    u64 _0[0xb8];
    u64 field_5c0;
};
PKMN_OFFSET_ASSERT(Unk_d5bd60_S0, field_5c0, 0x5c0);
template <class T0>
bool Unk_61a530(Unk_239a498*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d5bd60
u64 Unk_d5bd60(void* a0) {
    Unk_d5bd60_Self* self = static_cast<Unk_d5bd60_Self*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return 0;
    }
    u64 v0 = self->field_5c8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    void* p4;
    for (;;) {
        p4 = &(*p3)->field_50;
        if (Unk_61a530<Unk_23ec020>(static_cast<Unk_239a498*>(p4)) &&
            v0 == reinterpret_cast<Unk_d5bd60_S0*>(static_cast<u8*>(p4) - 0x50)->field_5c0) {
            if (!(*p3)->vf17()) {
                break;
            }
        }
        if (p2 == p3 + 1) {
            return 0;
        }
        p3 = p3 + 1;
    }
    return reinterpret_cast<u64>(static_cast<u8*>(p4) - 0x50);
}
