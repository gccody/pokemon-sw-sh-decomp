// Scope: common
//
// Slots of Unk_23c9da0 (vtable 0x71023c9db0), a battle spot class on
// Unk_23c9ec8 (src/unsorted/Unk_ada660.h), declared as in
// src/unsorted/Unk_ada660.cpp (which has its destructors), and the member that
// makes its rank-up layout. Placeholder names: rename once the classes are
// known.
//
// Its slot 15 takes the layout Unk_23f4660's header declares no argument for,
// so it's written as a free function over the object (as the mystery gift
// views', src/unsorted/Unk_f67230.h).
#include "unsorted/Unk_ada660.h"
#include "unsorted/Unk_f67230.h"

struct Unk_ace0c0;
void Unk_ace0c0_call(Unk_ace0c0* self);

// Unk_2443e50's (its +0x198 and +0x190 first).
void Unk_14d9c40(Unk_2443e50* self);

void Unk_8f19b0(void* self,
                const u64& arg1,
                Unk_239a418_Ref<Unk_239a418> object,
                const u64& arg3,
                u32 kind);

class Unk_23c9da0 : public Unk_23c9ec8 {
public:
    ~Unk_23c9da0() override;
    const Unk_239a418_Type* vf_type() override;
    void vf8() override;
    void vf15() override;
    bool vf16() override;
    void vf17() override;
    u32 vf18() override;
    void vf19() override;

    void Unk_ada3d0();

    u8 field_850;
};
static_assert(__builtin_offsetof(Unk_23c9da0, field_850) == 0x850, "Unk_23c9da0::field_850");

// 0x7100ada3a0
void Unk_23c9da0::vf8() {
    Unk_23c9470::vf8();
    field_630->field_58 &= ~1;
}

// 0x7100ada3d0
// NON_MATCHING: stack slots: the original keeps the two hashes' temporaries
// apart from the name's; here the first hash's shares the name's slot.
void Unk_23c9da0::Unk_ada3d0() {
    if (field_5e0.m_ptr) {
        Unk_8f19b0(&field_100, 0x4504040e1d712292, field_5e0, 0x40865424ba805bc0, 10);
        Unk_adaea0(Unk_ec3340_Name("L_rankup_00"));
    }
}

// 0x7100ada510
void Unk_23c9da0::vf17() {
    if ((field_630->field_58 & 1) == 0) {
        field_630->field_58 |= 1;
        Unk_ace0c0_call(reinterpret_cast<Unk_ace0c0*>(this));
    }
}

// 0x7100ada530
bool Unk_23c9da0::vf16() {
    Unk_14d9c40(field_848.m_ptr);
    return 0;
}

// 0x7100ada550 (slot 15)
void Unk_ada550(Unk_23c9da0*, Unk_27e15e0_Layout* layout) {
    Unk_27e15e0_MoveName(layout->field_0,
                         Unk_c46830("bin/appli/btl_spot/bin/btlspot_rankup_00_lyt.bin"));
}
