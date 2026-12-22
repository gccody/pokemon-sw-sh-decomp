// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_220_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13e9fd0_Local48_0;
struct Unk_13e9fd0_Local48 {
    Unk_13e9fd0_Local48() {}
    Unk_13e9fd0_Local48(const Unk_13e9fd0_Local48&);
    Unk_13e9fd0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13e9fd0_Local48, field_0, 0x0);
struct Unk_13e9fd0_Local48_0_48 {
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
struct Unk_24ba4e0_Data_0_220;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x44];
    Unk_24ba4e0_Data_0_220* field_220;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_220, 0x220);
struct Unk_13e9fd0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x4];
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_13e9fd0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13e9fd0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13e9fd0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13e9fd0_Arg1, field_20, 0x20);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_220 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_220, field_48, 0x48);
struct Unk_13e9fd0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13e9fd0_Local48_0, field_48, 0x48);
Unk_13e9fd0_Local48 Unk_134f490(u64, u32, u32, void*);
void Unk_766220(void*, u32);
u8 Unk_765de0(void*);
void Unk_7664a0(void*, u8, u32);
void Unk_7661c0(void*, u8);
void Unk_766860(void*);
void Unk_134f3e0(u64, void*, u32, u32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71013e9fd0
u64 Unk_13e9fd0(void*, void* a1) {
    Unk_13e9fd0_Arg1* p1_ = static_cast<Unk_13e9fd0_Arg1*>(a1);
    u32 v0 = p1_->field_8;
    u32 v1 = p1_->field_10;
    u64 v2 = p1_->field_18;
    Unk_24ba5a8_Data_0* p0 = Unk_24ba5a8;
    u32 v3 = p1_->field_20;
    Unk_24ba5a8_Data_0_90* p1 = p0->field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba4e0_Data_0_220* p2 = Unk_24ba4e0->field_220;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p2->field_48)->vf2();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p1->field_48)->vf3();
    }
    Unk_13e9fd0_Local48 l0 = Unk_134f490(reinterpret_cast<u64>(p2), v0, v1, Unk_24ba560->field_68);
    Unk_13e9fd0_Local48_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13e9fd0_Local48_0_48*>(&p3->field_48)->vf2();
    }
    if (v3 != 0) {
        if (static_cast<u32>(v2) == 5) {
            Unk_766220(p3, v3);
        } else {
            s32 v4 = Unk_765de0(p3);
            Unk_7664a0(p3,
                       static_cast<u8>(
                           v4 > static_cast<s32>(static_cast<u32>(v2)) ? static_cast<u32>(v2) : v4),
                       v3);
        }
    } else {
        Unk_7661c0(p3, static_cast<u8>(static_cast<u32>(v2)));
        Unk_766860(p3);
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_13e9fd0_Local48_0_48*>(&p3->field_48)->vf3();
    }
    Unk_13e9fd0_Local48_0* p4 = l0.field_0;
    Unk_13e9fd0_Local48_0* l1;
    l1 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13e9fd0_Local48_0_48*>(&p4->field_48)->vf2();
    }
    Unk_134f3e0(reinterpret_cast<u64>(p2), &l1, v0, v1);
    Unk_13e9fd0_Local48_0* p5 = l1;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_13e9fd0_Local48_0_48*>(&p5->field_48)->vf3();
        l1 = nullptr;
    }
    u64 v5 = Unk_765de0(l0.field_0);
    Unk_13e9fd0_Local48_0* p6 = l0.field_0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_13e9fd0_Local48_0_48*>(&p6->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_220_48*>(&p2->field_48)->vf3();
        return v5;
    }
    return v5;
}
