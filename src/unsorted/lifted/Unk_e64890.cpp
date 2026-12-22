// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_5cfaf0_Name;
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_23f2b40_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f2b40_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_23f2b40_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f2b40_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f2b40_Data, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f2b40_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f2b40_Data, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23f2b40_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23f2b40_Data, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23f2b40_Data, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23f2b40_Data, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
struct Unk_e65b80_Local40;
struct Unk_5cfad0_Literal {
    Unk_e65b80_Local40 Unk_5cfad0() const;
};
struct Unk_e65b80_Local40_18;
struct Unk_e65b80_Local40 {
    u64 _0[0x3];
    Unk_e65b80_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_e65b80_Local40, field_18, 0x18);
struct Unk_e65b80_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e65b80_Self_0 {
    u64 _0[0xbe];
    void* field_5f0;
    u8 _5f8[0x28];
    u32* field_620;
};
PKMN_OFFSET_ASSERT(Unk_e65b80_Self_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_e65b80_Self_0, field_620, 0x620);
struct Unk_e65b80_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e65b80_Local40_18, field_48, 0x48);
struct Unk_e66320_Arg1 {
    u32 field_0;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_e66320_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e66320_Arg1, field_4, 0x4);
bool Unk_135a1a0(Unk_239a418*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_23f2b40_Data Unk_23f2b40;
bool Unk_14e68e0(void*);
void Unk_1502120(const Unk_5cfaf0_Name&);
u64 Unk_14e6ac0(void*, bool);
extern Unk_5cfad0_Literal Unk_23f2ca8 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23f2cc0 __attribute__((visibility("hidden")));
void Unk_e64350(void*, u32, u32);

// 0x7100e64890
bool Unk_e64890() {
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p1 = Unk_24ba4e0->field_1b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf2();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    bool r0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), Unk_23f2b40.field_0);
    bool v0;
    if (r0 && Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), Unk_23f2b40.field_8) &&
        Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), Unk_23f2b40.field_10) &&
        Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), Unk_23f2b40.field_18) &&
        Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), Unk_23f2b40.field_20) &&
        Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), Unk_23f2b40.field_28) &&
        Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), Unk_23f2b40.field_30) &&
        Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), Unk_23f2b40.field_38) &&
        Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), Unk_23f2b40.field_40)) {
        v0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1), Unk_23f2b40.field_48);
    } else {
        v0 = false;
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p1->field_48)->vf3();
        return v0;
    }
    return v0;
}

// 0x7100e65b80
u64 Unk_e65b80(void* a0) {
    Unk_e65b80_Self_0** self = static_cast<Unk_e65b80_Self_0**>(a0);
    Unk_e65b80_Self_0* p0 = *self;
    if (Unk_14e68e0(p0->field_5f0)) {
        Unk_e65b80_Local40 l0 = (&Unk_23f2ca8)->Unk_5cfad0();
        Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        Unk_e65b80_Local40_18* p1 = l0.field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e65b80_Local40_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
        return Unk_14e6ac0(p0->field_5f0, true);
    }
    Unk_e65b80_Local40 l1 = (&Unk_23f2cc0)->Unk_5cfad0();
    Unk_1502120(*reinterpret_cast<Unk_5cfaf0_Name*>(&l1));
    Unk_e65b80_Local40_18* p2 = l1.field_18;
    u64 v0;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_e65b80_Local40_18_48*>(&p2->field_48)->vf3();
        l1.field_18 = nullptr;
        v0 = r0;
    } else {
        v0 = 0;
    }
    *p0->field_620 = 2;
    return v0;
}

// 0x7100e66320
void Unk_e66320(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_e66320_Arg1* p1_ = static_cast<Unk_e66320_Arg1*>(a1);
    u32 v0 = p1_->field_0;
    Unk_e64350(*self, p1_->field_4 + (p1_->field_4 << 2) + v0, 0xa);
}
