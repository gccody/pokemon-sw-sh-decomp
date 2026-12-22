// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

namespace nn {
namespace hid {
struct NpadHandheldState;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_ea4890_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u32 vf8();
    virtual void vf9();
    virtual void vf10();
    virtual bool vf11();
    u8 _8[0x20];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_ea4890_Result, field_28, 0x28);
struct Unk_ea31a0_Self_370 {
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
    virtual void vf16(void*);
};
struct Unk_ea31a0_Self {
    u64 _0[0xe];
    u8 field_70[0x300];
    Unk_ea31a0_Self_370* field_370;
    u8 _378[0x18];
    u8 field_390[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ea31a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ea31a0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_ea31a0_Self, field_390, 0x390);
struct Unk_ea4450_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    f32 field_18;
    f32 field_1c;
    f32 field_20;
    f32 field_24;
    u8 _28[0xc];
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_34, 0x34);
struct Unk_ea4450_Local48 {
    u64 _0[0x1];
    u64 field_8;
    s32 field_10;
    s32 field_14;
    s32 field_18;
    s32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ea4450_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea4450_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea4450_Local48, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_ea4450_Local48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea4450_Local48, field_1c, 0x1c);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_ea8e30_Self_0_m18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea8e30_Self_0_m38_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ea8e30_Self_0;
struct Unk_ea8e30_Arg1 {
    Unk_ea8e30_Self_0* field_0;
    Unk_ea8e30_Self_0* field_8;
    Unk_ea8e30_Self_0* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ea8e30_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Arg1, field_18, 0x18);
struct Unk_ea8e30_Self {
    Unk_ea8e30_Self_0* field_0;
    Unk_ea8e30_Self_0* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self, field_18, 0x18);
struct Unk_ea8e30_Self_0_m38;
struct Unk_ea8e30_Self_0_m18;
struct Unk_ea8e30_Self_0 {
    u64 field_0;
    Unk_ea8e30_Self_0_m38* field_8;
    u64 field_10;
    const char* field_18;
    u64 field_20;
    Unk_ea8e30_Self_0_m18* field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
};
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self_0, field_38, 0x38);
struct Unk_ea8e30_Self_0_m18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self_0_m18, field_48, 0x48);
struct Unk_ea8e30_Self_0_m38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ea8e30_Self_0_m38, field_48, 0x48);
Unk_ea4890_Result* Unk_ea4890(u64, u32);
void Unk_ea89d0(void*, u32);
namespace nn {
namespace hid {
namespace NpadId {
extern u8 Handheld;
}
}  // namespace hid
}  // namespace nn
namespace nn {
namespace hid {
void GetNpadState(nn::hid::NpadHandheldState*, const u32&);
}
}  // namespace nn
void Unk_ea3fc0(void*, u32, u32, f32, f32);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100ea31a0
void Unk_ea31a0(void* a0, u32 a1, void* a2) {
    Unk_ea31a0_Self* self = static_cast<Unk_ea31a0_Self*>(a0);
    u32* p2_ = static_cast<u32*>(a2);
    if (a1 == 6) {
        return;
    }
    u32 v0 = *p2_;
    if (v0 == 0x20) {
        if (a1 == 0) {
            return;
        }
        Unk_ea4890_Result* r0 = Unk_ea4890(reinterpret_cast<u64>(self->field_70), 0);
        if (r0->vf8() != 0) {
            return;
        }
    } else {
        if (a1 != 0) {
            Unk_ea89d0(self->field_390, v0);
            self->field_370->vf16(p2_);
            return;
        }
        Unk_ea4890_Result* r1 = Unk_ea4890(reinterpret_cast<u64>(self->field_70), a1);
        if (!r1->vf11()) {
            return;
        }
        if (Unk_ea4890(reinterpret_cast<u64>(self->field_70), 0)->field_28 != *p2_) {
            return;
        }
    }
    Unk_ea89d0(self->field_390, 0x20);
    self->field_370->vf16(const_cast<u8*>(&nn::hid::NpadId::Handheld));
}

// 0x7100ea4450
void Unk_ea4450(void* a0) {
    Unk_ea4450_Self* self = static_cast<Unk_ea4450_Self*>(a0);
    u64 v1;
    if (self->field_34 != 0) {
        u64 v0 = self->field_8;
        v1 = v0;
    } else {
        v1 = 0;
    }
    self->field_10 = v1;
    Unk_ea4450_Local48 l0;
    nn::hid::GetNpadState(reinterpret_cast<nn::hid::NpadHandheldState*>(&l0),
                          *reinterpret_cast<u32*>(const_cast<u8*>(&nn::hid::NpadId::Handheld)));
    s32 v2 = l0.field_18;
    s32 v3 = l0.field_1c;
    s32 v4 = l0.field_10;
    s32 v5 = l0.field_14;
    self->field_8 = l0.field_8;
    self->field_18 = static_cast<f32>(v2) / 32767.0f;
    self->field_1c = static_cast<f32>(v3) / 32767.0f;
    f32 v6 = static_cast<f32>(v4) / 32767.0f;
    f32 v7 = static_cast<f32>(v5) / 32767.0f;
    self->field_20 = v6;
    self->field_24 = v7;
    Unk_ea3fc0(self, 1, 1, v6, v7);
    Unk_ea3fc0(self, 0, 0, self->field_18, self->field_1c);
}

// 0x7100ea8e30
void Unk_ea8e30(void* a0, void* a1) {
    Unk_ea8e30_Self* self = static_cast<Unk_ea8e30_Self*>(a0);
    Unk_ea8e30_Arg1* p1_ = static_cast<Unk_ea8e30_Arg1*>(a1);
    Unk_ea8e30_Self_0* p0 = self->field_0;
    Unk_ea8e30_Self_0* p1 = self->field_8;
    Unk_ea8e30_Self_0* p12;
    Unk_ea8e30_Self_0* p13;
    if (p1 != p0) {
        Unk_ea8e30_Self_0* p2 = p1_->field_8;
        Unk_ea8e30_Self_0* p3 = p2;
        Unk_ea8e30_Self_0* p4 = p1;
        do {
            u64 v0 = self->field_18;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
            u64 v1 = r0->field_80;
            Unk_ea8e30_Self_0* p5 =
                reinterpret_cast<Unk_ea8e30_Self_0*>(reinterpret_cast<u8*>(p4) - 0x40);
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = v0;
            ++r0->field_80;
            u64 v2 = p5->field_0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x30) = 0xcbf29ce484222645;
            *reinterpret_cast<const char**>(reinterpret_cast<u8*>(p3) - 0x28) = "";
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) - 0x10) = 0;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x40) = v2;
            *reinterpret_cast<Unk_ea8e30_Self_0_m38**>(reinterpret_cast<u8*>(p3) - 0x38) = nullptr;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x20) = 0;
            *reinterpret_cast<Unk_ea8e30_Self_0_m18**>(reinterpret_cast<u8*>(p3) - 0x18) = nullptr;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x30) = p5->field_10;
            *reinterpret_cast<const char**>(reinterpret_cast<u8*>(p3) - 0x28) = p5->field_18;
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x20) = p5->field_20;
            Unk_ea8e30_Self_0_m18* p6 = p5->field_28;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_ea8e30_Self_0_m18_48*>(&p6->field_48)->vf2();
            }
            Unk_ea8e30_Self_0_m18* p7 =
                *reinterpret_cast<Unk_ea8e30_Self_0_m18**>(reinterpret_cast<u8*>(p3) - 0x18);
            *reinterpret_cast<Unk_ea8e30_Self_0_m18**>(reinterpret_cast<u8*>(p3) - 0x18) = p6;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_ea8e30_Self_0_m18_48*>(&p7->field_48)->vf3();
            }
            *reinterpret_cast<u32*>(reinterpret_cast<u8*>(p3) - 0x10) = p5->field_30;
            if (p5->field_20 != 0) {
                Unk_ea8e30_Self_0_m38* p8 = p5->field_8;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_ea8e30_Self_0_m38_48*>(&p8->field_48)->vf2();
                }
                Unk_ea8e30_Self_0_m38* p9 =
                    *reinterpret_cast<Unk_ea8e30_Self_0_m38**>(reinterpret_cast<u8*>(p3) - 0x38);
                *reinterpret_cast<Unk_ea8e30_Self_0_m38**>(reinterpret_cast<u8*>(p3) - 0x38) = p8;
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_ea8e30_Self_0_m38_48*>(&p9->field_48)->vf3();
                }
            } else {
                *reinterpret_cast<Unk_ea8e30_Self_0_m38**>(reinterpret_cast<u8*>(p3) - 0x38) =
                    p5->field_8;
            }
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8) = p5->field_38;
            --r0->field_80;
            Unk_ea8e30_Self_0* p10 = p1_->field_8;
            p1_->field_8 = reinterpret_cast<Unk_ea8e30_Self_0*>(reinterpret_cast<u8*>(p10) - 0x40);
            p3 = reinterpret_cast<Unk_ea8e30_Self_0*>(reinterpret_cast<u8*>(p10) - 0x40);
            p4 = p5;
        } while (p0 != p4);
        Unk_ea8e30_Self_0* p11 = self->field_0;
        p12 = p3;
        p13 = p11;
    } else {
        Unk_ea8e30_Self_0* p14 = p1_->field_8;
        p12 = p14;
        p13 = p0;
    }
    self->field_0 = p12;
    p1_->field_8 = p13;
    Unk_ea8e30_Self_0* p15 = self->field_8;
    self->field_8 = p1_->field_10;
    p1_->field_10 = p15;
    u64 v3 = self->field_10;
    self->field_10 = p1_->field_18;
    p1_->field_18 = v3;
    p1_->field_0 = p1_->field_8;
}
