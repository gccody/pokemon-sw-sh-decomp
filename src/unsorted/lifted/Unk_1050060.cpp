// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_6ce3c0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_1050060_Self_130 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1050060_Self_130, field_54, 0x54);
struct Unk_1050060_Self {
    u32 _0[0x21];
    u32 field_84;
    u8 _88[0xa8];
    Unk_1050060_Self_130* field_130;
};
PKMN_OFFSET_ASSERT(Unk_1050060_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_1050060_Self, field_130, 0x130);
struct Unk_10534e0_Self_70 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10534e0_Self_70, field_54, 0x54);
struct Unk_10534e0_Self_60 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10534e0_Self_60, field_54, 0x54);
struct Unk_10534e0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual Unk_10534e0_Self_68* vf8(u64);
};
struct Unk_10534e0_Self {
    u64 _0[0xc];
    Unk_10534e0_Self_60* field_60;
    Unk_10534e0_Self_68* field_68;
    Unk_10534e0_Self_70* field_70;
    Unk_10534e0_Self_68* field_78;
    u8 _80[0x2e8];
    u8 field_368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10534e0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10534e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10534e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_10534e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_10534e0_Self, field_368, 0x368);
struct Unk_10536f0_Self_8;
struct Unk_10536f0_Self_10;
struct Unk_10536f0_Self_18;
struct Unk_10536f0_Self_20;
struct Unk_10536f0_Self_28;
struct Unk_10536f0_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    Unk_10536f0_Self_8* field_8;
    Unk_10536f0_Self_10* field_10;
    Unk_10536f0_Self_18* field_18;
    Unk_10536f0_Self_20* field_20;
    Unk_10536f0_Self_28* field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_10536f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10536f0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10536f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10536f0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10536f0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10536f0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10536f0_Arg1, field_30, 0x30);
struct Unk_10536f0_Self {
    u8 field_0;
    u8 _1[0x7];
    Unk_10536f0_Self_8* field_8;
    Unk_10536f0_Self_10* field_10;
    Unk_10536f0_Self_18* field_18;
    Unk_10536f0_Self_20* field_20;
    Unk_10536f0_Self_28* field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_10536f0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10536f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10536f0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10536f0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10536f0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_10536f0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10536f0_Self, field_30, 0x30);
struct Unk_10536f0_Self_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10536f0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10536f0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10536f0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10536f0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10536f0_Self_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10536f0_Self_28, field_48, 0x48);
struct Unk_10536f0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10536f0_Self_20, field_48, 0x48);
struct Unk_10536f0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10536f0_Self_18, field_48, 0x48);
struct Unk_10536f0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10536f0_Self_10, field_48, 0x48);
struct Unk_10536f0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10536f0_Self_8, field_48, 0x48);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_239a418;
struct Unk_10538c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_10538c0_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
struct Unk_240b4e0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_240b4e0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240b4e0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_240b4e0 : Unk_240b4e0_0, Unk_240b4e0_48, Unk_240b4e0_50 {
    void vf0();
    Unk_240b4e0() {}
};
struct Unk_10556c0_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10556c0_Self_68, field_54, 0x54);
struct Unk_10556c0_Self {
    u64 _0[0xd];
    Unk_10556c0_Self_68* field_68;
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_10556c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10556c0_Self, field_70, 0x70);
struct Unk_10556f0_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10556f0_Self_68, field_54, 0x54);
struct Unk_1050c60_Owner {
    void Unk_6ce580();
    u64 _0[0x34];
    u64 field_1a0;
    u8 _1a8[0x18];
    u8 field_1c0[0x60];
    u64 field_220;
    u8 _228[0x18];
    u8 field_240[0x60];
    u64 field_2a0;
    u8 _2a8[0x18];
    u8 field_2c0[0x60];
    u64 field_320;
};
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_1050c60_Owner, field_320, 0x320);
struct Unk_10556f0_Self {
    u64 _0[0xd];
    Unk_10556f0_Self_68* field_68;
    Unk_1050c60_Owner* field_70;
};
PKMN_OFFSET_ASSERT(Unk_10556f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10556f0_Self, field_70, 0x70);
struct Unk_1055770_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1055770_Self_68, field_54, 0x54);
struct Unk_1055770_Self {
    u64 _0[0xd];
    Unk_1055770_Self_68* field_68;
    Unk_1050c60_Owner* field_70;
};
PKMN_OFFSET_ASSERT(Unk_1055770_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1055770_Self, field_70, 0x70);
struct Unk_1055d40_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1055d40_Self_8, field_54, 0x54);
struct Unk_1055d40_Self {
    u64 _0[0x1];
    Unk_1055d40_Self_8* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1055d40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1055d40_Self, field_10, 0x10);
struct Unk_1055d70_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1055d70_Self_8, field_54, 0x54);
struct Unk_1055d70_Self {
    u64 _0[0x1];
    Unk_1055d70_Self_8* field_8;
    Unk_1050c60_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1055d70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1055d70_Self, field_10, 0x10);
struct Unk_1055df0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1055df0_Self_8, field_54, 0x54);
struct Unk_1055df0_Self {
    u64 _0[0x1];
    Unk_1055df0_Self_8* field_8;
    Unk_1050c60_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1055df0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1055df0_Self, field_10, 0x10);
struct Unk_1057900_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1057900_Self_68, field_54, 0x54);
struct Unk_1057900_Self {
    u64 _0[0xd];
    Unk_1057900_Self_68* field_68;
    void* field_70;
};
PKMN_OFFSET_ASSERT(Unk_1057900_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1057900_Self, field_70, 0x70);
struct Unk_10579f0_Self_68 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10579f0_Self_68, field_54, 0x54);
struct Unk_10579f0_Self {
    u64 _0[0xd];
    Unk_10579f0_Self_68* field_68;
    Unk_1050c60_Owner* field_70;
};
PKMN_OFFSET_ASSERT(Unk_10579f0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_10579f0_Self, field_70, 0x70);
struct Unk_1057fc0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1057fc0_Self_8, field_54, 0x54);
struct Unk_1057fc0_Self {
    u64 _0[0x1];
    Unk_1057fc0_Self_8* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1057fc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1057fc0_Self, field_10, 0x10);
struct Unk_10580b0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_10580b0_Self_8, field_54, 0x54);
struct Unk_10580b0_Self {
    u64 _0[0x1];
    Unk_10580b0_Self_8* field_8;
    Unk_1050c60_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_10580b0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10580b0_Self, field_10, 0x10);
Unk_10534e0_Self_68* Unk_1076f70(void*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
extern u32 Unk_2771620;
void* Unk_1053f20(Unk_1050c60_Owner*);
void Unk_6ce3c0_setField110(Unk_6ce3c0*, u32);
void* Unk_1056680(Unk_1050c60_Owner*);

// 0x7101050060
bool Unk_1050060(void* a0) {
    Unk_1050060_Self* self = static_cast<Unk_1050060_Self*>(a0);
    Unk_1050060_Self_130* p0 = self->field_130;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            return true;
        }
    }
    return self->field_84 != 0;
}

// 0x71010534e0
Unk_10534e0_Self_68* Unk_10534e0(void* a0, u64 a1) {
    Unk_10534e0_Self* self = static_cast<Unk_10534e0_Self*>(a0);
    Unk_10534e0_Self_68* r0 = Unk_1076f70(self->field_368, a1);
    Unk_10534e0_Self_70* p0 = self->field_70;
    Unk_10534e0_Self_68* p2;
    Unk_10534e0_Self_68* p3;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_10534e0_Self_68* p1 = self->field_78;
            if (p1 != nullptr) {
                p2 = p1;
                return p2->vf8(a1);
            }
            p3 = p1;
        } else {
            p3 = r0;
        }
    } else {
        p3 = r0;
    }
    Unk_10534e0_Self_60* p4 = self->field_60;
    if (p4 == nullptr) {
        return p3;
    }
    if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) == 0) {
        return p3;
    }
    Unk_10534e0_Self_68* p5 = self->field_68;
    if (p5 != nullptr) {
        p2 = p5;
        return p2->vf8(a1);
    }
    return p5;
}

// 0x71010536f0
void Unk_10536f0(void* a0, void* a1) {
    Unk_10536f0_Self* self = static_cast<Unk_10536f0_Self*>(a0);
    Unk_10536f0_Arg1* p1_ = static_cast<Unk_10536f0_Arg1*>(a1);
    u8 v0 = self->field_0;
    u8 v1 = p1_->field_0;
    if (v0 != 0) {
        if (v1 != 0) {
            Unk_10536f0_Self_8* p0 = self->field_8;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_10536f0_Self_8_48*>(&p0->field_48)->vf3();
                self->field_8 = nullptr;
            }
            Unk_10536f0_Self_8* p1 = p1_->field_8;
            p1_->field_8 = nullptr;
            Unk_10536f0_Self_10* p2 = self->field_10;
            self->field_8 = p1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_10536f0_Self_10_48*>(&p2->field_48)->vf3();
                self->field_10 = nullptr;
            }
            Unk_10536f0_Self_10* p3 = p1_->field_10;
            p1_->field_10 = nullptr;
            Unk_10536f0_Self_18* p4 = self->field_18;
            self->field_10 = p3;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_10536f0_Self_18_48*>(&p4->field_48)->vf3();
                self->field_18 = nullptr;
            }
            Unk_10536f0_Self_18* p5 = p1_->field_18;
            p1_->field_18 = nullptr;
            Unk_10536f0_Self_20* p6 = self->field_20;
            self->field_18 = p5;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_10536f0_Self_20_48*>(&p6->field_48)->vf3();
                self->field_20 = nullptr;
            }
            Unk_10536f0_Self_20* p7 = p1_->field_20;
            p1_->field_20 = nullptr;
            Unk_10536f0_Self_28* p8 = self->field_28;
            self->field_20 = p7;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_10536f0_Self_28_48*>(&p8->field_48)->vf3();
                self->field_28 = nullptr;
            }
            Unk_10536f0_Self_28* p9 = p1_->field_28;
            p1_->field_28 = nullptr;
            self->field_28 = p9;
            self->field_30 = p1_->field_30;
            return;
        }
        Unk_10536f0_Self_28* p10 = self->field_28;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_10536f0_Self_28_48*>(&p10->field_48)->vf3();
            self->field_28 = nullptr;
        }
        Unk_10536f0_Self_20* p11 = self->field_20;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_10536f0_Self_20_48*>(&p11->field_48)->vf3();
            self->field_20 = nullptr;
        }
        Unk_10536f0_Self_18* p12 = self->field_18;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_10536f0_Self_18_48*>(&p12->field_48)->vf3();
            self->field_18 = nullptr;
        }
        Unk_10536f0_Self_10* p13 = self->field_10;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_10536f0_Self_10_48*>(&p13->field_48)->vf3();
            self->field_10 = nullptr;
        }
        Unk_10536f0_Self_8* p14 = self->field_8;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_10536f0_Self_8_48*>(&p14->field_48)->vf3();
            self->field_8 = nullptr;
        }
        self->field_0 = 0;
        return;
    }
    if (v1 == 0) {
        return;
    }
    Unk_10536f0_Self_8* p15 = p1_->field_8;
    p1_->field_8 = nullptr;
    self->field_8 = p15;
    Unk_10536f0_Self_10* p16 = p1_->field_10;
    p1_->field_10 = nullptr;
    self->field_10 = p16;
    Unk_10536f0_Self_18* p17 = p1_->field_18;
    p1_->field_18 = nullptr;
    self->field_18 = p17;
    Unk_10536f0_Self_20* p18 = p1_->field_20;
    p1_->field_20 = nullptr;
    self->field_20 = p18;
    Unk_10536f0_Self_28* p19 = p1_->field_28;
    p1_->field_28 = nullptr;
    self->field_28 = p19;
    self->field_30 = p1_->field_30;
    self->field_0 = 1;
}

// 0x71010538c0
Unk_239a418* Unk_10538c0(void*, void* a1) {
    Unk_10538c0_Arg1* p1_ = static_cast<Unk_10538c0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x1e8, 8);
    if (r1 != nullptr) {
        memset(r1, 0, 0x1e8);
        new (r1) Unk_239a418();
        new (r1) Unk_240b4e0;
        memset(r1->field_60, 0, 0x188);
        r1->field_8 = p1_;
        r1->field_10 = r1;
        r1->field_18 = 0x1e8;
        r1->field_20 = 8;
        --r0->field_80;
        return r1;
    }
    p1_->vf23();
    memset(nullptr, 0, 0x1e8);
    new (nullptr) Unk_239a418();
    __builtin_trap();
}

// 0x71010556c0
void* Unk_10556c0(void* a0) {
    Unk_10556c0_Self* self = static_cast<Unk_10556c0_Self*>(a0);
    Unk_10556c0_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_70;
            if (p1 != nullptr) {
                return Unk_1053f20(static_cast<Unk_1050c60_Owner*>(p1));
            }
            return p1;
        }
        return self;
    }
    return self;
}

// 0x71010556f0
void Unk_10556f0(void* a0, u64 a1) {
    Unk_10556f0_Self* self = static_cast<Unk_10556f0_Self*>(a0);
    Unk_10556f0_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1050c60_Owner* p1 = self->field_70;
    if (p1 == nullptr) {
        return;
    }
    p1->field_320 = a1;
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 4);
    u64 v0 = p1->field_220;
    if (v0 != 0) {
        void* p2 = &p1->field_320;
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1->field_240, p2);
    }
    u64 v1 = p1->field_1a0;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v1)(p1->field_1c0);
}

// 0x7101055770
void Unk_1055770(void* a0) {
    Unk_1055770_Self* self = static_cast<Unk_1055770_Self*>(a0);
    Unk_1055770_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1050c60_Owner* p1 = self->field_70;
    if (p1 == nullptr) {
        return;
    }
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 6);
    u64 v0 = p1->field_2a0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p1->field_2c0);
    }
    u64 v1 = p1->field_1a0;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v1)(p1->field_1c0);
}

// 0x7101055d40
void* Unk_1055d40(void* a0) {
    Unk_1055d40_Self* self = static_cast<Unk_1055d40_Self*>(a0);
    Unk_1055d40_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_10;
            if (p1 != nullptr) {
                return Unk_1053f20(static_cast<Unk_1050c60_Owner*>(p1));
            }
            return p1;
        }
        return self;
    }
    return self;
}

// 0x7101055d70
void Unk_1055d70(void* a0, u64 a1) {
    Unk_1055d70_Self* self = static_cast<Unk_1055d70_Self*>(a0);
    Unk_1055d70_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1050c60_Owner* p1 = self->field_10;
    if (p1 == nullptr) {
        return;
    }
    p1->field_320 = a1;
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 4);
    u64 v0 = p1->field_220;
    if (v0 != 0) {
        void* p2 = &p1->field_320;
        reinterpret_cast<void (*)(void*, void*)>(v0)(p1->field_240, p2);
    }
    u64 v1 = p1->field_1a0;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v1)(p1->field_1c0);
}

// 0x7101055df0
void Unk_1055df0(void* a0) {
    Unk_1055df0_Self* self = static_cast<Unk_1055df0_Self*>(a0);
    Unk_1055df0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1050c60_Owner* p1 = self->field_10;
    if (p1 == nullptr) {
        return;
    }
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 6);
    u64 v0 = p1->field_2a0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p1->field_2c0);
    }
    u64 v1 = p1->field_1a0;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v1)(p1->field_1c0);
}

// 0x7101057900
void* Unk_1057900(void* a0) {
    Unk_1057900_Self* self = static_cast<Unk_1057900_Self*>(a0);
    Unk_1057900_Self_68* p0 = self->field_68;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_70;
            if (p1 != nullptr) {
                return Unk_1056680(static_cast<Unk_1050c60_Owner*>(p1));
            }
            return p1;
        }
        return self;
    }
    return self;
}

// 0x71010579f0
void Unk_10579f0(void* a0) {
    Unk_10579f0_Self* self = static_cast<Unk_10579f0_Self*>(a0);
    Unk_10579f0_Self_68* p0 = self->field_68;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1050c60_Owner* p1 = self->field_70;
    if (p1 == nullptr) {
        return;
    }
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 6);
    u64 v0 = p1->field_2a0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p1->field_2c0);
    }
    u64 v1 = p1->field_1a0;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v1)(p1->field_1c0);
}

// 0x7101057fc0
void* Unk_1057fc0(void* a0) {
    Unk_1057fc0_Self* self = static_cast<Unk_1057fc0_Self*>(a0);
    Unk_1057fc0_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            void* p1 = self->field_10;
            if (p1 != nullptr) {
                return Unk_1056680(static_cast<Unk_1050c60_Owner*>(p1));
            }
            return p1;
        }
        return self;
    }
    return self;
}

// 0x71010580b0
void Unk_10580b0(void* a0) {
    Unk_10580b0_Self* self = static_cast<Unk_10580b0_Self*>(a0);
    Unk_10580b0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_1050c60_Owner* p1 = self->field_10;
    if (p1 == nullptr) {
        return;
    }
    p1->Unk_6ce580();
    Unk_6ce3c0_setField110(reinterpret_cast<Unk_6ce3c0*>(p1), 6);
    u64 v0 = p1->field_2a0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(p1->field_2c0);
    }
    u64 v1 = p1->field_1a0;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v1)(p1->field_1c0);
}
