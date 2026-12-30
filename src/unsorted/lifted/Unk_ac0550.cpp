// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a0e68;
struct Unk_ac0550_Self_0 {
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
    virtual void* vf10(u32);
};
struct Unk_ac0550_Arg2 {
    void* field_0;
    u8 _8[0xc];
    bool field_14;
    u8 _15[0x3];
    void* field_18;
    u8 _20[0xc];
    bool field_2c;
    u8 _2d[0x3];
    void* field_30;
    u8 _38[0xc];
    bool field_44;
    u8 _45[0x3];
    void* field_48;
    u8 _50[0xc];
    bool field_5c;
    u8 _5d[0x3];
    void* field_60;
    u8 _68[0xc];
    bool field_74;
    u8 _75[0x3];
    void* field_78;
    u8 _80[0xc];
    bool field_8c;
    u8 _8d[0x9];
    u8 field_96[0x1e];
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_96, 0x96);
PKMN_OFFSET_ASSERT(Unk_ac0550_Arg2, field_b4, 0xb4);
class Unk_23a7aa8;
void Unk_76f6c0(void*, Unk_23a7aa8&);
void Unk_67c120(u64, u64, u32);
u64 Unk_67bdb0_getField58(const Unk_23a0e68*);
u32 Unk_7c2af0(u8, bool);
u32 Unk_7c2280();

// 0x7100ac0550
bool Unk_ac0550(void* a0, void* a1, void* a2) {
    Unk_ac0550_Self_0** self = static_cast<Unk_ac0550_Self_0**>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_ac0550_Arg2* p2_ = static_cast<Unk_ac0550_Arg2*>(a2);
    void* p0 = p2_->field_96;
    void* r0 = (*self)->vf10(0);
    if (r0 != nullptr) {
        Unk_76f6c0(p2_->field_0, *reinterpret_cast<Unk_23a7aa8*>(r0));
        p2_->field_14 = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2_) + 0xc) = 0;
        Unk_67c120(reinterpret_cast<u64>(p0),
                   Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(*p1_)), 0xb);
    }
    void* r1 = (*self)->vf10(1);
    if (r1 != nullptr) {
        Unk_76f6c0(p2_->field_18, *reinterpret_cast<Unk_23a7aa8*>(r1));
        p2_->field_2c = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2_) + 0x24) = 0;
        Unk_67c120(reinterpret_cast<u64>(p0),
                   Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(*p1_)), 0xb);
    }
    void* r2 = (*self)->vf10(2);
    if (r2 != nullptr) {
        Unk_76f6c0(p2_->field_30, *reinterpret_cast<Unk_23a7aa8*>(r2));
        p2_->field_44 = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2_) + 0x3c) = 0;
        Unk_67c120(reinterpret_cast<u64>(p0),
                   Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(*p1_)), 0xb);
    }
    void* r3 = (*self)->vf10(3);
    if (r3 != nullptr) {
        Unk_76f6c0(p2_->field_48, *reinterpret_cast<Unk_23a7aa8*>(r3));
        p2_->field_5c = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2_) + 0x54) = 0;
        Unk_67c120(reinterpret_cast<u64>(p0),
                   Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(*p1_)), 0xb);
    }
    void* r4 = (*self)->vf10(4);
    if (r4 != nullptr) {
        Unk_76f6c0(p2_->field_60, *reinterpret_cast<Unk_23a7aa8*>(r4));
        p2_->field_74 = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2_) + 0x6c) = 0;
        Unk_67c120(reinterpret_cast<u64>(p0),
                   Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(*p1_)), 0xb);
    }
    void* r5 = (*self)->vf10(5);
    if (r5 != nullptr) {
        Unk_76f6c0(p2_->field_78, *reinterpret_cast<Unk_23a7aa8*>(r5));
        p2_->field_8c = false;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p2_) + 0x84) = 0;
        Unk_67c120(reinterpret_cast<u64>(p0),
                   Unk_67bdb0_getField58(static_cast<const Unk_23a0e68*>(*p1_)), 0xb);
    }
    p2_->field_b4 = Unk_7c2af0(static_cast<u8>(Unk_7c2280()), false);
    return true;
}
