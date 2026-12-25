// Scope: common
#include <types.h>
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_c2db80_Local48_0;
struct Unk_c2db80_Local48 {
    Unk_c2db80_Local48() {}
    Unk_c2db80_Local48(const Unk_c2db80_Local48&);
    Unk_c2db80_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c2db80_Local48, field_0, 0x0);
struct Unk_c2db80_Local50_0;
struct Unk_c2db80_Local50 {
    Unk_c2db80_Local50() {}
    Unk_c2db80_Local50(const Unk_c2db80_Local50&);
    Unk_c2db80_Local50_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c2db80_Local50, field_0, 0x0);
struct Unk_c2db80_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c2db80_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c2db80_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_c2db80_Self_60, field_b0, 0xb0);
struct Unk_c2db80_Self {
    u64 _0[0xc];
    Unk_c2db80_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c2db80_Self, field_60, 0x60);
struct Unk_c2db80_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c2db80_Local50_0, field_48, 0x48);
struct Unk_c2db80_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c2db80_Local48_0, field_48, 0x48);
struct Unk_c2db80_Arg1 {
    u64 _0[0x3];
    u8 field_18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c2db80_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c2db80_Arg1, field_20, 0x20);
Unk_c2db80_Local48 Unk_c20f60(u64);
Unk_c2db80_Local50 Unk_c20fc0(u64);
void Unk_c30710(void*, void*, void*, void*, void*, void*);

// 0x7100c2db80
void Unk_c2db80(void* a0, void* a1) {
    Unk_c2db80_Self* self = static_cast<Unk_c2db80_Self*>(a0);
    Unk_c2db80_Arg1* p1_ = static_cast<Unk_c2db80_Arg1*>(a1);
    Unk_c2db80_Local48 l0 = Unk_c20f60(self->field_60->field_b0);
    Unk_c2db80_Local50 l1 = Unk_c20fc0(self->field_60->field_b0);
    Unk_c2db80_Local50_0* p0 = l1.field_0;
    void* p1 = p1_->field_18;
    u64 l3;
    Unk_c2db80_Local50_0* l2;
    l2 = p0;
    l3 = 0x5242abbb709d5a24;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c2db80_Local50_0_48*>(&p0->field_48)->vf2();
    }
    Unk_c2db80_Local48_0* p2 = l0.field_0;
    Unk_c2db80_Local48_0* l4;
    l4 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c2db80_Local48_0_48*>(&p2->field_48)->vf2();
    }
    Unk_c30710(self, p1, &l3, &l2, &l4, Unk_Temporary(static_cast<u64>(0xc8d53af1bf4076d3)));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c2db80_Local48_0_48*>(&p2->field_48)->vf3();
        l4 = nullptr;
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c2db80_Local50_0_48*>(&p0->field_48)->vf3();
        l2 = nullptr;
    }
    void* p3 = p1_->field_20;
    {
        u64 l7;
        Unk_c2db80_Local50_0* p4 = l1.field_0;
        l3 = 0xbba44c01e240e4c9;
        Unk_c2db80_Local50_0* l5;
        l5 = p4;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_c2db80_Local50_0_48*>(&p4->field_48)->vf2();
        }
        Unk_c2db80_Local48_0* p5 = l0.field_0;
        Unk_c2db80_Local48_0* l6;
        l6 = p5;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_c2db80_Local48_0_48*>(&p5->field_48)->vf2();
        }
        l7 = 0xc8d539f1bf407520;
        Unk_c30710(self, p3, &l3, &l5, &l6, &l7);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_c2db80_Local48_0_48*>(&p5->field_48)->vf3();
            l6 = nullptr;
        }
        if (p4 != nullptr) {
            reinterpret_cast<Unk_c2db80_Local50_0_48*>(&p4->field_48)->vf3();
            l5 = nullptr;
        }
    }
    Unk_c2db80_Local50_0* p6 = l1.field_0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_c2db80_Local50_0_48*>(&p6->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_c2db80_Local48_0* p7 = l0.field_0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_c2db80_Local48_0_48*>(&p7->field_48)->vf3();
        l0.field_0 = nullptr;
        return;
    }
}
