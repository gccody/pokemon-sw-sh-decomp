// Scope: common
#include <types.h>
struct Unk_5cfaf0_Name;
struct Unk_cfa610_Model;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ee42d0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ee42d0_Self_f8;
struct Unk_ee42d0_Arg2;
struct Unk_ee42d0_Self {
    u8 _0[0xf1];
    bool field_f1;
    u8 _f2[0x6];
    Unk_ee42d0_Self_f8* field_f8;
    Unk_ee42d0_Arg2* field_100;
    void* field_108;
};
PKMN_OFFSET_ASSERT(Unk_ee42d0_Self, field_f1, 0xf1);
PKMN_OFFSET_ASSERT(Unk_ee42d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_ee42d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_ee42d0_Self, field_108, 0x108);
struct Unk_ee42d0_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ee42d0_Self_f8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee42d0_Self_f8, field_54, 0x54);
struct Unk_ee42d0_Arg2_350;
struct Unk_ee42d0_Arg2 {
    u64 _0[0x6a];
    Unk_ee42d0_Arg2_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_ee42d0_Arg2, field_350, 0x350);
struct Unk_ee42d0_Arg2_350 {
    u64 _0[0x37];
    void* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_ee42d0_Arg2_350, field_1b8, 0x1b8);
u64 Unk_612ef0(const Unk_cfa610_Model*, const Unk_5cfaf0_Name&);

struct Unk_ee42d0_Part {
    Unk_ee42d0_Part(Unk_ee42d0_Arg2* a0, void* a1) : field_0(a0), field_8(a1) {}
    Unk_ee42d0_Arg2* field_0;
    void* field_8;
};

inline void* Unk_ee42d0_Find(Unk_ee42d0_Arg2_350* model, const Unk_5cfaf0_Name& name) {
    s32 index = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(model), name);
    return index >= 0 ? static_cast<Unk_Stride<0x130>*>(model->field_1b8) + index : nullptr;
}

// 0x7100ee42d0
void Unk_ee42d0(Unk_ee42d0_Self* a0, void* a1, void* a2, u64 a3) {
    Unk_ee42d0_Self_f8** p1_ = static_cast<Unk_ee42d0_Self_f8**>(a1);
    Unk_ee42d0_Arg2* p2_ = static_cast<Unk_ee42d0_Arg2*>(a2);
    Unk_ee42d0_Self_f8* p0 = *p1_;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee42d0_Self_f8_48*>(&p0->field_48)->vf2();
        reinterpret_cast<Unk_ee42d0_Self_f8_48*>(&p0->field_48)->vf2();
    }
    Unk_ee42d0_Self_f8* p1 = a0->field_f8;
    a0->field_f8 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ee42d0_Self_f8_48*>(&p1->field_48)->vf3();
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ee42d0_Self_f8_48*>(&p0->field_48)->vf3();
    }
    if (p2_ != nullptr) {
        reinterpret_cast<Unk_ee42d0_Part&>(a0->field_100) = Unk_ee42d0_Part(
            p2_, Unk_ee42d0_Find(p2_->field_350, *reinterpret_cast<Unk_5cfaf0_Name*>(a3)));
    } else {
        reinterpret_cast<Unk_ee42d0_Part&>(a0->field_100) = Unk_ee42d0_Part(nullptr, nullptr);
    }
    Unk_ee42d0_Self_f8* p3 = a0->field_f8;
    bool v3;
    if (p3 != nullptr) {
        if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0 && a0->field_100 != nullptr) {
            v3 = a0->field_108 != nullptr;
        } else {
            v3 = false;
        }
    } else {
        v3 = false;
    }
    a0->field_f1 = v3;
}
