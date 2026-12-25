// Scope: common
#include <types.h>
struct Unk_27fc0a8_Data_0_1a0_Links {
    Unk_27fc0a8_Data_0_1a0_Links* field_0;
    Unk_27fc0a8_Data_0_1a0_Links* field_8;
};
PKMN_SIZE_ASSERT(Unk_27fc0a8_Data_0_1a0_Links, 0x10);
struct Unk_8a6a90_Self_b0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_8a6a90_Self_b0, field_54, 0x54);
struct Unk_8a6a90_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u64);
    virtual void vf5();
    virtual u8 vf6(u64);
};
struct Unk_8a6a90_S0 {
    u8 _0[0xa5];
    u8 field_a5;
};
PKMN_OFFSET_ASSERT(Unk_8a6a90_S0, field_a5, 0xa5);
struct Unk_8a6a90_Self {
    u64 _0[0xe];
    u32 field_70;
    u8 _74[0x2c];
    u32 field_a0;
    bool field_a4;
    u8 _a5[0xb];
    Unk_8a6a90_Self_b0* field_b0;
    Unk_8a6a90_Self_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_8a6a90_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8a6a90_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8a6a90_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_8a6a90_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_8a6a90_Self, field_b8, 0xb8);
struct Unk_8a6a90_S1 {
    u64 _0[0x14];
    bool field_a0;
    u8 _a1[0x4];
    u8 field_a5;
};
PKMN_OFFSET_ASSERT(Unk_8a6a90_S1, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_8a6a90_S1, field_a5, 0xa5);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x33];
    Unk_27fc0a8_Data_0_1a0_Links field_198;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_198, 0x198);
struct Unk_27fc0a8_Data_0_1a0 {
    Unk_27fc0a8_Data_0_1a0_Links field_0;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_1a0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_1a0, field_10, 0x10);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

#include <string.h>
struct Unk_8a6a90_Sf {
    u8 _0[0x70];
    u32 field_70;
    u8 _74[0x2c];
    bool field_a0[5];
    bool field_a5[5];
    u8 _aa[6];
    Unk_8a6a90_Self_b0* field_b0;
    Unk_8a6a90_Self_b8* field_b8;
};
// 0x71008a6a90
void Unk_8a6a90(u64 a0, void* a1) {
    Unk_8a6a90_Sf* self = reinterpret_cast<Unk_8a6a90_Sf*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    if (self->field_b0 != nullptr &&
        __atomic_load_n(&self->field_b0->field_54, __ATOMIC_ACQUIRE) != 0) {
        Unk_8a6a90_Self_b8* p1 = self->field_b8;
        if (p1 != nullptr) {
            self->field_a5[static_cast<u8>(p1->vf6(*p1_))] = true;
            p1->vf4(*p1_);
        }
    }
    memset(self->field_a0, 0, 5);
    Unk_27fc0a8_Data_0* p2 = Unk_27fc0a8;
    if (p2 == nullptr) {
        return;
    }
    if (self->field_b0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&self->field_b0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_8a6a90_Self_b8* p4 = self->field_b8;
    if (p4 == nullptr) {
        return;
    }
    if (self->field_70 == 8) {
        return;
    }
    for (auto* p = p2->field_198.field_8; p != &p2->field_198; p = p->field_8) {
        u8 r0 = p4->vf6(reinterpret_cast<Unk_27fc0a8_Data_0_1a0*>(p)->field_10);
        if (r0 != 5 && !self->field_a5[r0]) {
            self->field_a0[r0] = true;
        }
    }
}
