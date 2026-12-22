// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d5f550_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5f550_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5f550_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d5f550_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5f550_Arg2_0, field_48, 0x48);
struct Unk_d5f550_Arg3_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5f550_Arg3_0, field_48, 0x48);
struct Unk_d5f550_Arg4_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d5f550_Arg4_0, field_48, 0x48);
struct Unk_d5f650_Self {
    u8 _0[0x660];
    u64 field_660;
};
PKMN_OFFSET_ASSERT(Unk_d5f650_Self, field_660, 0x660);
struct Unk_d60ac0_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x18];
    u8 field_78;
    u8 _79[0x3];
    s32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_d60ac0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d60ac0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d60ac0_Self, field_7c, 0x7c);
struct Unk_d60b40_Self {
    u8 _0[0x58];
    void* field_58;
    u8 _60[0x18];
    u8 field_78;
    u8 _79[0x3];
    s32 field_7c;
};
PKMN_OFFSET_ASSERT(Unk_d60b40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d60b40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d60b40_Self, field_7c, 0x7c);
bool Unk_c72ef0(void*, void*, void*, void*, void*, u64, u64);
void Unk_c735f0(void*);
void Unk_d5f6a0(void*);
bool Unk_791560(void*);

// 0x7100d5f550
bool Unk_d5f550(void* a0, void* a1, void* a2, void* a3, void* a4, u64 a5, u64 a6) {
    Unk_d5f550_Arg2_0** p2_ = static_cast<Unk_d5f550_Arg2_0**>(a2);
    Unk_d5f550_Arg3_0** p3_ = static_cast<Unk_d5f550_Arg3_0**>(a3);
    Unk_d5f550_Arg4_0** p4_ = static_cast<Unk_d5f550_Arg4_0**>(a4);
    Unk_d5f550_Arg2_0* p0 = *p2_;
    Unk_d5f550_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d5f550_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_d5f550_Arg3_0* p1 = *p3_;
    Unk_d5f550_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d5f550_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_d5f550_Arg4_0* p2 = *p4_;
    Unk_d5f550_Arg4_0* l2;
    l2 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_d5f550_Arg4_0_48*>(&p2->field_48)->vf2();
    }
    bool r0 = Unk_c72ef0(a0, a1, &l0, &l1, &l2, a5, a6);
    Unk_d5f550_Arg4_0* p3 = l2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_d5f550_Arg4_0_48*>(&p3->field_48)->vf3();
        l2 = nullptr;
    }
    Unk_d5f550_Arg3_0* p4 = l1;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_d5f550_Arg3_0_48*>(&p4->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d5f550_Arg2_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_d5f550_Arg2_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
        return r0;
    }
    return r0;
}

// 0x7100d5f650
void Unk_d5f650(void* a0) {
    Unk_d5f650_Self* self = static_cast<Unk_d5f650_Self*>(a0);
    Unk_c735f0(self);
    if (self->field_660 != 0xcbf29ce484222645) {
        return;
    }
    Unk_d5f6a0(self);
}

// 0x7100d60ac0
bool Unk_d60ac0(void* a0) {
    Unk_d60ac0_Self* self = static_cast<Unk_d60ac0_Self*>(a0);
    if (self->field_7c <= 0x384) {
        u8 v0 = self->field_78;
        if (v0 == 0) {
            self->field_7c = v0;
            return true;
        }
        if (!Unk_791560(self->field_58)) {
            ++self->field_7c;
            return false;
        }
    }
    self->field_7c = 0;
    return true;
}

// 0x7100d60b40
bool Unk_d60b40(void* a0) {
    Unk_d60b40_Self* self = static_cast<Unk_d60b40_Self*>(a0);
    s32 v0 = self->field_7c;
    if (v0 <= 0x384 && self->field_78 == 0 && Unk_791560(self->field_58)) {
        ++self->field_7c;
        return false;
    }
    self->field_7c = 0;
    return true;
}
