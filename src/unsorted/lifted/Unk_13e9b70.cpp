// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e9b70_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e9b70_Local38_0;
struct Unk_13e9b70_Local38 {
    Unk_13e9b70_Local38() {}
    Unk_13e9b70_Local38(const Unk_13e9b70_Local38&);
    Unk_13e9b70_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13e9b70_Local38, field_0, 0x0);
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u8 _0[0x220];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_13e9b70_Arg1 {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u16 field_18;
    u8 _1a[0x6];
    u16 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13e9b70_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e9b70_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e9b70_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13e9b70_Arg1, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u8 _0[0x68];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba4e0_Data_0_220 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_13e9b70_Local38_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e9b70_Local38_0, field_48, 0x48);
Unk_13e9b70_Local38 Unk_134f490(u64, u32, u32, void*);
void Unk_13ea460(u64, u16, u16);
void Unk_134f3e0(u64, void*, u32, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71013e9b70
bool Unk_13e9b70(void*, void* a1) {
    Unk_13e9b70_Arg1* p1_ = static_cast<Unk_13e9b70_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    u16 v2 = p1_->field_18;
    Unk_24ba4e0_Data_0* p0 = Unk_24ba4e0;
    u16 v3 = p1_->field_20;
    Unk_24ba4e0_Data_0_220* p1 = p0->field_220;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf2();
    }
    Unk_13e9b70_Local38 l0 = Unk_134f490(reinterpret_cast<u64>(p1), v0, v1, Unk_24ba560->field_68);
    Unk_13ea460(reinterpret_cast<u64>(l0.field_0), v2, v3);
    Unk_13e9b70_Local38_0* p2 = l0.field_0;
    Unk_13e9b70_Local38_0* l1;
    l1 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13e9b70_Local38_0_48*>(&p2->field_48)->vf2();
    }
    Unk_134f3e0(reinterpret_cast<u64>(p1), &l1, v0, v1);
    Unk_13e9b70_Local38_0* p3 = l1;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13e9b70_Local38_0_48*>(&p3->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_13e9b70_Local38_0* p4 = l0.field_0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13e9b70_Local38_0_48*>(&p4->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (p1 == nullptr) {
        return true;
    }
    reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p1->field_48)->vf3();
    return true;
}
