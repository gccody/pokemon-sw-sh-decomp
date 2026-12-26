// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e1b60;
struct Unk_14f7960;
struct Unk_5b90b0;
struct Unk_5b9220_Motion;
struct Unk_5cfaf0_Name;
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_14ec6d0_Self {
    u8 _0[0x85];
    u8 field_85;
    u8 _86[0x1a];
    u8 field_a0;
    u8 field_a1;
    u8 field_a2;
    u8 field_a3;
    u8 field_a4;
    u8 field_a5;
    u8 field_a6;
    u8 _a7[0x9];
    u64 field_b0;
    u8 _b8[0x18];
    u8 field_d0[0x60];
    u64 field_130;
    u8 _138[0x18];
    u8 field_150[0x60];
    u64 field_1b0;
    u8 _1b8[0x18];
    u8 field_1d0[0x60];
    u64 field_230;
    u8 _238[0x18];
    u8 field_250[0x60];
    u8 field_2b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_a2, 0xa2);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_a3, 0xa3);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_a5, 0xa5);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_a6, 0xa6);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_14ec6d0_Self, field_2b0, 0x2b0);
struct Unk_14eda60_Self_750;
struct Unk_14eda60_Self {
    u64 _0[0xc8];
    struct {
        u8 field_640[0x4];
        u32 field_644;
        u8 _648[0x4c];
    };
    u8 _694[0xbc];
    Unk_14eda60_Self_750* field_750;
};
PKMN_OFFSET_ASSERT(Unk_14eda60_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_14eda60_Self, field_644, 0x644);
PKMN_OFFSET_ASSERT(Unk_14eda60_Self, field_750, 0x750);
struct Unk_14eda60_Self_750 {
    u32 _0[0xb];
    bool field_2c;
};
PKMN_OFFSET_ASSERT(Unk_14eda60_Self_750, field_2c, 0x2c);
struct Unk_14ef940_Local28_0;
struct Unk_14ef940_Local28 {
    Unk_14ef940_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14ef940_Local28, field_0, 0x0);
struct Unk_14ef940_Local40 {
    Unk_14ef940_Local28* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_14ef940_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_14ef940_Local40, field_8, 0x8);
struct Unk_14ef940_Self_m8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(void*, u64);
};
struct Unk_14ef940_Local28_0 {
    u64 _0[0x11];
    Unk_14ef940_Local28* field_88;
};
PKMN_OFFSET_ASSERT(Unk_14ef940_Local28_0, field_88, 0x88);
struct Unk_14ef940_Self {
    u64 _0[0xc7];
    u8 field_638[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14ef940_Self, field_638, 0x638);
struct Unk_14f1db0_Self {
    u32 _0[0x21];
    u8 field_84;
    u8 _85[0x733];
    u32 field_7b8;
};
PKMN_OFFSET_ASSERT(Unk_14f1db0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_14f1db0_Self, field_7b8, 0x7b8);
struct Unk_1500d30_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1500d30_Self_58;
struct Unk_1500d30_Self {
    u64 _0[0xb];
    Unk_1500d30_Self_58* field_58;
    u8 field_60;
    u8 field_61;
    u8 field_62;
    u8 _63[0x5];
    u8 field_68[0x8];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_1500d30_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1500d30_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1500d30_Self, field_61, 0x61);
PKMN_OFFSET_ASSERT(Unk_1500d30_Self, field_62, 0x62);
PKMN_OFFSET_ASSERT(Unk_1500d30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1500d30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1500d30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1500d30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1500d30_Self, field_88, 0x88);
struct Unk_1500d30_Local48 {
    u64* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1500d30_Local48, field_0, 0x0);
struct Unk_1500d30_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1500d30_Self_58, field_48, 0x48);
struct Unk_1506260_Arg1_20;
struct Unk_1506260_Local58 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_1506260_Arg1_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1506260_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1506260_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1506260_Local58, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1506260_Local58, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1506260_Local58, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1506260_Local58, field_28, 0x28);
struct Unk_1506260_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1506260_Self_0 {
    u32 _0[0x7d];
    u8 field_1f4;
};
PKMN_OFFSET_ASSERT(Unk_1506260_Self_0, field_1f4, 0x1f4);
struct Unk_1506260_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_1506260_Arg1_20* field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1506260_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1506260_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1506260_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1506260_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1506260_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1506260_Arg1, field_28, 0x28);
struct Unk_1506260_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1506260_Arg1_20, field_48, 0x48);
void Unk_14e1b60_set(Unk_14e1b60*, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
u64* Unk_14f7960_findUsed(Unk_14f7960*, s32);
struct Unk_239a418;
void Unk_14e9160(Unk_239a418*, void*, bool);
struct Unk_24454f0_List;
void Unk_14f1490(Unk_24454f0_List*);
bool Unk_14f1690(void*);
void Unk_1501aa0(u64, void*);
void Unk_15015a0(Unk_239a418*, bool);
void Unk_1501800(Unk_239a418*, void*, bool);
void Unk_15011c0(Unk_239a418*, bool);
u64 Unk_5b90f0(const Unk_5b90b0&);
void* Unk_5b95e0(void*);
u64* Unk_5b9220(const Unk_5b9220_Motion&);
extern u64 Unk_24465f0;
extern u64 Unk_24465f8;
extern u64 Unk_2446600;
extern u64 Unk_2446608;

// 0x71014ec6d0
void Unk_14ec6d0(void* a0) {
    Unk_14ec6d0_Self* self = static_cast<Unk_14ec6d0_Self*>(a0);
    if (self->field_a0 == 0) {
        return;
    }
    self->field_a0 = 0;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
    void* p0 = self->field_2b0;
    if (self->field_a3 != 0 && self->field_b0 != 0) {
        if (self->field_a1 != 0) {
            self->field_85 = 1;
        }
        if (self->field_a2 == 0) {
            self->field_a2 = 1;
            Unk_1502120(*static_cast<Unk_5cfaf0_Name*>(p0));
        }
        reinterpret_cast<void (*)(void*)>(self->field_b0)(self->field_d0);
        self->field_a3 = 0;
    }
    if (self->field_a4 != 0 && self->field_130 != 0) {
        if (self->field_a1 != 0) {
            self->field_85 = 1;
        }
        if (self->field_a2 == 0) {
            self->field_a2 = 1;
            Unk_1502120(*static_cast<Unk_5cfaf0_Name*>(p0));
        }
        reinterpret_cast<void (*)(void*)>(self->field_130)(self->field_150);
        self->field_a4 = 0;
    }
    if (self->field_a5 != 0 && self->field_1b0 != 0) {
        if (self->field_a1 != 0) {
            self->field_85 = 1;
        }
        if (self->field_a2 == 0) {
            self->field_a2 = 1;
            Unk_1502120(*static_cast<Unk_5cfaf0_Name*>(p0));
        }
        reinterpret_cast<void (*)(void*)>(self->field_1b0)(self->field_1d0);
        self->field_a5 = 0;
    }
    if (self->field_a6 != 0 && self->field_230 != 0) {
        if (self->field_a1 != 0) {
            self->field_85 = 1;
        }
        if (self->field_a2 == 0) {
            self->field_a2 = 1;
            Unk_1502120(*static_cast<Unk_5cfaf0_Name*>(p0));
        }
        reinterpret_cast<void (*)(void*)>(self->field_230)(self->field_250);
        self->field_a6 = 0;
    }
    self->field_a2 = 0;
}

// 0x71014eda60
void Unk_14eda60(void* a0, void* a1) {
    Unk_14eda60_Self* self = static_cast<Unk_14eda60_Self*>(a0);
    *reinterpret_cast<Unk_Block<0x54>*>(self->field_640) = *static_cast<Unk_Block<0x54>*>(a1);
    u32 v0 = self->field_644;
    Unk_14eda60_Self_750* p0 = self->field_750;
    p0->field_2c = v0 != 0;
}

// 0x71014ef940
void Unk_14ef940(void* a0, u32 a1, u64 a2) {
    Unk_14ef940_Self* self = static_cast<Unk_14ef940_Self*>(a0);
    void* p0 = reinterpret_cast<u8*>(self) - 0xa0;
    u64 v0 = *Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(self->field_638), a1);
    Unk_14ef940_Local28 l0;
    l0.field_0 = nullptr;
    Unk_14ef940_Local40 l1;
    l1.field_0 = &l0;
    l1.field_8 = v0;
    Unk_14e9160(reinterpret_cast<Unk_239a418*>(p0), &l1, false);
    Unk_14ef940_Local28* p1 = l0.field_0->field_88;
    Unk_14ef940_Self_m8* p2 =
        *reinterpret_cast<Unk_14ef940_Self_m8**>(reinterpret_cast<u8*>(self) - 0x8);
    l1.field_0 = p1;
    p2->vf5(&l1, a2);
}

// 0x71014f1db0
bool Unk_14f1db0(void* a0, u32 a1, bool a2) {
    Unk_14f1db0_Self* self = static_cast<Unk_14f1db0_Self*>(a0);
    if (!(a2 & 1)) {
        return true;
    }
    if (a1 == 0) {
        Unk_14f1490(reinterpret_cast<Unk_24454f0_List*>(self));
        return true;
    }
    if (!Unk_14f1690(self)) {
        return false;
    }
    self->field_84 = 1;
    Unk_14e1b60_set(reinterpret_cast<Unk_14e1b60*>(self), false);
    self->field_7b8 = static_cast<u32>(-1);
    return true;
}

// 0x7101500d30
void Unk_1500d30(void* a0) {
    Unk_1500d30_Self* self = static_cast<Unk_1500d30_Self*>(a0);
    if (self->field_62 != 0) {
        return;
    }
    if (self->field_60 != 0) {
        Unk_1500d30_Self_58* p0 = self->field_58;
        void* p1 = self->field_68;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1500d30_Self_58_48*>(&p0->field_48)->vf2();
        }
        Unk_1501aa0(reinterpret_cast<u64>(p1), p0);
        if (p0 != nullptr) {
            reinterpret_cast<Unk_1500d30_Self_58_48*>(&p0->field_48)->vf3();
        }
    }
    Unk_15015a0(reinterpret_cast<Unk_239a418*>(self->field_58), false);
    self->field_80 = 0;
    self->field_88 = 0;
    self->field_70 = 0;
    self->field_78 = 0;
    if (self->field_61 == 0) {
        return;
    }
    Unk_1500d30_Self_58* p2 = self->field_58;
    u64 l0;
    l0 = 0;
    Unk_1500d30_Local48 l1;
    l1.field_0 = &l0;
    Unk_1501800(reinterpret_cast<Unk_239a418*>(p2), &l1, false);
    if (l0 == 0) {
        return;
    }
    if (self->field_62 != 0) {
        return;
    }
    self->field_60 = 0;
    Unk_15011c0(reinterpret_cast<Unk_239a418*>(self->field_58), false);
}

// 0x7101506260
u64 Unk_1506260(void* a0, void* a1) {
    Unk_1506260_Self_0** self = static_cast<Unk_1506260_Self_0**>(a0);
    Unk_1506260_Arg1* p1_ = static_cast<Unk_1506260_Arg1*>(a1);
    u64 l1;
    Unk_1506260_Local58 l0;
    l0.field_0 = p1_->field_0;
    l0.field_8 = p1_->field_8;
    l0.field_10 = p1_->field_10;
    u64 v0 = p1_->field_18;
    Unk_1506260_Arg1_20* p0 = p1_->field_20;
    l0.field_18 = v0;
    l0.field_20 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1506260_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    l0.field_28 = p1_->field_28;
    Unk_1506260_Self_0* p1 = *self;
    if (p1->field_1f4 != 0) {
        l1 = Unk_5b90f0(*static_cast<Unk_5b90b0*>(Unk_5b95e0(&l0)));
        u64 v1 = *Unk_5b9220(*reinterpret_cast<Unk_5b9220_Motion*>(&l1));
        if (v1 == Unk_24465f0 || v1 == Unk_24465f8 || v1 == Unk_2446600 || v1 == Unk_2446608) {
            p1->field_1f4 = 0;
        }
    }
    Unk_1506260_Arg1_20* p2 = l0.field_20;
    if (p2 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1506260_Arg1_20_48*>(&p2->field_48)->vf3();
    l0.field_20 = nullptr;
    return r0;
}
