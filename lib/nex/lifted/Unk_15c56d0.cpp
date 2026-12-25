// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <types.h>

struct Unk_15baa10;
namespace nn { namespace nex { struct Buffer; } }
struct Unk_15c56d0_Self {
    u64 _0[0x1];
    u32 field_8;
    bool field_c;
    u8 _d[0x3];
    u64 field_10;
    u64 field_18;
    bool field_20;
    u8 _21[0x7];
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u32 field_38;
    u8 _3c[0x4];
    u64 field_40;
    u32 field_48;
    u8 _4c[0x4];
    u64 field_50;
    u64 field_58;
    u16 field_60;
    u8 _62[0x2];
    u32 field_64;
    u64 field_68;
    u8 field_70[0x8];
    u32 field_78;
    bool field_7c;
    u8 _7d[0x3];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    bool field_a0;
    u8 _a1[0x7];
    u8 field_a8[0x8];
    u32 field_b0;
    bool field_b4;
    u8 _b5[0x3];
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    bool field_d8;
    u8 _d9[0x7];
    u32 field_e0;
    u32 field_e4;
    u32 field_e8;
    u8 _ec[0x4];
    u64 field_f0;
    u8 field_f8[0x8];
    u32 field_100;
    bool field_104;
    u8 _105[0x3];
    u64 field_108;
    u64 field_110;
    u64 field_118;
    u64 field_120;
    bool field_128;
};
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Self, field_128, 0x128);
struct nn::nex::Buffer {
    u64 Unk_15c7e10(u64);
};
struct Unk_15c56d0_Arg4 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_15c56d0_Arg4, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Arg4, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15c56d0_Arg4, field_28, 0x28);
struct Unk_244dc08 {
    virtual void vf0();
    virtual void vf1();
    Unk_244dc08() {}
};
struct Unk_244f6b0 {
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
    Unk_244f6b0() {}
};
struct Unk_244f8e8 {
    virtual void vf0();
    virtual void vf1();
    Unk_244f8e8() {}
};
struct Unk_244f0b0 {
    Unk_244f0b0(u32, u32);
    ~Unk_244f0b0();
    Unk_244f0b0() {}
    u32 _0[0xf];
};
struct Unk_15ca5c0_Self {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_15ca5c0_Self, field_14, 0x14);
void Unk_15c4e00(nn::nex::Buffer*, const nn::nex::Buffer&);
void Unk_15c3ee0(u64, void*, u64, u64);
extern u64 Unk_244f8e0 __attribute__((visibility("hidden")));
bool Unk_15ca6e0(bool, u32, bool, u64, u64, void*);
void Unk_15ca5b0_call(void*, u32);
void Unk_15baa10_set(Unk_15baa10*);
void Unk_15ca890(u32);
u32 Unk_15bc160(Unk_244f0b0*);
bool Unk_15baa20(void*, u64, u32, u64);

// 0x71015c56d0
void Unk_15c56d0(void* a0, u32 a1, u32 a2, u64 a3, void* a4, u32 a5, void* a6, u32 a7, u64 a8) {
    Unk_15c56d0_Self* self = static_cast<Unk_15c56d0_Self*>(a0);
    Unk_15c56d0_Arg4* p4_ = static_cast<Unk_15c56d0_Arg4*>(a4);
    new (self) Unk_244dc08;
    __atomic_store_n(&self->field_8, 1, __ATOMIC_RELEASE);
    self->field_c = false;
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_30 = 0;
    self->field_38 = a1;
    self->field_40 = 0;
    self->field_48 = 0;
    self->field_28 = 0;
    self->field_50 = 0;
    self->field_58 = 0;
    self->field_60 = 0x100;
    new (self) Unk_244f6b0;
    self->field_20 = false;
    self->field_64 = a2;
    self->field_68 = a3;
    new (reinterpret_cast<u8*>(self) + 0x70) Unk_244dc08;
    __atomic_store_n(&self->field_78, 1, __ATOMIC_RELEASE);
    self->field_7c = false;
    new (reinterpret_cast<u8*>(self) + 0x70) Unk_244f8e8;
    u64 v0 = Unk_244f8e0;
    self->field_88 = 0;
    self->field_90 = v0;
    self->field_98 = 0;
    self->field_a0 = false;
    self->field_80 = reinterpret_cast<nn::nex::Buffer*>(self->field_70)->Unk_15c7e10(v0);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xa1) = 0;
    new (reinterpret_cast<u8*>(self) + 0xa8) Unk_244dc08;
    __atomic_store_n(&self->field_b0, 1, __ATOMIC_RELEASE);
    self->field_b4 = false;
    new (reinterpret_cast<u8*>(self) + 0xa8) Unk_244f8e8;
    u64 v1 = Unk_244f8e0;
    self->field_c0 = 0;
    self->field_c8 = v1;
    self->field_d0 = 0;
    self->field_d8 = false;
    u64 r0 = reinterpret_cast<nn::nex::Buffer*>(self->field_a8)->Unk_15c7e10(v1);
    new (reinterpret_cast<u8*>(self) + 0xf8) Unk_244dc08;
    self->field_b8 = r0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xd9) = 0;
    self->field_e0 = 0;
    self->field_e4 = a5;
    self->field_e8 = a7;
    self->field_f0 = a8;
    __atomic_store_n(&self->field_100, 1, __ATOMIC_RELEASE);
    self->field_104 = false;
    u64 v2 = Unk_244f8e0;
    new (reinterpret_cast<u8*>(self) + 0xf8) Unk_244f8e8;
    self->field_110 = 0;
    self->field_118 = v2;
    self->field_120 = 0;
    self->field_128 = false;
    self->field_108 = reinterpret_cast<nn::nex::Buffer*>(self->field_f8)->Unk_15c7e10(v2);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x129) = 0;
    Unk_15c4e00(reinterpret_cast<nn::nex::Buffer*>(self->field_70), *reinterpret_cast<nn::nex::Buffer*>(p4_));
    Unk_15c4e00(reinterpret_cast<nn::nex::Buffer*>(self->field_a8), *static_cast<nn::nex::Buffer*>(a6));
    u64 v3 = p4_->field_28;
    u64 v4 = p4_->field_10;
    u64 v5 = p4_->field_18;
    Unk_15c3ee0(reinterpret_cast<u64>(reinterpret_cast<nn::nex::Buffer*>(self->field_f8)), reinterpret_cast<void*>(v4 + v3), v5, static_cast<u64>(-1));
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(self) + 0x61) = false;
}

// 0x71015ca5c0
bool Unk_15ca5c0(void* a0, u32 a1) {
    Unk_15ca5c0_Self* self = static_cast<Unk_15ca5c0_Self*>(a0);
    bool l0;
    u32 v0;
    bool v1;
    u32 v2;
    u32 v3;
    u32 v4;
    label0:;
    v0 = self->field_14;
    if (v0 == 1) {
        label1:;
        l0 = false;
        if (Unk_15ca6e0(a1 != 0, a1, false, reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_15ca5b0_call)), reinterpret_cast<u64>(self), &l0)) {
            label2:;
            v1 = l0;
        } else {
            label3:;
            Unk_244f0b0 l1(0xa, a1);
            Unk_15baa10_set(reinterpret_cast<Unk_15baa10*>(&l1));
            for (;;) {
                label4:;
                if (self->field_14 != 1) {
                    break;
                }
                label5:;
                Unk_15ca890(Unk_15bc160(&l1));
                if (!Unk_15baa20(&l1, reinterpret_cast<u64>("C:/home/ws/hac-appor/Pack/7923402a/OnlineCore/src/Core/CallContext.cpp"), 0x1d5, reinterpret_cast<u64>("GetState() == CallContext::CallInProgress"))) {
                    label6:;
                    break;
                }
            }
            label7:;
            v2 = self->field_14;
            v3 = (v2 | 1) == 3;
            v4 = v2 == 4;
            v1 = (v4 | v3) != 0;
        }
    } else {
        label8:;
        v1 = ((v0 | 1) == 3 | v0 == 4) != 0;
    }
    label9:;
    return v1;
}
