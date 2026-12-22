// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_13bd600_Owner;
struct Unk_66efd0;
struct Unk_b4c060;
struct Unk_13c28e0_Local78;
struct Unk_13c28e0_Local38_0;
struct Unk_d0c0_String {
    Unk_d0c0_String() {}
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_13c28e0_Local78 Unk_5cfaf0() const;
    Unk_13c28e0_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_13c28e0_Local40_0;
struct Unk_13c28e0_Local40 {
    Unk_13c28e0_Local40() {}
    Unk_13c28e0_Local40(const Unk_13c28e0_Local40&);
    Unk_13c28e0_Local40_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c28e0_Local40, field_0, 0x0);
struct Unk_13c28e0_Local78_0;
struct Unk_13c28e0_Local78_18;
struct Unk_13c28e0_Local78 {
    Unk_13c28e0_Local78_0* field_0;
    u8 _8[0x10];
    Unk_13c28e0_Local78_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13c28e0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13c28e0_Local78, field_18, 0x18);
struct Unk_13c28e0_Local78_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c28e0_Local58;
struct Unk_13c28e0_Local40_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13c28e0_Local58 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c28e0_Local40_0, field_48, 0x48);
struct Unk_13c28e0_Local58_0;
struct Unk_13c28e0_Local58 {
    Unk_13c28e0_Local58() {}
    Unk_13c28e0_Local58(const Unk_13c28e0_Local58&);
    Unk_13c28e0_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13c28e0_Local58, field_0, 0x0);
struct Unk_13c28e0_Local78_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c28e0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c28e0_Local40_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c28e0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c28e0_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_13c28e0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c28e0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_13c28e0_Arg1, field_18, 0x18);
struct Unk_13c28e0_Self;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_13c28e0_Local78_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c28e0_Local78_0, field_48, 0x48);
struct Unk_13c28e0_Local78_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c28e0_Local78_18, field_48, 0x48);
struct Unk_13c28e0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c28e0_Local58_0, field_48, 0x48);
struct Unk_13c28e0_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13c28e0_Local38_0, field_48, 0x48);
u64 Unk_13b12d0(Unk_66efd0*, s64);
Unk_d0c0_String Unk_13b1210(Unk_66efd0*, s64);
Unk_13c28e0_Local40 Unk_13fa4d0(Unk_13bd600_Owner*, const u64&);
Unk_13c28e0_Local78 Unk_b4c060_call(const Unk_b4c060*);
void Unk_b96090(void*, void*, u64, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x71013c28e0
u64 Unk_13c28e0(void* a0, void* a1) {
    Unk_13c28e0_Self* self = static_cast<Unk_13c28e0_Self*>(a0);
    Unk_13c28e0_Arg1* p1_ = static_cast<Unk_13c28e0_Arg1*>(a1);
    u64 l0;
    l0 = Unk_13b12d0(reinterpret_cast<Unk_66efd0*>(self), p1_->field_8);
    Unk_d0c0_String l1 = Unk_13b1210(reinterpret_cast<Unk_66efd0*>(self), p1_->field_10);
    u64 v0 = p1_->field_18;
    Unk_13c28e0_Local40 l2 = Unk_13fa4d0(static_cast<Unk_13bd600_Owner*>(*reinterpret_cast<void**>(
                                             reinterpret_cast<u8*>(self) + 0x84)),
                                         l0);
    u64 v2;
    if (l2.field_0 != nullptr) {
        Unk_13c28e0_Local78_0* l4;
        Unk_13c28e0_Local58_0* l6;
        Unk_13c28e0_Local58 l5;
        Unk_13c28e0_Local78 l3;
        new (&l3) Unk_13c28e0_Local78(
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78)));
        Unk_13c28e0_Local78_0* p0 = l3.field_0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_13c28e0_Local78_0_48*>(&p0->field_48)->vf3();
        }
        l4 = p0;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_13c28e0_Local78_0_48*>(&p0->field_48)->vf2();
        }
        u32 v1 = v0 != 0;
        new (&l5) Unk_13c28e0_Local58(l2.field_0->vf2());
        Unk_13c28e0_Local58_0* p1 = l5.field_0;
        l5.field_0 = nullptr;
        l6 = p1;
        new (&l3) Unk_13c28e0_Local78((&l1)->Unk_5cfaf0());
        Unk_b96090(&l4, &l6, reinterpret_cast<u64>(&l3), v1 != 0);
        Unk_13c28e0_Local78_18* p2 = l3.field_18;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_13c28e0_Local78_18_48*>(&p2->field_48)->vf3();
            l3.field_18 = nullptr;
        }
        Unk_13c28e0_Local58_0* p3 = l6;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_13c28e0_Local58_0_48*>(&p3->field_48)->vf3();
            l6 = nullptr;
        }
        Unk_13c28e0_Local58_0* p4 = l5.field_0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_13c28e0_Local58_0_48*>(&p4->field_48)->vf3();
            l5.field_0 = nullptr;
        }
        Unk_13c28e0_Local78_0* p5 = l4;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_13c28e0_Local78_0_48*>(&p5->field_48)->vf3();
            l4 = nullptr;
        }
        Unk_13c28e0_Local40_0* p6 = l2.field_0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_13c28e0_Local40_0_48*>(&p6->field_48)->vf3();
            l2.field_0 = nullptr;
            v2 = 1;
        } else {
            v2 = 1;
        }
    } else {
        v2 = 0;
    }
    Unk_13c28e0_Local38_0* p7 = l1.field_0;
    if (p7 == nullptr) {
        return v2;
    }
    reinterpret_cast<Unk_13c28e0_Local38_0_48*>(&p7->field_48)->vf3();
    l1.field_0 = nullptr;
    return v2;
}
