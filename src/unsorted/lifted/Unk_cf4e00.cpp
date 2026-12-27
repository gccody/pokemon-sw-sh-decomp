// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ea8c70_List;
struct Unk_cf4e00_Self_78_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf4e00_Self_78_78 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf4e00_Self_78_78, field_48, 0x48);
struct Unk_cf4e00_Self_78_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cf4e00_Self_78_88 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cf4e00_Self_78_88, field_48, 0x48);
struct Unk_cf4e00_Self_78 {
    u8 _0[0x78];
    Unk_cf4e00_Self_78_78* field_78;
    u8 _80[0x8];
    Unk_cf4e00_Self_78_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_cf4e00_Self_78, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_cf4e00_Self_78, field_88, 0x88);
struct Unk_23e4ba0 {
    void Unk_cf4e00();
    u8 _0[0x78];
    Unk_cf4e00_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_23e4ba0, field_78, 0x78);
struct Unk_24ba608_Data_0 {
    u8 _0[0x390];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba608_Data_0, field_390, 0x390);
struct Unk_13f6c00_Object {
    void Unk_d01970();
    void Unk_d019c0();
};
u32 Unk_ea8c70(const Unk_ea8c70_List*, const u64*);
void Unk_ea7c40(Unk_ea8c70_List*, s32, u32);
extern Unk_24ba608_Data_0* Unk_24ba608;
extern u8 Unk_1f24da0;
struct Unk_ea83b0 {
    void Unk_ea77b0(s32 index);
};
extern u8 Unk_1f24da8;
extern u8 Unk_1f24db0;

// 0x7100cf4e00
void Unk_23e4ba0::Unk_cf4e00() {
    Unk_cf4e00_Self_78* p0 = field_78;
    Unk_cf4e00_Self_78_78* p1 = p0->field_78;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf4e00_Self_78_78_48*>(&p1->field_48)->vf2();
        p1->vf9();
    }
    Unk_cf4e00_Self_78_88* p2 = p0->field_88;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_cf4e00_Self_78_88_48*>(&p2->field_48)->vf2();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cf4e00_Self_78_78_48*>(&p1->field_48)->vf3();
    }
    if (p2 == nullptr) {
        return;
    }
    p2->vf9();
    reinterpret_cast<Unk_cf4e00_Self_78_88_48*>(&p2->field_48)->vf3();
}

// 0x7100d01970
void Unk_13f6c00_Object::Unk_d01970() {
    Unk_24ba608_Data_0* p0 = Unk_24ba608;
    Unk_ea7c40(reinterpret_cast<Unk_ea8c70_List*>(p0->field_390),
               Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                          reinterpret_cast<const u64*>(&Unk_1f24da0)),
               0);
}

// 0x7100d019c0
void Unk_13f6c00_Object::Unk_d019c0() {
    Unk_24ba608_Data_0* p0 = Unk_24ba608;
    reinterpret_cast<Unk_ea83b0*>(p0->field_390)
        ->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                reinterpret_cast<const u64*>(&Unk_1f24da0)));
    reinterpret_cast<Unk_ea83b0*>(p0->field_390)
        ->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                reinterpret_cast<const u64*>(&Unk_1f24da8)));
    reinterpret_cast<Unk_ea83b0*>(p0->field_390)
        ->Unk_ea77b0(Unk_ea8c70(reinterpret_cast<const Unk_ea8c70_List*>(p0->field_390),
                                reinterpret_cast<const u64*>(&Unk_1f24db0)));
}
