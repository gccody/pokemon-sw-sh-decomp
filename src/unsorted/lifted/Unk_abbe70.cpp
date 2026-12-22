// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_15afe30;
struct Unk_15afe30_arg1;
struct Unk_15b7a70;
struct Unk_6a4d50;
struct Unk_b077d0_Time;
namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_abbe70_Self {
    u64 _0[0x354];
    u8 field_1aa0;
    u8 _1aa1[0x7];
    s64 field_1aa8;
    u64 field_1ab0;
    s64 field_1ab8;
};
PKMN_OFFSET_ASSERT(Unk_abbe70_Self, field_1aa0, 0x1aa0);
PKMN_OFFSET_ASSERT(Unk_abbe70_Self, field_1aa8, 0x1aa8);
PKMN_OFFSET_ASSERT(Unk_abbe70_Self, field_1ab0, 0x1ab0);
PKMN_OFFSET_ASSERT(Unk_abbe70_Self, field_1ab8, 0x1ab8);
struct Unk_abbe70_S0 {
    u64 _0[0x1];
};
struct Unk_abdc40_Self {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8[0x8];
    u8 field_10;
    u8 _11[0x7];
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u32 field_68;
    u32 field_6c;
    u16 field_70;
    u16 field_72;
};
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_abdc40_Self, field_72, 0x72);
struct Unk_abdc40_Arg1 {
    u8 field_0;
    u8 _1[0x7];
    u8 field_8[0x8];
    u8 field_10;
    u8 _11[0x7];
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u32 field_68;
    u32 field_6c;
    u16 field_70;
    u16 field_72;
};
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_abdc40_Arg1, field_72, 0x72);
struct Unk_23c8d60 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c8d60() {}
};
struct Unk_23a2b20 {
    virtual void vf0();
    virtual void vf1();
    Unk_23a2b20() {}
};
u64 Unk_6a4d50_getFieldb0(const Unk_6a4d50*);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn
void Unk_15b7a70_set(Unk_15b7a70*);
bool Unk_1647e00(u64, void*);
u64 Unk_15b8140(const Unk_b077d0_Time*);
extern void* Unk_2778bf8;
u64 Unk_15afe30_set(Unk_15afe30*, const Unk_15afe30_arg1*);

// 0x7100abbe70
bool Unk_abbe70(void* a0) {
    Unk_abbe70_Self* self = static_cast<Unk_abbe70_Self*>(a0);
    Unk_abbe70_S0 l0;
    void* p0;
    u64 r0;
    u64 v0;
    bool v1;
label0:;
    p0 = Unk_2778bf8;
    if (p0 != nullptr) {
    label1:;
        r0 = Unk_6a4d50_getFieldb0(static_cast<const Unk_6a4d50*>(p0));
        if (r0 != 0) {
        label2:;
            if (self->field_1aa0 == 0) {
            label3:;
                v0 = nn::os::ConvertToTimeSpan(
                         nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())}) -
                     self->field_1ab0;
                self->field_1ab8 = v0;
                if (!(static_cast<f64>(static_cast<s64>(v0)) / 1000000000.0 >= 60.0)) {
                label4:;
                    return false;
                }
            label5:;
                self->field_1ab0 = nn::os::ConvertToTimeSpan(
                    nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
                return true;
            }
        label6:;
            Unk_15b7a70_set(reinterpret_cast<Unk_15b7a70*>(&l0));
            if (!Unk_1647e00(r0, &l0)) {
            label7:;
                return true;
            }
        label8:;
            v1 = static_cast<s64>(Unk_15b8140(reinterpret_cast<const Unk_b077d0_Time*>(&l0))) >
                 self->field_1aa8;
        } else {
        label9:;
            v1 = false;
        }
    } else {
    label10:;
        v1 = false;
    }
label11:;
    return v1;
}

// 0x7100abdc40
Unk_abdc40_Self* Unk_abdc40(void* a0, void* a1) {
    Unk_abdc40_Self* self = static_cast<Unk_abdc40_Self*>(a0);
    Unk_abdc40_Arg1* p1_ = static_cast<Unk_abdc40_Arg1*>(a1);
    u8 v0 = self->field_0;
    u8 v1 = p1_->field_0;
    if (v0 != 0) {
        if (v1 != 0) {
            void* p0 = p1_->field_8;
            return reinterpret_cast<Unk_abdc40_Self*>(
                Unk_15afe30_set(reinterpret_cast<Unk_15afe30*>(self->field_8),
                                static_cast<const Unk_15afe30_arg1*>(p0)));
        }
        self->field_0 = 0;
        return self;
    }
    if (v1 != 0) {
        new (reinterpret_cast<u8*>(self) + 0x8) Unk_23c8d60;
        self->field_10 = p1_->field_10;
        self->field_18 = p1_->field_18;
        self->field_20 = p1_->field_20;
        self->field_28 = p1_->field_28;
        self->field_30 = p1_->field_30;
        self->field_34 = p1_->field_34;
        self->field_38 = p1_->field_38;
        self->field_3c = p1_->field_3c;
        self->field_40 = p1_->field_40;
        self->field_44 = p1_->field_44;
        self->field_48 = p1_->field_48;
        self->field_4c = p1_->field_4c;
        self->field_50 = p1_->field_50;
        self->field_54 = p1_->field_54;
        self->field_58 = p1_->field_58;
        self->field_5c = p1_->field_5c;
        self->field_60 = p1_->field_60;
        self->field_64 = p1_->field_64;
        self->field_68 = p1_->field_68;
        self->field_6c = p1_->field_6c;
        self->field_70 = p1_->field_70;
        u16 v2 = p1_->field_72;
        new (reinterpret_cast<u8*>(self) + 0x8) Unk_23a2b20;
        self->field_72 = v2;
        self->field_0 = 1;
        return self;
    }
    return self;
}
