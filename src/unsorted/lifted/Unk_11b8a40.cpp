// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1134fa0;
struct Unk_239a418;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
struct Unk_11b8a40_Self {
    u8 _0[0x4a0];
    u64 field_4a0;
    u64 field_4a8;
    u64 field_4b0;
    u64 field_4b8;
};
PKMN_OFFSET_ASSERT(Unk_11b8a40_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_11b8a40_Self, field_4a8, 0x4a8);
PKMN_OFFSET_ASSERT(Unk_11b8a40_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_11b8a40_Self, field_4b8, 0x4b8);
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x1d8];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_11ba0e0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11ba0e0_Arg1_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11ba0e0_Arg1_0, field_48, 0x48);
struct Unk_11ba0e0_S0 {
    u8 _0[0x8];
};
void Unk_1130340(void*, u32);
class Unk_2432458;
u32 Unk_1367a30(Unk_2432458*, u16);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void* Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);
void** Unk_1134fa0_getField710Ptr(Unk_1134fa0*);
u32 Unk_1108960(void*);

// 0x71011b8a40
void Unk_11b8a40(void* a0, u32 a1) {
    Unk_11b8a40_Self* self = static_cast<Unk_11b8a40_Self*>(a0);
    Unk_1130340(self, a1 & 1);
    self->field_4b8 = 0;
    self->field_4b0 = 0;
    self->field_4a8 = 0;
    self->field_4a0 = 0;
}

// 0x71011b9db0
u16 Unk_11b9db0(void*) {
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1d8* p1 = p0->field_1d8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p1->field_48)->vf2();
        u32 r0 = Unk_1367a30(reinterpret_cast<Unk_2432458*>(p1), 4);
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p1->field_48)->vf3();
        if (r0 != 0) {
            return 4;
        }
    } else {
        if (Unk_1367a30(nullptr, 4) != 0) {
            return 4;
        }
    }
    Unk_24ba4e0_Data_0_1d8* p2 = p0->field_1d8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48)->vf2();
        u32 r1 = Unk_1367a30(reinterpret_cast<Unk_2432458*>(p2), 3);
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p2->field_48)->vf3();
        if (r1 != 0) {
            return 3;
        }
    } else {
        if (Unk_1367a30(nullptr, 3) != 0) {
            return 3;
        }
    }
    Unk_24ba4e0_Data_0_1d8* p3 = p0->field_1d8;
    u32 v0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p3->field_48)->vf2();
        u32 r2 = Unk_1367a30(reinterpret_cast<Unk_2432458*>(p3), 2);
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p3->field_48)->vf3();
        v0 = r2;
    } else {
        u32 r3 = Unk_1367a30(nullptr, 2);
        v0 = r3;
    }
    return v0 == 0 ? 0 : 2;
}

// 0x71011ba0e0
bool Unk_11ba0e0(void* a0, void* a1) {
    u32** self = static_cast<u32**>(a0);
    Unk_11ba0e0_Arg1_0** p1_ = static_cast<Unk_11ba0e0_Arg1_0**>(a1);
    Unk_11ba0e0_Arg1_0* p0 = *p1_;
    *p1_ = nullptr;
    Unk_11ba0e0_S0 l0;
    void* r0 =
        Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p0), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0));
    void** r1 = Unk_1134fa0_getField710Ptr(static_cast<Unk_1134fa0*>(r0));
    void* p1 = *r1;
    u32 r2 = Unk_1108960(p1);
    u32* p2 = *self;
    u32 v0 = *p2;
    *p2 = v0 + r2;
    if (p0 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_11ba0e0_Arg1_0_48*>(&p0->field_48)->vf3();
    return false;
}
