// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d6d6d0_Arg1_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1d8 {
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
    virtual void* vf11();
    virtual u64 vf12();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_24ba560_Data_0_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
    virtual void vf3(u64, u64, u64);
};
struct Unk_d6d6d0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x24];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_d6d6d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d6d6d0_Self, field_90, 0x90);
struct Unk_d6d6d0_Arg1_90;
struct Unk_d6d6d0_Arg1 {
    u64 _0[0x12];
    Unk_d6d6d0_Arg1_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_d6d6d0_Arg1, field_90, 0x90);
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    Unk_24ba560_Data_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_d6d6d0_Arg1_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d6d6d0_Arg1_90, field_48, 0x48);
struct Unk_d6dee0_Self {
    u64 _0[0x12];
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_d6dee0_Self, field_90, 0x90);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_d6d820(void*);
extern Unk_24ba560_Data_0* Unk_24ba560;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_d6df90(void*);

// 0x7100d6d6d0
void Unk_d6d6d0(void* a0, void* a1) {
    Unk_d6d6d0_Self* self = static_cast<Unk_d6d6d0_Self*>(a0);
    Unk_d6d6d0_Arg1* p1_ = static_cast<Unk_d6d6d0_Arg1*>(a1);
    Unk_d6d6d0_Arg1_90* p0 = p1_->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d6d6d0_Arg1_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba560_Data_0* p1 = Unk_24ba560;
    Unk_24ba560_Data_0_68* p2 = p1->field_68;
    Unk_24ba4e0_Data_0* p3 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1d8* p4 = p3->field_1d8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p4->field_48)->vf2();
    }
    self->field_90 = p2->vf2(p4->vf12(), 8);
    if (p4 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p4->field_48)->vf3();
    }
    Unk_24ba4e0_Data_0* p5 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1d8* p6 = p5->field_1d8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p6->field_48)->vf2();
    }
    u64 r0 = p6->vf12();
    void* r1 = p6->vf11();
    void* p7 = self->field_90;
    memcpy(p7, static_cast<const void*>(r1), r0);
    if (p6 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p6->field_48)->vf3();
    }
    Unk_d6d820(self);
    self->field_68 = 0;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_d6d6d0_Arg1_90_48*>(&p0->field_48)->vf3();
}

// 0x7100d6dee0
void Unk_d6dee0(void* a0) {
    Unk_d6dee0_Self* self = static_cast<Unk_d6dee0_Self*>(a0);
    Unk_d6df90(self);
    Unk_24ba560_Data_0* p0 = Unk_24ba560;
    Unk_24ba560_Data_0_68* p1 = p0->field_68;
    Unk_24ba4e0_Data_0* p2 = Unk_24ba4e0;
    Unk_24ba4e0_Data_0_1d8* p3 = p2->field_1d8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p3->field_48)->vf2();
    }
    u64 r0 = p3->vf12();
    u64 v0 = self->field_90;
    p1->vf3(v0, r0, 8);
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_1d8_48*>(&p3->field_48)->vf3();
}
