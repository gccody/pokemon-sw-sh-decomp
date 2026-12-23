// Scope: common
#include <string.h>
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
struct Unk_14ad840_Self_68;
struct Unk_14ad840_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 field_10[0x20];
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0xc];
    u32 field_50;
    u8 _54[0x14];
    Unk_14ad840_Self_68* field_68;
    struct {
        u64 field_70;
        u8 field_78[0x18];
    };
    u8 field_90[0x60];
    struct {
        u64 field_f0;
        u8 field_f8[0x18];
    };
    u8 field_110[0x60];
    u8 field_170[0x80];
    u16 field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_14ad840_Self, field_1f0, 0x1f0);
struct Unk_14ad840_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_14ad840_Arg2 {
    u64 _0[0x1];
    Unk_14ad840_Self_68* field_8;
    struct {
        u8 field_10[0x10];
        u64 field_20;
        u8 _28[0x8];
    };
    u8 field_30[0x60];
    struct {
        u8 field_90[0x10];
        u64 field_a0;
        u8 _a8[0x8];
    };
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_14ad840_Arg2, field_b0, 0xb0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_14ad840_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ad840_Self_68, field_48, 0x48);
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378() {}
};
struct Unk_23dba78 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dba78() {}
};
struct Unk_23dba98 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dba98() {}
};
struct Unk_24421a8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_24421a8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_24421a8 : Unk_24421a8_0, Unk_24421a8_48 {
    void vf0();
    Unk_24421a8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x71014ad840
u64 Unk_14ad840(void* a0, u64, void* a2) {
    Unk_14ad840_Self* self = static_cast<Unk_14ad840_Self*>(a0);
    Unk_14ad840_Arg2* p2_ = static_cast<Unk_14ad840_Arg2*>(a2);
    memset(&self->field_40, 0, 0x14);
    memset(self->field_10, 0, 0x20);
    self->field_8 = 0;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(self) + 0x30) = nullptr;
    new (self) Unk_236d378;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_30 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    self->field_8 = v2;
    self->field_50 = 0;
    new (self) Unk_24421a8;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_23dba98;
    Unk_14ad840_Self_68* p0 = p2_->field_8;
    self->field_68 = p0;
    u64 v3;
    if (p0 != nullptr) {
        u64 r1 = reinterpret_cast<Unk_14ad840_Self_68_48*>(&p0->field_48)->vf2();
        v3 = r1;
    } else {
        v3 = 0;
    }
    self->field_70 = 0;
    memset(self->field_78, 0, 0x18);
    u64 v4 = p2_->field_20;
    u64 v5;
    if (v4 != 0) {
        u64 r2 = reinterpret_cast<u64 (*)(void*, void*)>(v4)(p2_->field_30, self->field_90);
        Unk_Block<0x20> block1 = *reinterpret_cast<Unk_Block<0x20>*>(p2_->field_10);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_70) = block1;
        v5 = r2;
    } else {
        v5 = v3;
    }
    self->field_f0 = 0;
    memset(self->field_f8, 0, 0x18);
    u64 v6 = p2_->field_a0;
    u64 v7;
    if (v6 != 0) {
        u64 r3 = reinterpret_cast<u64 (*)(void*, void*)>(v6)(p2_->field_b0, self->field_110);
        Unk_Block<0x20> block2 = *reinterpret_cast<Unk_Block<0x20>*>(p2_->field_90);
        *reinterpret_cast<Unk_Block<0x20>*>(&self->field_f0) = block2;
        v7 = r3;
    } else {
        v7 = v5;
    }
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_23dba78;
    memset(self->field_170, 0, 0x20);
    self->field_1f0 = 0x100;
    return v7;
}
