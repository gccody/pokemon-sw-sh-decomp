// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual bool vf17();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x150];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a0, 0x1a0);
struct Unk_27d6158_Data_0_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e1050 {
    u8 _0[0x361];
    bool field_361;
    u8 _362[0x1];
    bool field_363;
};
PKMN_OFFSET_ASSERT(Unk_23e1050, field_361, 0x361);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_363, 0x363);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d29c60_S0 {
    u64 _0[0x1];
};
struct Unk_d29e70_S0 {
    u64 _0[0x1];
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d29c60
bool Unk_d29c60(void* a0, u8 a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return false;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0* p4;
    for (;;) {
        p4 = *p3;
        if (p4->field_1a0 == *self && p4 != nullptr && !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    Unk_27d6158_Data_0_b0_0_48* p5 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48);
    p5->vf2();
    Unk_d29c60_S0 l0;
    Unk_23e1050* r0 = Unk_59bee0<Unk_23e1050>(reinterpret_cast<Unk_27771c8*>(p4),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23e1050>*>(&l0));
    bool v0;
    if (r0 != nullptr) {
        r0->field_361 = (a1 & 1) != 0;
        v0 = true;
    } else {
        v0 = false;
    }
    p5->vf3();
    return v0;
}

// 0x7100d29e70
bool Unk_d29e70(void* a0, u8 a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return false;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0* p4;
    for (;;) {
        p4 = *p3;
        if (p4->field_1a0 == *self && p4 != nullptr && !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    Unk_27d6158_Data_0_b0_0_48* p5 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48);
    p5->vf2();
    Unk_d29e70_S0 l0;
    Unk_23e1050* r0 = Unk_59bee0<Unk_23e1050>(reinterpret_cast<Unk_27771c8*>(p4),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23e1050>*>(&l0));
    bool v0;
    if (r0 != nullptr) {
        r0->field_363 = (a1 & 1) != 0;
        v0 = true;
    } else {
        v0 = false;
    }
    p5->vf3();
    return v0;
}
