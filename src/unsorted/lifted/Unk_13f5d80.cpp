// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_66efd0;
struct Unk_13f5d80_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f5d80_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u64 field_58;
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    void* field_88;
    u32 field_90;
    u8 field_94;
};
PKMN_OFFSET_ASSERT(Unk_13f5d80_Local50_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Local50_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Local50_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Local50_0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Local50_0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Local50_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Local50_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Local50_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Local50_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Local50_0, field_94, 0x94);
struct Unk_13f5d80_Self_84_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f5d80_Self_84_380;
struct Unk_13f5d80_Self_84 {
    u64 _0[0xc];
    u8 field_60[0x260];
    u8 field_2c0[0xc0];
    Unk_13f5d80_Self_84_380* field_380;
};
PKMN_OFFSET_ASSERT(Unk_13f5d80_Self_84, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Self_84, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Self_84, field_380, 0x380);
struct Unk_24ba560_Data_0 {
    u64 _0[0xd];
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_24ba560_Data_0, field_68, 0x68);
struct Unk_13f5d80_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u64 field_40;
};
PKMN_OFFSET_ASSERT(Unk_13f5d80_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_13f5d80_Arg1, field_40, 0x40);
struct Unk_13f5d80_Self;
struct Unk_13f5d80_Self_84_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f5d80_Self_84_380, field_48, 0x48);
struct Unk_13f5d80_S0 {
    u64 _0[0x1];
};
class Unk_239a418_Allocator;
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
class Unk_2436ec0;
Unk_13f5d80_Self_84_380* Unk_13f7420(void*, void*, void*, void*);
extern "C" void amx_RaiseError(Unk_66efd0*, u32);
extern Unk_24ba560_Data_0* Unk_24ba560;

// 0x71013f5d80
u64 Unk_13f5d80(void* a0, void* a1) {
    Unk_13f5d80_Self* self = static_cast<Unk_13f5d80_Self*>(a0);
    Unk_13f5d80_Arg1* p1_ = static_cast<Unk_13f5d80_Arg1*>(a1);
    void* p0 = Unk_24ba560->field_68;
    Unk_13f5d80_S0 l2;
    void* l0;
    Unk_13f5d80_Local50_0* r0 = reinterpret_cast<Unk_13f5d80_Local50_0*>(
        reinterpret_cast<Unk_New*>(&l0)->Create<Unk_2436ec0>(
            static_cast<Unk_239a418_Allocator*>(p0)));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_13f5d80_Local50_0_48*>(&r0->field_48)->vf2();
    }
    r0->field_94 = static_cast<u32>(p1_->field_8);
    r0->field_90 = static_cast<u32>(p1_->field_10);
    r0->field_58 = p1_->field_18;
    r0->field_60 = p1_->field_20;
    r0->field_68 = p1_->field_28;
    r0->field_70 = p1_->field_30;
    r0->field_78 = p1_->field_38;
    r0->field_80 = p1_->field_40;
    Unk_13f5d80_Self_84* p1 =
        *reinterpret_cast<Unk_13f5d80_Self_84**>(reinterpret_cast<u8*>(self) + 0x84);
    r0->field_88 = p1->field_2c0;
    Unk_13f5d80_Local50_0* l1;
    l1 = r0;
    reinterpret_cast<Unk_13f5d80_Local50_0_48*>(&r0->field_48)->vf2();
    l0 = p0;
    Unk_13f5d80_Self_84_380* r1 = Unk_13f7420(&l2, p0, &l0, &l1);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_13f5d80_Self_84_380_48*>(&r1->field_48)->vf2();
    }
    Unk_13f5d80_Self_84_380* p2 = p1->field_380;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_13f5d80_Self_84_380_48*>(&p2->field_48)->vf3();
        p1->field_380 = nullptr;
    }
    void* p3 = p1->field_60;
    p1->field_380 = r1;
    amx_RaiseError(static_cast<Unk_66efd0*>(p3), 0xc);
    Unk_13f5d80_Local50_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_13f5d80_Local50_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    reinterpret_cast<Unk_13f5d80_Local50_0_48*>(&r0->field_48)->vf3();
    return 0;
}
