// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_106eae0;
struct Unk_f1d2d0;
template <typename>
struct Unk_2771620_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <u32 N>
struct Unk_Block1 {
    u8 bytes[N];
};
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
template <>
struct std::__1::vector<Unk_f1d2d0, Unk_2771620_Allocator<Unk_f1d2d0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_f18490_Self_60 {
    u8 field_0;
    u8 _1[0x3];
    bool field_4;
    u8 _5[0x3];
    struct {
        u8 field_8[0x1c];
    };
    u8 _24[0x8];
    u8 field_2c[0x20];
};
PKMN_OFFSET_ASSERT(Unk_f18490_Self_60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f18490_Self_60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f18490_Self_60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f18490_Self_60, field_2c, 0x2c);
struct Unk_f18490_Arg1 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4;
    u8 _5[0x3];
    struct {
        u8 field_8[0x1c];
    };
    u8 _24[0x8];
    u8 field_2c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f18490_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f18490_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_f18490_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f18490_Arg1, field_2c, 0x2c);
struct Unk_f18490_Self {
    u64 _0[0xb];
    u64 field_58;
    Unk_f18490_Self_60* field_60;
    Unk_f18490_Self_60* field_68;
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_f18490_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_f18490_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f18490_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f18490_Self, field_70, 0x70);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x720];
    void* field_770;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_770, 0x770);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_106eae0_setField46(Unk_106eae0*, u16);
u32 Unk_eac210(void*);
extern u32 Unk_2771620;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100f18490
void Unk_f18490(void* a0, void* a1) {
    Unk_f18490_Self* self = static_cast<Unk_f18490_Self*>(a0);
    Unk_f18490_Arg1* p1_ = static_cast<Unk_f18490_Arg1*>(a1);
    std::__1::vector<Unk_f1d2d0, Unk_2771620_Allocator<Unk_f1d2d0>>* p0;
    u64 v0;
    Unk_f18490_Self_60* p1;
    u64 v1;
    Unk_17e9010_Result* r0;
    u64 v2;
    void* p2;
    Unk_24ba5a8_Data_0_90* p3;
label0:;
    p0 = reinterpret_cast<std::__1::vector<Unk_f1d2d0, Unk_2771620_Allocator<Unk_f1d2d0>>*>(
        &self->field_58);
    v0 = self->field_58;
    p1 = self->field_60;
    if (static_cast<u64>(reinterpret_cast<Unk_Stride<0x4c>*>(p1) -
                         reinterpret_cast<Unk_Stride<0x4c>*>(v0)) <= 4) {
    label1:;
        if (self->field_68 != p1) {
        label2:;
            v1 = self->field_70;
            r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            v2 = r0->field_80;
            if (!(v2 < 0x10)) {
            label3:;
                abort();
            }
        label4:;
            reinterpret_cast<u64*>(r0)[v2] = v1;
            ++r0->field_80;
            p1->field_0 = p1_->field_0;
            p1->field_4 = false;
            if (p1_->field_4 != 0) {
            label5:;
                *reinterpret_cast<Unk_Block<0x1c>*>(p1->field_8) =
                    *reinterpret_cast<Unk_Block<0x1c>*>(p1_->field_8);
                p1->field_4 = true;
            }
        label6:;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1) + 0x24) =
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + 0x24);
            *reinterpret_cast<Unk_Block1<0x1d>*>(p1->field_2c) =
                *reinterpret_cast<Unk_Block1<0x1d>*>(p1_->field_2c);
            --r0->field_80;
            ++self->field_60;
        } else {
        label7:;
            p0->__push_back_slow_path<const Unk_f1d2d0&>(*reinterpret_cast<Unk_f1d2d0*>(p1_));
        }
    label8:;
        p2 = reinterpret_cast<u8*>(self->field_60) - 0x4c;
        p3 = Unk_24ba5a8->field_90;
        if (p3 != nullptr) {
        label9:;
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p3->field_48)->vf2();
        }
    label10:;
        Unk_106eae0_setField46(static_cast<Unk_106eae0*>(p2),
                               static_cast<u16>(Unk_eac210(p3->field_770)));
        if (p3 != nullptr) {
        label11:;
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p3->field_48)->vf3();
        label12:;
            return;
        }
    label13:;
        return;
    }
label14:;
}
