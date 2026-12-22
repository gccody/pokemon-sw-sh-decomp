// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_240acf0_0 {
    virtual ~Unk_240acf0_0();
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
    u8 _8[0x40];
};
struct Unk_240acf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240acf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240acf0 : Unk_240acf0_0, Unk_240acf0_48, Unk_240acf0_50 {
    ~Unk_240acf0();
    Unk_240acf0(u32);
    u8 _58[0x18];
};
struct Unk_240ab30 : Unk_240acf0 {
    ~Unk_240ab30();
    Unk_240ab30(u32, u32);
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    u32 field_9c;
    bool field_a0;
    u8 _a1[0x7];
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    bool field_c8;
    u8 _c9[0x7];
    bool field_d0;
    u8 _d1[0x7];
    bool field_d8;
};
PKMN_OFFSET_ASSERT(Unk_240ab30, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_240ab30, field_d8, 0xd8);
struct Unk_240ac10 : Unk_240acf0 {
    ~Unk_240ac10();
    Unk_240ac10(u32);
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u32 field_98;
    bool field_9c;
    u8 _9d[0x3];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    bool field_c0;
    u8 _c1[0x7];
    bool field_c8;
    u8 _c9[0x7];
    bool field_d0;
};
PKMN_OFFSET_ASSERT(Unk_240ac10, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_240ac10, field_d0, 0xd0);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32, u64);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_58, field_48, 0x48);
struct Unk_10447e0_Self {
    u8 _0[0x70];
    u64 field_70;
    void* field_78;
    u8 _80[0x18];
    u32 field_98;
    u8 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_10447e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10447e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10447e0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_10447e0_Self, field_9c, 0x9c);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x90];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x8];
    Unk_24ba5a8_Data_0_90_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_58, 0x58);
struct Unk_1044cb0_Arg1_0;
struct Unk_1044cb0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1044cb0_Arg1_0* vf3();
};
struct Unk_1044cb0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1044cb0_Self {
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
    virtual void vf12(void*, void*);
    u8 _8[0x58];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1044cb0_Self, field_60, 0x60);
struct Unk_1044cb0_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1044cb0_Arg1_0, field_48, 0x48);
struct Unk_1044cb0_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1044cb0_Arg2_0, field_48, 0x48);
struct Unk_1044e70_Self {
    u8 _0[0x60];
    u32 field_60;
    u8 _64[0x4];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1044e70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1044e70_Self, field_68, 0x68);
struct Unk_1044f80_S0;
struct Unk_1044f80_S1 {
    u8 _0[0x58];
    Unk_1044f80_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1044f80_S1, field_58, 0x58);
struct Unk_1044f80_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1044f80_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1044f80_S0, field_48, 0x48);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
struct Unk_1044fe0_S0;
struct Unk_1044fe0_S1 {
    u8 _0[0x58];
    Unk_1044fe0_S0* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1044fe0_S1, field_58, 0x58);
struct Unk_1044fe0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1044fe0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1044fe0_S0, field_48, 0x48);
struct Unk_10454f0_Self_8;
struct Unk_10454f0_Self {
    u8 _0[0x8];
    Unk_10454f0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10454f0_Self, field_8, 0x8);
struct Unk_10454f0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_10454f0_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10454f0_Self_8, field_48, 0x48);
struct Unk_240add0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    Unk_240add0() {}
};
struct Unk_1045540_Self_8;
struct Unk_1045540_Self {
    u8 _0[0x8];
    Unk_1045540_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1045540_Self, field_8, 0x8);
struct Unk_1045540_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1045540_Self_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1045540_Self_8, field_48, 0x48);
void Unk_10453c0(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
bool Unk_1044db0(void*);
bool Unk_137f6b0(void*, u32);
void Unk_137f800(void*, u32);
bool Unk_137f870(void*, u32);
bool Unk_137f950(void*, u32);
void Unk_137f9c0(void*, u32);
extern void* Unk_24ba4e0;

// 0x7101043850
Unk_240ab30::Unk_240ab30(u32 a0, u32 a1) : Unk_240acf0(4) {
    field_70 = 0;
    field_88 = 0;
    field_90 = 0;
    field_78 = 0;
    field_80 = 0;
    field_98 = a0;
    field_9c = a1;
    field_b8 = 0;
    field_c0 = 0;
    field_a0 = false;
    field_d0 = false;
    field_d8 = false;
    field_c8 = false;
    field_a8 = 0;
    field_b0 = 0;
}

// 0x7101044260
Unk_240ac10::Unk_240ac10(u32 a0) : Unk_240acf0(4) {
    field_90 = 0;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    field_98 = a0;
    field_b0 = 0;
    field_b8 = 0;
    field_9c = false;
    field_c8 = false;
    field_d0 = false;
    field_c0 = false;
    field_a0 = 0;
    field_a8 = 0;
}

// 0x71010447e0
void Unk_10447e0(void* a0) {
    Unk_10447e0_Self* self = static_cast<Unk_10447e0_Self*>(a0);
    if (self->field_9c == 0) {
        return;
    }
    Unk_10453c0(self->field_78);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_58* p1 = p0->field_58;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    p1->vf6(self->field_98, self->field_70);
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_58_48*>(&p1->field_48)->vf3();
}

// 0x7101044cb0
Unk_1044cb0_Arg1_0* Unk_1044cb0(void* a0, void* a1, void* a2) {
    Unk_1044cb0_Self* self = static_cast<Unk_1044cb0_Self*>(a0);
    Unk_1044cb0_Arg1_0** p1_ = static_cast<Unk_1044cb0_Arg1_0**>(a1);
    Unk_1044cb0_Arg2_0** p2_ = static_cast<Unk_1044cb0_Arg2_0**>(a2);
    Unk_1044cb0_Arg1_0* p0 = *p1_;
    Unk_1044cb0_Arg1_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1044cb0_Arg1_0_48*>(&p0->field_48)->vf2();
    }
    Unk_1044cb0_Arg2_0* p1 = *p2_;
    Unk_1044cb0_Arg2_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1044cb0_Arg2_0_48*>(&p1->field_48)->vf2();
    }
    self->vf12(&l0, &l1);
    Unk_1044cb0_Arg2_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1044cb0_Arg2_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_1044cb0_Arg1_0* p3 = l0;
    Unk_1044cb0_Arg1_0* p4;
    if (p3 != nullptr) {
        Unk_1044cb0_Arg1_0* r0 = reinterpret_cast<Unk_1044cb0_Arg1_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
        p4 = r0;
    } else {
        p4 = p3;
    }
    self->field_60 = 1;
    return p4;
}

// 0x7101044e70
void Unk_1044e70(void* a0) {
    Unk_1044e70_Self* self = static_cast<Unk_1044e70_Self*>(a0);
    if (Unk_1044db0(self)) {
        return;
    }
    u32 v0 = self->field_60;
    u32 v1;
    if (v0 != 4) {
        if (v0 != 2) {
            if (v0 != 1) {
                return;
            }
            if (!Unk_137f6b0(Unk_24ba4e0, self->field_68)) {
                return;
            }
            Unk_137f800(Unk_24ba4e0, self->field_68);
            v1 = 2;
        } else {
            if (!Unk_137f870(Unk_24ba4e0, self->field_68)) {
                return;
            }
            v1 = 3;
        }
    } else {
        if (!Unk_137f950(Unk_24ba4e0, self->field_68)) {
            return;
        }
        Unk_137f9c0(Unk_24ba4e0, self->field_68);
        v1 = 5;
    }
    self->field_60 = v1;
}

// 0x7101044f80
Unk_1044f80_S0* Unk_1044f80(void* a0) {
    Unk_1044f80_S1* self = reinterpret_cast<Unk_1044f80_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_239a418;
    Unk_1044f80_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1044f80_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1044f80_S0*>(r0);
    }
    return p0;
}

// 0x7101044fe0
Unk_1044fe0_S0* Unk_1044fe0(void* a0) {
    Unk_1044fe0_S1* self = reinterpret_cast<Unk_1044fe0_S1*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_239a418;
    Unk_1044fe0_S0* p0 = self->field_58;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1044fe0_S2*>(&p0->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_1044fe0_S0*>(r0);
    }
    return p0;
}

// 0x71010454f0
Unk_10454f0_Self_8* Unk_10454f0(void* a0) {
    Unk_10454f0_Self* self = static_cast<Unk_10454f0_Self*>(a0);
    new (self) Unk_240add0;
    Unk_10454f0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_10454f0_Self_8_48*>(&p0->field_48)->vf3();
        self->field_8 = nullptr;
        return reinterpret_cast<Unk_10454f0_Self_8*>(r0);
    }
    return p0;
}

// 0x7101045540
void Unk_1045540(void* a0) {
    Unk_1045540_Self* self = static_cast<Unk_1045540_Self*>(a0);
    new (self) Unk_240add0;
    Unk_1045540_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1045540_Self_8_48*>(&p0->field_48)->vf3();
    }
    operator delete(self);
}
