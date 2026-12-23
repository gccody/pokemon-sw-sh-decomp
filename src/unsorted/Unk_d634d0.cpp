// Scope: common
#include <types.h>
struct Unk_239a498;
struct Unk_23ea168;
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
    u64 _0[0x11];
    void* field_88;
    u8 _90[0x20];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d634d0_S0 {
    u64 _0[0x16];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d634d0_S0, field_b0, 0xb0);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_d29860(void*, void*);
extern Unk_27d6158_Data_0* Unk_27d6158;

inline Unk_d634d0_S0* Unk_d634d0_Find(Unk_27d6158_Data_0* p0) {
    for (Unk_27d6158_Data_0_b0_0 **p3 = p0->field_b0, **p2 = p0->field_b8; p3 != p2; ++p3) {
        void* p4 = &(*p3)->field_50;
        if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p4)) && !(*p3)->vf17())
            return reinterpret_cast<Unk_d634d0_S0*>(reinterpret_cast<u64>(p4) - 0x50);
    }
    return nullptr;
}

// 0x7100d634d0
void Unk_d634d0() {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_d634d0_S0* p5 = Unk_d634d0_Find(p0);
    Unk_d29860(p0->field_88, p5->field_b0);
}
