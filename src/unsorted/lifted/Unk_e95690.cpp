// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_e95690_Return_0;
struct Unk_e95690_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e95690_Return_0* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_e95690_Return_0 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u8 field_48[0x160];
    u32 field_1a8;
    u8 _1ac[0x4];
    u64 field_1b0;
    u32 field_1b8;
    u8 _1bc[0x4];
    u64 field_1c0;
    u32 field_1c8;
    u8 _1cc[0x4];
    u64 field_1d0;
    u32 field_1d8;
    u8 _1dc[0x4];
    u64 field_1e0;
    u64 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_e95690_Return_0, field_1e8, 0x1e8);
struct Unk_e95690_Return {
    Unk_e95690_Return_0* field_0;
    Unk_e95690_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e95690_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e95690_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e95690_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e95690_Return, field_18, 0x18);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23f4c30 {
    virtual void vf0();
    virtual void vf1();
    Unk_23f4c30() {}
};
struct Unk_e95eb0_Return_0;
struct Unk_e95eb0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_e95eb0_Return_0* vf2(u64, u64);
};
struct Unk_e95eb0_Return_0_8;
struct Unk_e95eb0_Return_0 {
    u64 _0[0x1];
    Unk_e95eb0_Return_0_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    Unk_e95eb0_Return_0_8* field_50;
    u64 field_58;
    u8 _60[0x20];
    u64 field_80;
    u8 _88[0x8];
    Unk_e95eb0_Return_0_8* field_90;
    u64 field_98;
    u8 _a0[0x20];
    u64 field_c0;
    u8 _c8[0x8];
    u64 field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return_0, field_e0, 0xe0);
struct Unk_e95eb0_Return_0_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_e95eb0_Return {
    Unk_e95eb0_Return_0* field_0;
    Unk_e95eb0_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e95eb0_Return, field_18, 0x18);
struct Unk_23f4c50 {
    virtual void vf0();
    virtual void vf1();
    Unk_23f4c50() {}
};
struct Unk_e9c5f0_Arg1_28;
struct Unk_e9c5f0_Arg1_138;
struct Unk_e9c5f0_Arg1 {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u8 _18[0x10];
    Unk_e9c5f0_Arg1_28* field_28;
    struct {
        u64 field_30;
        u64 field_38;
        u64 field_40;
        u64 field_48;
    };
    u8 field_50[0x60];
    struct {
        u64 field_b0;
        u64 field_b8;
        u64 field_c0;
        u64 field_c8;
    };
    u8 field_d0[0x68];
    Unk_e9c5f0_Arg1_138* field_138;
    struct {
        u64 field_140;
        u64 field_148;
        u64 field_150;
        u64 field_158;
    };
    u8 field_160[0x60];
    struct {
        u64 field_1c0;
        u64 field_1c8;
        u64 field_1d0;
        u64 field_1d8;
    };
    u8 field_1e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1, field_1e0, 0x1e0);
struct Unk_e9c5f0_Arg1_28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e9c5f0_Arg3 {
    u64 field_0;
    u8 _8[0x10];
    Unk_e9c5f0_Arg1_28* field_18;
    struct {
        u8 field_20[0x10];
        u64 field_30;
        u8 _38[0x8];
    };
    u8 field_40[0x60];
    struct {
        u8 field_a0[0x10];
        u64 field_b0;
        u8 _b8[0x8];
    };
    u8 field_c0[0x68];
    Unk_e9c5f0_Arg1_138* field_128;
    struct {
        u8 field_130[0x10];
        u64 field_140;
        u8 _148[0x8];
    };
    u8 field_150[0x60];
    struct {
        u8 field_1b0[0x10];
        u64 field_1c0;
        u8 _1c8[0x8];
    };
    u8 field_1d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg3, field_1d0, 0x1d0);
struct Unk_e9c5f0_Arg1_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_e9c5f0_Arg1_28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1_28, field_48, 0x48);
struct Unk_e9c5f0_Arg1_138 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9c5f0_Arg1_138, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memset(void*, int, unsigned long);
void Unk_e957d0(void*);
extern u32 Unk_2771620;
struct Unk_e96210_Element;
void Unk_e96210(void*, void*, u64, Unk_e96210_Element*, u64, void*);

// 0x7100e95690
Unk_e95690_Return Unk_e95690(void* a0) {
    Unk_e95690_Self* self = static_cast<Unk_e95690_Self*>(a0);
    Unk_e95690_Return result;
    Unk_e95690_Return_0* r0 = self->vf2(0x1f0, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    memset(&r0->field_8, 0, 0x1e8);
    new (r0) Unk_236d378;
    r0->field_38 = 0;
    r0->field_40 = 0;
    r0->field_30 = 0;
    r0->field_20 = 0;
    r0->field_28 = 0;
    r0->field_10 = 0;
    r0->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v3;
    if (r2 != nullptr) {
        u64 v1 = r2->field_80;
        if (v1 != 0) {
            u64 v2 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v1];
            v3 = v2;
        } else {
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    new (r0) Unk_23f4c30;
    void* p0 = r0->field_48;
    r0->field_8 = v3;
    Unk_e957d0(p0);
    r0->field_1b0 = 0xcbf29ce484222645;
    r0->field_1c0 = 0xcbf29ce484222645;
    r0->field_1d0 = 0xcbf29ce484222645;
    r0->field_1e0 = 0xcbf29ce484222645;
    r0->field_1e8 = 0;
    r0->field_1a8 = 0;
    r0->field_1b8 = 0;
    r0->field_1c8 = 0;
    r0->field_1d8 = 0;
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x1f0;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}

// 0x7100e95eb0
Unk_e95eb0_Return Unk_e95eb0(void* a0, void* a1) {
    Unk_e95eb0_Self* self = static_cast<Unk_e95eb0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_e95eb0_Return result;
    Unk_e95eb0_Return_0* r0 = self->vf2(0xf0, 0x10);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    u64 v1 = *p1_;
    new (r0) Unk_236d378;
    r0->field_38 = 0;
    r0->field_40 = 0;
    r0->field_30 = 0;
    r0->field_20 = 0;
    r0->field_28 = 0;
    r0->field_10 = 0;
    r0->field_18 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    Unk_e95eb0_Return_0_8* p1;
    if (r2 != nullptr) {
        u64 v2 = r2->field_80;
        if (v2 != 0) {
            Unk_e95eb0_Return_0_8* p0 =
                reinterpret_cast<Unk_e95eb0_Return_0_8**>(reinterpret_cast<u8*>(r2) - 0x8)[v2];
            p1 = p0;
        } else {
            p1 = nullptr;
        }
    } else {
        p1 = nullptr;
    }
    new (r0) Unk_23f4c50;
    r0->field_80 = 0;
    r0->field_8 = p1;
    r0->field_50 = p1;
    r0->field_58 = 0x1fffffffffffffff;
    void* p2 = &r0->field_90;
    r0->field_90 = p1;
    r0->field_98 = 0x1fffffffffffffff;
    r0->field_c0 = 0;
    r0->field_d0 = 0;
    r0->field_d8 = 0;
    r0->field_e0 = 0;
    Unk_e96210(p2, p1->vf2(0x2000, 8), 0x400,
               reinterpret_cast<Unk_e96210_Element*>(r0->field_d0 + (r0->field_d8 << 3)), 0,
               nullptr);
    r0->field_48 = v1;
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0xf0;
    result.field_18 = 0x10;
    --r1->field_80;
    return result;
}

// 0x7100e9c5f0
void Unk_e9c5f0(void* a0, void* a1, void* a2, void* a3) {
    u64* self = static_cast<u64*>(a0);
    Unk_e9c5f0_Arg1* p1_ = static_cast<Unk_e9c5f0_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_e9c5f0_Arg3* p3_ = static_cast<Unk_e9c5f0_Arg3*>(a3);
    u64 v0 = *self;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = v0;
    ++r0->field_80;
    p1_->field_0 = *p2_;
    p1_->field_10 = p3_->field_0;
    new (reinterpret_cast<u8*>(p1_) + 0x20) Unk_236d3d8;
    Unk_e9c5f0_Arg1_28* p0 = p3_->field_18;
    p1_->field_28 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e9c5f0_Arg1_28_48*>(&p0->field_48)->vf2();
    }
    p1_->field_30 = 0;
    p1_->field_40 = 0;
    p1_->field_48 = 0;
    p1_->field_38 = 0;
    u64 v2 = p3_->field_30;
    if (v2 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v2)(p3_->field_40, p1_->field_50);
        *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_30) =
            *reinterpret_cast<Unk_Block<0x20>*>(p3_->field_20);
    }
    p1_->field_b0 = 0;
    p1_->field_c0 = 0;
    p1_->field_c8 = 0;
    p1_->field_b8 = 0;
    u64 v3 = p3_->field_b0;
    if (v3 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v3)(p3_->field_c0, p1_->field_d0);
        *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_b0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p3_->field_a0);
    }
    new (reinterpret_cast<u8*>(p1_) + 0x20) Unk_236d618;
    new (reinterpret_cast<u8*>(p1_) + 0x130) Unk_236d3d8;
    Unk_e9c5f0_Arg1_138* p1 = p3_->field_128;
    p1_->field_138 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e9c5f0_Arg1_138_48*>(&p1->field_48)->vf2();
    }
    p1_->field_150 = 0;
    p1_->field_158 = 0;
    p1_->field_140 = 0;
    p1_->field_148 = 0;
    u64 v4 = p3_->field_140;
    if (v4 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v4)(p3_->field_150, p1_->field_160);
        *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_140) =
            *reinterpret_cast<Unk_Block<0x20>*>(p3_->field_130);
    }
    p1_->field_1d0 = 0;
    p1_->field_1d8 = 0;
    p1_->field_1c0 = 0;
    p1_->field_1c8 = 0;
    u64 v5 = p3_->field_1c0;
    if (v5 != 0) {
        reinterpret_cast<void (*)(void*, void*)>(v5)(p3_->field_1d0, p1_->field_1e0);
        *reinterpret_cast<Unk_Block<0x20>*>(&p1_->field_1c0) =
            *reinterpret_cast<Unk_Block<0x20>*>(p3_->field_1b0);
    }
    new (reinterpret_cast<u8*>(p1_) + 0x130) Unk_236d618;
    --r0->field_80;
}
