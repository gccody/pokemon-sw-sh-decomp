// Scope: common
#include <types.h>
#include <nn/nex/InstanceTable.h>
template <u32 N> struct Unk_Stride { u8 _0[N]; };
struct Unk_15f99f0_Arg1_138;
struct Unk_15f99f0_Arg1_1f0;
struct Unk_15f99f0_Arg1 {
    u64 _0[0xc];
    u16 field_60;
    u8 _62[0xd6];
    Unk_15f99f0_Arg1_138* field_138;
    u8 _140[0xb0];
    Unk_15f99f0_Arg1_1f0* field_1f0;
    u8 _1f8[0x8];
    u16 field_200;
};
PKMN_OFFSET_ASSERT(Unk_15f99f0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Arg1, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Arg1, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Arg1, field_200, 0x200);
struct Unk_15f99f0_Self_8;
struct Unk_15f99f0_Self_328;
struct Unk_15f99f0_Self {
    u64 _0[0x1];
    Unk_15f99f0_Self_8* field_8;
    u8 field_10[0xb0];
    u16 field_c0;
    u8 _c2[0x1e];
    void* field_e0;
    u8 _e8[0x50];
    u64 field_138;
    u8 _140[0x40];
    u16 field_180;
    u8 _182[0x1a6];
    Unk_15f99f0_Self_328* field_328;
    u8 _330[0x68];
    u64 field_398;
    u8 _3a0[0xb8];
    u64 field_458;
    u64 field_460;
    u64 field_468;
    u64 field_470;
};
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self, field_470, 0x470);
struct Unk_15f99f0_Arg1_1f0 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_15f99f0_Arg1_1f0, field_8, 0x8);
struct Unk_15f99f0_Local68_ {
    Unk_15f99f0_Local68_() {}
    Unk_15f99f0_Local68_(const Unk_15f99f0_Local68_&);
    u64 _0[0x1];
};
struct Unk_15f99f0_Local68__ {
    Unk_15f99f0_Local68__() {}
    Unk_15f99f0_Local68__(const Unk_15f99f0_Local68__&);
    u64 _0[0x1];
};
struct Unk_15f99f0_Self_328 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u64 vf7();
};
struct Unk_15f99f0_S0 {
    u64 _0[0xb];
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_15f99f0_S0, field_58, 0x58);
struct Unk_15f99f0_S1 {
    u32 _0[0x2d];
    u8 field_b4;
    u8 _b5[0x93];
};
PKMN_OFFSET_ASSERT(Unk_15f99f0_S1, field_b4, 0xb4);
struct Unk_15f99f0_Arg1_138 {
    u64 _0[0x3];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_15f99f0_Arg1_138, field_18, 0x18);
struct Unk_15f99f0_S2 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x290];
};
PKMN_OFFSET_ASSERT(Unk_15f99f0_S2, field_10, 0x10);
class Unk_2451a60;
struct Unk_15fa9f0_Self {
    void Unk_15fa9f0(Unk_2451a60*);
    u64 field_0;
};
struct Unk_15f99f0_Self_8 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x34];
    Unk_15fa9f0_Self field_40;
};
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self_8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15f99f0_Self_8, field_40, 0x40);
class Unk_2451a60;
u32 Unk_15fcf60(void*, void*);
Unk_15f99f0_Local68__ Unk_15bde80(bool);
Unk_15f99f0_Local68_ Unk_15be030();
u64 Unk_15ea560(void*, u64, u64);
bool Unk_15fcb00(void*, u32, u32, Unk_2451a60*, u64);
extern u8 Unk_27f3b38;
extern u8 Unk_244f0f0;
extern u64 Unk_27f3570;
extern u8 Unk_1f3c0f7 __attribute__((visibility("hidden")));
// The calling context's instance of a pseudo-global variable
template <class T>
inline T* Unk_PseudoGlobal(void* variable) {
    if (Unk_27f3838 != 0) {
        u32 index = *Unk_6a5230(reinterpret_cast<void*>(Unk_27f3830));
        if (index != 0) {
            return *reinterpret_cast<T**>(static_cast<u8*>(variable) + 0x10) + index;
        }
    }
    return reinterpret_cast<T*>(static_cast<u8*>(variable) + 0x18);
}

// 0x71015f99f0
void Unk_15f99f0(void* a0, void* a1) {
    Unk_15f99f0_Self* self = static_cast<Unk_15f99f0_Self*>(a0);
    Unk_15f99f0_Arg1* p1_ = static_cast<Unk_15f99f0_Arg1*>(a1);
    ++p1_->field_200;
    if ((p1_->field_60 & 0xf) == 3) {
        u64 v0 = 0;
        do {
            Unk_15f99f0_S0* p0 = reinterpret_cast<Unk_15f99f0_S0*>(static_cast<u64*>(self->field_e0)[v0]);
            u32 v1;
            {
                Unk_ScopedCoreLock lock;
                v1 = p0->field_58;
            }
            if (v1 != 0) {
                ++self->field_398;
                Unk_15f99f0_Arg1_1f0* p1 = p1_->field_1f0;
                u32 v2 = p1->field_8 << 1;
                p1->field_8 = v2 < 0x1f4 ? v2 : 0x1f4;
                self->field_8->field_40.Unk_15fa9f0(reinterpret_cast<Unk_2451a60*>(p1_));
                return;
            }
        } while (v0++ < self->field_180);
    }
    u64 v3 = static_cast<u16>(static_cast<u64>(p1_->field_200));
    if (self->field_470 < v3) {
        self->field_470 = v3;
    }
    if (static_cast<u32>(v3) >= 2) {
        ++self->field_460;
        Unk_15f99f0_Arg1_138* p2 = p1_->field_138;
        u32 v5;
        if (p2 != nullptr) {
            u16 v4 = p2->field_18;
            v5 = v4;
        } else {
            v5 = 0;
        }
        self->field_468 += static_cast<u64>(v5);
    }
    p1_->field_1f0->field_8 = Unk_15fcf60(self, p1_);
    self->field_8->field_40.Unk_15fa9f0(reinterpret_cast<Unk_2451a60*>(p1_));
    u32 v6 = self->field_8->field_8;
    Unk_15f99f0_S1* p3 = Unk_PseudoGlobal<Unk_15f99f0_S1>(reinterpret_cast<Unk_Stride<0x2a8>*>(&Unk_27f3b38) + v6);
    if (p3->field_b4 != 0) {
        Unk_15f99f0_Local68_ l2;
        if (Unk_244f0f0 != 0) {
            new (&l2) Unk_15f99f0_Local68__(Unk_15bde80(0));
        } else {
            new (&l2) Unk_15f99f0_Local68_(Unk_15be030());
        }
        self->field_138 = Unk_27f3570 = *reinterpret_cast<u64*>(&l2);
    }
    Unk_15f99f0_Self_8* p4 = self->field_8;
    u16 v9 = self->field_c0;
    u64 r0 = Unk_15ea560(self->field_10, reinterpret_cast<u64>(&Unk_1f3c0f7), 0);
    if (Unk_15fcb00(p4, v9, static_cast<u32>(r0), reinterpret_cast<Unk_2451a60*>(p1_), self->field_328->vf7())) {
        return;
    }
    ++self->field_458;
}
