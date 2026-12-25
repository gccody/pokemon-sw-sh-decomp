// Scope: common
#include <types.h>
struct Unk_13bd600_Owner;
struct Unk_66efd0;
struct Unk_b4c060;
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_13c2750_Local70_;
struct Unk_13c2750_Local30_0;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_13c2750_Local70_ Unk_5cfaf0() const;
    Unk_13c2750_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_13c2750_Local38_0;
struct Unk_13c2750_Local38 {
    Unk_13c2750_Local38() {}
    Unk_13c2750_Local38(const Unk_13c2750_Local38&);
    Unk_13c2750_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c2750_Local38, field_0, 0x0);
struct Unk_13c2750_Local40_0;
struct Unk_13c2750_Local70 {
    Unk_13c2750_Local70() {}
    Unk_13c2750_Local70(const Unk_13c2750_Local70&);
    Unk_13c2750_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c2750_Local70, field_0, 0x0);
struct Unk_13c2750_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c2750_Local50;
struct Unk_13c2750_Local38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13c2750_Local50 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c2750_Local38_0, field_48, 0x48);
struct Unk_13c2750_Local50_0;
struct Unk_13c2750_Local50 {
    Unk_13c2750_Local50() {}
    Unk_13c2750_Local50(const Unk_13c2750_Local50&);
    Unk_13c2750_Local50_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c2750_Local50, field_0, 0x0);
struct Unk_13c2750_Local70__18;
struct Unk_13c2750_Local70_ {
    ~Unk_13c2750_Local70_();
    u64 _0[0x3];
    Unk_13c2750_Local70__18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13c2750_Local70_, field_18, 0x18);
struct Unk_13c2750_Local70__18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c2750_Local70__ {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13c2750_Local70__, field_18, 0x18);
struct Unk_13c2750_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c2750_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c2750_Local30_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c2750_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c2750_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c2750_Arg1, field_10, 0x10);
struct Unk_13c2750_Self;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_13c2750_Local40_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c2750_Local40_0, field_48, 0x48);
struct Unk_13c2750_Local70__18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c2750_Local70__18, field_48, 0x48);
struct Unk_13c2750_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c2750_Local50_0, field_48, 0x48);
struct Unk_13c2750_Local30_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c2750_Local30_0, field_48, 0x48);
u64 Unk_13b12d0(Unk_66efd0*, s64);
Unk_d0c0_String Unk_13b1210(Unk_66efd0*, s64);
Unk_13c2750_Local38 Unk_13fa4d0(Unk_13bd600_Owner*, const u64&);
Unk_13c2750_Local70 Unk_b4c060_call(const Unk_b4c060*);
void Unk_b963f0(void*, void*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

inline Unk_13c2750_Local70_::~Unk_13c2750_Local70_() {
    if (field_18 != nullptr) {
        reinterpret_cast<Unk_13c2750_Local70__18_48*>(&field_18->field_48)->vf3();
        field_18 = nullptr;
    }
}

// 0x71013c2750
u64 Unk_13c2750(void* a0, void* a1) {
    Unk_13c2750_Self* self = static_cast<Unk_13c2750_Self*>(a0);
    Unk_13c2750_Arg1* p1_ = static_cast<Unk_13c2750_Arg1*>(a1);
    u64 l0;
    l0 = Unk_13b12d0(reinterpret_cast<Unk_66efd0*>(self), p1_->field_8);
    Unk_d0c0_String l1 = Unk_13b1210(reinterpret_cast<Unk_66efd0*>(self), p1_->field_10);
    Unk_13c2750_Local38 l2 = Unk_13fa4d0(static_cast<Unk_13bd600_Owner*>(*reinterpret_cast<void**>(
                                             reinterpret_cast<u8*>(self) + 0x84)),
                                         l0);
    u64 v0;
    if (l2.field_0 != nullptr) {
        Unk_13c2750_Local40_0* l4;
        Unk_13c2750_Local50_0* l6;
        Unk_13c2750_Local40_0* p0;
        {
            Unk_13c2750_Local70 l3 =
                Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
            p0 = l3.field_0;
        }
        if (p0 != nullptr) {
            reinterpret_cast<Unk_13c2750_Local40_0_48*>(&p0->field_48)->vf3();
        }
        l4 = p0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_13c2750_Local40_0_48*>(&p0->field_48)->vf2();
        }
        Unk_13c2750_Local50 l5 = l2.field_0->vf2();
        Unk_13c2750_Local50_0* p1 = l5.field_0;
        l5.field_0 = nullptr;
        l6 = p1;
        {
            Unk_13c2750_Local70_ l7 = l1.Unk_5cfaf0();
            Unk_b963f0(&l4, &l6, reinterpret_cast<u64>(&l7));
        }
        Unk_13c2750_Local50_0* p3 = Unk_Get(l6);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_13c2750_Local50_0_48*>(&p3->field_48)->vf3();
            l6 = nullptr;
        }
        Unk_13c2750_Local50_0* p4 = l5.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_13c2750_Local50_0_48*>(&p4->field_48)->vf3();
            l5.field_0 = nullptr;
        }
        Unk_13c2750_Local40_0* p5 = l4;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_13c2750_Local40_0_48*>(&p5->field_48)->vf3();
            l4 = nullptr;
        }
        Unk_13c2750_Local38_0* p6 = l2.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_13c2750_Local38_0_48*>(&p6->field_48)->vf3();
            l2.field_0 = nullptr;
            v0 = 1;
        } else {
            v0 = 1;
        }
    } else {
        v0 = 0;
    }
    Unk_13c2750_Local30_0* p7 = l1.field_0;
    if (p7 == nullptr) {
        return v0;
    }
    reinterpret_cast<Unk_13c2750_Local30_0_48*>(&p7->field_48)->vf3();
    l1.field_0 = nullptr;
    return v0;
}
