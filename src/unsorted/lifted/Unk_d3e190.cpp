// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_136b730;
struct Unk_239a418;
struct Unk_239a498;
struct Unk_23e0778;
struct Unk_23ea498;
struct Unk_23ea798;
struct Unk_c99c50;
struct Unk_e36820_Rotation;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d3e190_Arg1 {
    u64 _0[0x2b];
    bool field_158;
    bool field_159;
};
PKMN_OFFSET_ASSERT(Unk_d3e190_Arg1, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_d3e190_Arg1, field_159, 0x159);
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
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
    u8 _1c0[0x28];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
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
struct Unk_d45b70_Self_208_0;
struct Unk_d45b70_Self {
    u64 _0[0x41];
    Unk_d45b70_Self_208_0** field_208;
    Unk_d45b70_Self_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_d45b70_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d45b70_Self, field_210, 0x210);
struct Unk_d45b70_S0 {
    u64 _0[0xd];
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_d45b70_S0, field_68, 0x68);
struct Unk_d45b70_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d45b70_Self_208_0, field_50, 0x50);
struct Unk_d45cd0_Self {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d45cd0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d45cd0_Self, field_c0, 0xc0);
struct Unk_d46900_Self_208_0;
struct Unk_d46900_Self {
    u64 _0[0x41];
    Unk_d46900_Self_208_0** field_208;
    Unk_d46900_Self_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_d46900_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d46900_Self, field_210, 0x210);
struct Unk_d46900_S0 {
    u64 _0[0x30];
    u8 field_180;
};
PKMN_OFFSET_ASSERT(Unk_d46900_S0, field_180, 0x180);
struct Unk_d46900_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d46900_Self_208_0, field_50, 0x50);
struct Unk_d469a0_Self_208_0;
struct Unk_d469a0_Self {
    u64 _0[0x41];
    Unk_d469a0_Self_208_0** field_208;
    Unk_d469a0_Self_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_d469a0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d469a0_Self, field_210, 0x210);
struct Unk_d469a0_S0 {
    u32 _0[0x1f];
    u8 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_d469a0_S0, field_7c, 0x7c);
struct Unk_d469a0_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d469a0_Self_208_0, field_50, 0x50);
struct Unk_d46a90_Self_208_0;
struct Unk_d46a90_Self {
    u64 _0[0x41];
    Unk_d46a90_Self_208_0** field_208;
    Unk_d46a90_Self_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_d46a90_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d46a90_Self, field_210, 0x210);
struct Unk_d46a90_S0 {
    u64 _0[0xc];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_d46a90_S0, field_60, 0x60);
struct Unk_d46a90_Self_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d46a90_Self_208_0, field_50, 0x50);
bool Unk_136b730_get(const Unk_136b730*);
bool Unk_135a1a0(Unk_239a418*, u64);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
template <class T0>
bool Unk_61a530(Unk_239a498*);
float32x4_t Unk_971950(const Unk_e36820_Rotation&);
float32x4_t Unk_972c70(f32, f32, f32);
bool Unk_c99c50_check(const Unk_c99c50*);

// 0x7100d3e190
void Unk_d3e190(void*, void* a1) {
    Unk_d3e190_Arg1* p1_ = static_cast<Unk_d3e190_Arg1*>(a1);
    Unk_24ba4e0_Data_0_1e8* p0 = Unk_24ba4e0->field_1e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf2();
    }
    p1_->field_158 = Unk_136b730_get(reinterpret_cast<const Unk_136b730*>(p0));
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p0->field_48)->vf3();
    }
    Unk_24ba5a8_Data_0_90* p1 = Unk_24ba5a8->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_1b8* p2 = Unk_Copied(Unk_24ba4e0->field_1b8);
    p1_->field_159 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p2), 0xbd07c2b80232e9b0);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1b8_48*>(&p2->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
}

// 0x7100d45b70
bool Unk_d45b70(void* a0) {
    Unk_d45b70_Self* self = static_cast<Unk_d45b70_Self*>(a0);
    Unk_d45b70_Self_208_0** p0 = self->field_208;
    Unk_d45b70_Self_208_0** p1 = self->field_210;
    if (p0 == p1) {
        return false;
    }
    Unk_d45b70_Self_208_0** p2 = p0;
    void* p4;
    for (;;) {
        Unk_d45b70_Self_208_0** p3 = p2 + 1;
        p4 = &(*p2)->field_50;
        if (Unk_61a530<Unk_23e0778>(static_cast<Unk_239a498*>(p4))) {
            break;
        }
        if (p1 == p3) {
            return false;
        }
        p2 = p3;
    }
    return reinterpret_cast<Unk_d45b70_S0*>(reinterpret_cast<u64>(p4) - 0x50)->field_68 == 0;
}

// 0x7100d45cd0
void Unk_d45cd0(f32 a0, void* a1) {
    Unk_d45cd0_Self* self = static_cast<Unk_d45cd0_Self*>(a1);
    float32x4_t r0 = Unk_971950(*reinterpret_cast<Unk_e36820_Rotation*>(&self->field_a0));
    float32x4_t r1 = Unk_972c70(a0, vgetq_lane_f32(r0, 0), vgetq_lane_f32(r0, 2));
    self->field_c0 = 1;
    self->field_a0 = r1;
}

// 0x7100d46900
bool Unk_d46900(void* a0) {
    Unk_d46900_Self* self = static_cast<Unk_d46900_Self*>(a0);
    Unk_d46900_Self_208_0** p0 = self->field_208;
    Unk_d46900_Self_208_0** p1 = self->field_210;
    if (p0 == p1) {
        return false;
    }
    Unk_d46900_Self_208_0** p2 = p0;
    void* p4;
    for (;;) {
        Unk_d46900_Self_208_0** p3 = p2 + 1;
        p4 = &(*p2)->field_50;
        if (Unk_61a530<Unk_23e0778>(static_cast<Unk_239a498*>(p4))) {
            break;
        }
        if (p1 == p3) {
            return false;
        }
        p2 = p3;
    }
    if (Unk_c99c50_check(reinterpret_cast<const Unk_c99c50*>(static_cast<u8*>(p4) - 0x50))) {
        return reinterpret_cast<Unk_d46900_S0*>(static_cast<u8*>(p4) - 0x50)->field_180 != 0;
    }
    return false;
}

// 0x7100d469a0
bool Unk_d469a0(void* a0) {
    Unk_d469a0_Self* self = static_cast<Unk_d469a0_Self*>(a0);
    Unk_d469a0_Self_208_0** p0 = self->field_208;
    Unk_d469a0_Self_208_0** p1 = self->field_210;
    if (p0 == p1) {
        return false;
    }
    Unk_d469a0_Self_208_0** p2 = p0;
    void* p4;
    for (;;) {
        Unk_d469a0_Self_208_0** p3 = p2 + 1;
        p4 = &(*p2)->field_50;
        if (Unk_61a530<Unk_23ea798>(static_cast<Unk_239a498*>(p4))) {
            break;
        }
        if (p1 == p3) {
            return false;
        }
        p2 = p3;
    }
    return reinterpret_cast<Unk_d469a0_S0*>(reinterpret_cast<u64>(p4) - 0x50)->field_7c != 0;
}

// 0x7100d46a90
bool Unk_d46a90(void* a0) {
    Unk_d46a90_Self* self = static_cast<Unk_d46a90_Self*>(a0);
    Unk_d46a90_Self_208_0** p0 = self->field_208;
    Unk_d46a90_Self_208_0** p1 = self->field_210;
    if (p0 == p1) {
        return false;
    }
    Unk_d46a90_Self_208_0** p2 = p0;
    void* p4;
    for (;;) {
        Unk_d46a90_Self_208_0** p3 = p2 + 1;
        p4 = &(*p2)->field_50;
        if (Unk_61a530<Unk_23ea498>(static_cast<Unk_239a498*>(p4))) {
            break;
        }
        if (p1 == p3) {
            return false;
        }
        p2 = p3;
    }
    return reinterpret_cast<Unk_d46a90_S0*>(reinterpret_cast<u64>(p4) - 0x50)->field_60 == 7;
}
