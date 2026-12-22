// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13736e0_Owner;
struct Unk_12983a0_Self {
    u8 _0[0x3e0];
    u8 field_3e0;
    u8 field_3e1;
};
PKMN_OFFSET_ASSERT(Unk_12983a0_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_12983a0_Self, field_3e1, 0x3e1);
struct Unk_24ba4e0_Data_0_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2432938 {
    u32 Unk_1373fb0();
    u8* Unk_13736f0(s32);
    void Unk_1373fc0(s32, bool);
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2432938, field_48, 0x48);
struct Unk_1298270_Jobs {
    u32 Unk_129f310(u32);
};
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x220];
    Unk_24ba4e0_Data_0_220* field_220;
    u8 _228[0x40];
    Unk_2432938* field_268;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_268, 0x268);
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13736e0_Result {
    u8 _0[0x2];
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_13736e0_Result, field_2, 0x2);
struct Unk_24ba4e0_Data_0_220 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_1299fa0_Self {
    u8 _0[0x3e0];
    u8 field_3e0;
};
PKMN_OFFSET_ASSERT(Unk_1299fa0_Self, field_3e0, 0x3e0);
bool Unk_129e170(void*);
void Unk_1298270(void*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
u32 Unk_1350f70(u64, void*);
Unk_13736e0_Result* Unk_13736e0(Unk_13736e0_Owner*, s32);
void Unk_129f5f0(void*);

// 0x71012983a0
bool Unk_12983a0(void* a0) {
    Unk_12983a0_Self* self = static_cast<Unk_12983a0_Self*>(a0);
    if (self->field_3e0 == 0) {
        return true;
    }
    if (!Unk_129e170(self)) {
        return false;
    }
    if (self->field_3e1 != 0) {
        return true;
    }
    self->field_3e1 = 1;
    Unk_1298270(self, 1);
    return true;
}

// 0x71012987d0
u32 Unk_12987d0(void* a0) {
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_2432938* p1 = p0->field_268;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p1->field_48)->vf2();
    }
    u32 r0 = p1->Unk_1373fb0();
    u32 r1 = static_cast<Unk_1298270_Jobs*>(a0)->Unk_129f310(r0);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p1->field_48)->vf3();
        return r1;
    }
    return r1;
}

// 0x71012995d0
bool Unk_12995d0(u64, u32 a1, void* a2) {
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_220* p1 = p0->field_220;
    Unk_24ba4e0_Data_0* p3;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf2();
        Unk_24ba4e0_Data_0* p2 = Unk_24ba4e0;
        p3 = p2;
    } else {
        p3 = p0;
    }
    Unk_2432938* p4 = p3->field_268;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p4->field_48)->vf2();
    }
    u32 r0 = Unk_1350f70(reinterpret_cast<u64>(p1), a2);
    u8 v0 = *p4->Unk_13736f0(Unk_13736e0(reinterpret_cast<Unk_13736e0_Owner*>(p4), a1)->field_2);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p4->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf3();
        return r0 >= v0;
    }
    return r0 >= v0;
}

// 0x71012997b0
void Unk_12997b0(void*) {
    Unk_2432938* p0 = Unk_24ba4e0->field_268;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf2();
    }
    u32 v0 = 0;
    do {
        p0->Unk_1373fc0(v0, false);
        u32 v1 = v0 + 1;
        v0 = v1;
    } while (v0 != 0xa7);
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_268_48*>(&p0->field_48)->vf3();
}

// 0x7101299fa0
void Unk_1299fa0(void* a0) {
    Unk_1299fa0_Self* self = static_cast<Unk_1299fa0_Self*>(a0);
    if (self->field_3e0 == 0) {
        return;
    }
    Unk_129f5f0(self);
}
