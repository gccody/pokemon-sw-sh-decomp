// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_106deb0;
struct Unk_10783c0;
struct Unk_10783f0;
struct Unk_1078600;
struct Unk_240ca28;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_1064e60_Self {
    u64 _0[0x14];
    void* field_a0;
    u64 field_a8;
    u8 _b0[0x10];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1064e60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1064e60_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_1064e60_Self, field_c0, 0xc0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_10689c0_Arg3 {
    u32 field_0;
    u8 _4[0xc];
    bool field_10;
    u8 _11[0x7];
    bool field_18;
    u8 _19[0xf];
    bool field_28;
    u8 _29[0x23];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x2f];
    bool field_90;
    u8 _91[0x4f];
    bool field_e0;
    u8 _e1[0xaf];
    bool field_190;
    u8 _191[0x3];
    u8 field_194[0x4c];
    bool field_1e0;
    u8 _1e1[0x7];
    struct {
        u8 field_1e8[0x28];
    };
    bool field_210;
    u8 _211[0x7];
    bool field_218;
    u8 _219[0x7];
    u64 field_220;
    u64 field_228;
    u32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_10689c0_Arg3, field_230, 0x230);
struct Unk_10689c0_Self_0 {
    u32 _0[0x2d];
    u8 field_b4;
    u8 _b5[0x3];
    struct {
        u8 field_b8[0x4c];
    };
    u8 _104[0xc];
    u8 field_110;
    u8 _111[0x7];
    struct {
        u8 field_118[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_10689c0_Self_0, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_10689c0_Self_0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_10689c0_Self_0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_10689c0_Self_0, field_118, 0x118);
struct Unk_10689c0_Self {
    Unk_10689c0_Self_0* field_0;
    u32* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10689c0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10689c0_Self, field_8, 0x8);
struct Unk_10693b0_Arg1 {
    u32 field_0;
    u8 _4[0xc];
    bool field_10;
    u8 _11[0x7];
    bool field_18;
    u8 _19[0xf];
    bool field_28;
    u8 _29[0x23];
    bool field_4c;
    u8 _4d[0x13];
    bool field_60;
    u8 _61[0x2f];
    bool field_90;
    u8 _91[0x4f];
    bool field_e0;
    u8 _e1[0xf];
    u8 field_f0[0xa0];
    bool field_190;
    u8 _191[0x3];
    u8 field_194[0x4c];
    bool field_1e0;
    u8 _1e1[0x7];
    struct {
        u8 field_1e8[0x28];
    };
    bool field_210;
    u8 _211[0x7];
    bool field_218;
    u8 _219[0x7];
    u64 field_220;
    u64 field_228;
    u32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg1, field_230, 0x230);
struct Unk_10693b0_Arg3 {
    u8 field_0;
    u8 _1[0xf];
    u8 field_10[0xa0];
    u8 field_b0;
    u8 _b1[0x3];
    u8 field_b4[0x5c];
    u8 field_110;
    u8 _111[0x7];
    struct {
        u8 field_118[0x28];
    };
};
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg3, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg3, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg3, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg3, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_10693b0_Arg3, field_118, 0x118);
u64 Unk_106deb0_getField20(const Unk_106deb0*);
void* Unk_10783f0_getField1e8Ptr(Unk_10783f0*);
bool Unk_1078600_get(Unk_1078600*);
void Unk_106c010(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_10783c0_Parts;
struct Unk_1067fa0_Parts;
void Unk_10685b0(Unk_10783c0_Parts*, const Unk_1067fa0_Parts&);
void Unk_10783c0_call(Unk_10783c0*);
extern u32 Unk_2771620;
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7101064e60
void Unk_1064e60(Unk_240ca28* a0, u64 a1) {
    Unk_1064e60_Self* self = reinterpret_cast<Unk_1064e60_Self*>(a0);
    u64 v0 = self->field_a8;
    if (v0 == 0) {
        return;
    }
    void* p0 = self->field_a0;
    void* p1 =
        static_cast<Unk_Stride<0x40>*>(p0) +
        reinterpret_cast<u64>(static_cast<Unk_Stride<0x8>*>(reinterpret_cast<void*>(v0)) + v0);
    void* p2 = p0;
    do {
        u64 r0 = Unk_106deb0_getField20(static_cast<const Unk_106deb0*>(
            Unk_10783f0_getField1e8Ptr(static_cast<Unk_10783f0*>(p2))));
        if (r0 == a1 && Unk_1078600_get(static_cast<Unk_1078600*>(p2))) {
            Unk_106c010(self->field_c0, Unk_10783f0_getField1e8Ptr(static_cast<Unk_10783f0*>(p2)));
        }
        p2 = static_cast<u8*>(p2) + 0x240;
    } while (p2 != p1);
}

// 0x71010689c0
void Unk_10689c0(void* a0, void* a1, void*, void* a3, u64) {
    Unk_10689c0_Self* self = static_cast<Unk_10689c0_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_10689c0_Arg3* p3_ = static_cast<Unk_10689c0_Arg3*>(a3);
    Unk_10689c0_Self_0* p0 = self->field_0;
    u32* p1 = self->field_8;
    u64 v0 = *p1_;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = v0;
    ++r0->field_80;
    p3_->field_0 = *p1;
    void* p2 = &p3_->field_10;
    p3_->field_10 = false;
    p3_->field_18 = false;
    p3_->field_28 = false;
    p3_->field_4c = false;
    p3_->field_60 = false;
    p3_->field_90 = false;
    p3_->field_e0 = false;
    p3_->field_190 = false;
    p3_->field_1e0 = false;
    p3_->field_210 = false;
    p3_->field_218 = false;
    p3_->field_230 = 0;
    p3_->field_228 = 0;
    p3_->field_220 = 0;
    if (p0->field_110 != 0) {
        *reinterpret_cast<Unk_Block<0x28>*>(p3_->field_1e8) =
            *reinterpret_cast<Unk_Block<0x28>*>(p0->field_118);
        p3_->field_1e0 = true;
    }
    if (p0->field_b4 != 0) {
        *reinterpret_cast<Unk_Block<0x4c>*>(p3_->field_194) =
            *reinterpret_cast<Unk_Block<0x4c>*>(p0->field_b8);
        p3_->field_190 = true;
    }
    Unk_10685b0(static_cast<Unk_10783c0_Parts*>(static_cast<void*>(p2)),
                *static_cast<const Unk_1067fa0_Parts*>(static_cast<const void*>(p0)));
    Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(p3_));
    --r0->field_80;
}

// 0x71010693b0
void Unk_10693b0(void* a0, void* a1, void* a2, void* a3) {
    u64* self = static_cast<u64*>(a0);
    Unk_10693b0_Arg1* p1_ = static_cast<Unk_10693b0_Arg1*>(a1);
    u32* p2_ = static_cast<u32*>(a2);
    Unk_10693b0_Arg3* p3_ = static_cast<Unk_10693b0_Arg3*>(a3);
    u64 v0 = *self;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r0->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v1] = v0;
    ++r0->field_80;
    p1_->field_0 = *p2_;
    p1_->field_10 = false;
    p1_->field_18 = false;
    p1_->field_28 = false;
    p1_->field_4c = false;
    p1_->field_60 = false;
    p1_->field_90 = false;
    p1_->field_e0 = false;
    p1_->field_190 = false;
    p1_->field_1e0 = false;
    p1_->field_210 = false;
    p1_->field_218 = false;
    p1_->field_230 = 0;
    p1_->field_228 = 0;
    p1_->field_220 = 0;
    if (p3_->field_110 != 0) {
        *reinterpret_cast<Unk_Block<0x28>*>(p1_->field_1e8) =
            *reinterpret_cast<Unk_Block<0x28>*>(p3_->field_118);
        p1_->field_1e0 = true;
    }
    if (p3_->field_b0 != 0) {
        *reinterpret_cast<Unk_Block<0x4c>*>(p1_->field_194) =
            *reinterpret_cast<Unk_Block<0x4c>*>(p3_->field_b4);
        p1_->field_190 = true;
    }
    if (p3_->field_0 != 0) {
        memcpy(p1_->field_f0, reinterpret_cast<const void*>(p3_->field_10), 0xa0);
        p1_->field_e0 = true;
    }
    Unk_10783c0_call(reinterpret_cast<Unk_10783c0*>(p1_));
    --r0->field_80;
}
