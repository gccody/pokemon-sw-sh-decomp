// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_6d1530;
struct Unk_89a0f0_Data;
struct Unk_89a1c0_Data;
template <typename>
struct Unk_6b8ad0_Message;
namespace btl {
namespace net {
namespace protocol_buffers {
struct BattleCommand;
}
}  // namespace net
}  // namespace btl
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23b7ea8 {
    virtual ~Unk_23b7ea8();
    Unk_23b7ea8(void*);
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23b7ea8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23b7ea8, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_23b7ea8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_23b7ea8, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_23b7ea8, field_10, 0x10);
struct Unk_892390_Arg1 {
    u64 _0[0x1];
    u16 field_8;
    u8 field_a;
    u8 _b[0x1];
    u16 field_c;
    u8 field_e;
    u8 _f[0x1];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_892390_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_892390_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_892390_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_892390_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_892390_Arg1, field_10, 0x10);
struct Unk_892400_Self {
    u64 _0[0x1];
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_892400_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_892400_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_892400_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_892400_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_892400_Self, field_10, 0x10);
struct Unk_892400_Arg1 {
    u64 _0[0x1];
    u16 field_8;
    u8 field_a;
    u8 _b[0x1];
    u16 field_c;
    u8 field_e;
    u8 _f[0x1];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_892400_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_892400_Arg1, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_892400_Arg1, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_892400_Arg1, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_892400_Arg1, field_10, 0x10);
struct Unk_892460_Self {
    u64 _0[0x1];
    u16 field_8;
    u16 field_a;
    u16 field_c;
    u16 field_e;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_892460_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_892460_Self, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_892460_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_892460_Self, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_892460_Self, field_10, 0x10);
struct Unk_892460_Arg1 {
    u16 field_0;
    u8 field_2;
    u8 _3[0x1];
    u16 field_4;
    u8 field_6;
    u8 _7[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_892460_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_892460_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_892460_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_892460_Arg1, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_892460_Arg1, field_8, 0x8);
struct Unk_892b30_Self {
    u16 field_0;
    u8 field_2;
};
PKMN_OFFSET_ASSERT(Unk_892b30_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_892b30_Self, field_2, 0x2);
struct Unk_892b30_Arg1 {
    s8 field_0;
    u8 field_1[0x8];
};
PKMN_OFFSET_ASSERT(Unk_892b30_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_892b30_Arg1, field_1, 0x1);
struct Unk_894570_Self_2a8;
struct Unk_894570_Self_2b0;
struct Unk_894570_Self_2b8;
struct Unk_894570_Self_350;
struct Unk_894570_Self {
    u64 _0[0x10];
    u32 field_80;
    u16 field_84;
    u8 _86[0x2];
    void* field_88;
    u8 field_90[0x18];
    void* field_a8;
    u8 field_b0[0x20];
    u8 field_d0[0x1d0];
    void* field_2a0;
    Unk_894570_Self_2a8* field_2a8;
    Unk_894570_Self_2b0* field_2b0;
    Unk_894570_Self_2b8* field_2b8;
    u64 field_2c0;
    u8 _2c8[0x88];
    Unk_894570_Self_350* field_350;
    u64 field_358;
};
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_894570_Self, field_358, 0x358);
struct Unk_894570_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_894570_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4660_Deleter {
    template <class T0>
    void operator()(T0*) const;
};
struct Unk_894570_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_894570_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x118];
    u64 field_168;
};
PKMN_OFFSET_ASSERT(Unk_894570_Self_2a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_894570_Self_2a8, field_168, 0x168);
struct Unk_894570_Self_350_0;
struct Unk_894570_Self_350_8;
struct Unk_894570_Self_350 {
    Unk_894570_Self_350_0* field_0;
    Unk_894570_Self_350_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_894570_Self_350, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_894570_Self_350, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_894570_Self_350, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_894570_Self_350, field_18, 0x18);
struct Unk_894570_Self_350_0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_894570_Self_350_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_894570_Self_350_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_894570_Self_350_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_894570_Self_350_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_894570_Self_350_0, field_20, 0x20);
struct Unk_894570_Self_350_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_894570_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_894570_Self_2b0, field_48, 0x48);
struct Unk_894570_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_894570_Self_2b8, field_48, 0x48);
struct Unk_895920_Return_0;
struct Unk_895920_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_895920_Return_0* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_895920_Arg1_0;
struct Unk_895920_Return_0 {
    Unk_895920_Arg1_0* field_0;
    btl::net::protocol_buffers::BattleCommand* field_8;
    Unk_895920_Arg1_0* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_895920_Return_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_895920_Return_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_895920_Return_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_895920_Return_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_895920_Return_0, field_20, 0x20);
struct Unk_895920_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual btl::net::protocol_buffers::BattleCommand* vf2(u64, u64);
};
struct btl::net::protocol_buffers::BattleCommand {
    BattleCommand();
};
struct Unk_895920_Return {
    Unk_895920_Return_0* field_0;
    Unk_895920_Self* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_895920_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_895920_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_895920_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_895920_Return, field_18, 0x18);
struct Unk_898b50_Self {
    u64 _0[0x6d];
    u32 field_368;
    u8 _36c[0x4];
    u32 field_370;
    u8 _374[0x4];
    u32 field_378;
    u8 _37c[0x4];
    u32 field_380;
    u8 _384[0x4];
    u32 field_388;
    u8 _38c[0x4];
    u32 field_390;
    u8 _394[0x4];
    u32 field_398;
    u8 _39c[0x4];
    s32 field_3a0;
    u8 _3a4[0x4];
    u8 field_3a8[0x8];
    u8 field_3b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_898b50_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_898b50_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_898b50_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_898b50_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_898b50_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_898b50_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_898b50_Self, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_898b50_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_898b50_Self, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_898b50_Self, field_3b0, 0x3b0);
struct Unk_898b50_Self_368 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_898b50_Self_368, field_4, 0x4);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_6d1530_setFielda0(Unk_6d1530*, u64);
void Unk_6d7910(void*);
void Unk_6d0890(void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100892390
Unk_23b7ea8::Unk_23b7ea8(void* a0) {
    Unk_892390_Arg1* p1_ = static_cast<Unk_892390_Arg1*>(a0);
    u16 v0 = p1_->field_c;
    u16 v1 = p1_->field_8;
    u8 v2 = p1_->field_e;
    u8 v3 = p1_->field_a;
    void* p0 = p1_->field_10;
    field_8 = v1;
    field_e = v2;
    field_a = v3;
    field_c = v0;
    memcpy(field_10, static_cast<const void*>(p0), static_cast<u64>(v0));
}

// 0x7100892400
void Unk_892400(Unk_23b7ea8* a0, const Unk_23b7ea8* a1) {
    Unk_892400_Self* self = reinterpret_cast<Unk_892400_Self*>(a0);
    Unk_892400_Arg1* p1_ = reinterpret_cast<Unk_892400_Arg1*>(const_cast<Unk_23b7ea8*>(a1));
    u16 v0 = p1_->field_c;
    u16 v1 = p1_->field_8;
    void* p0 = p1_->field_10;
    u8 v2 = p1_->field_e;
    u8 v3 = p1_->field_a;
    self->field_8 = v1;
    self->field_e = v2;
    self->field_a = v3;
    self->field_c = v0;
    memcpy(self->field_10, static_cast<const void*>(p0), static_cast<u64>(v0));
}

// 0x7100892460
void Unk_892460(Unk_23b7ea8* a0, const u8* a1) {
    Unk_892460_Self* self = reinterpret_cast<Unk_892460_Self*>(a0);
    Unk_892460_Arg1* p1_ = reinterpret_cast<Unk_892460_Arg1*>(const_cast<u8*>(a1));
    u16 v0 = p1_->field_4;
    u16 v1 = p1_->field_0;
    void* p0 = p1_->field_8;
    u8 v2 = p1_->field_6;
    u8 v3 = p1_->field_2;
    self->field_8 = v1;
    self->field_e = v2;
    self->field_a = v3;
    self->field_c = v0;
    memcpy(self->field_10, static_cast<const void*>(p0), static_cast<u64>(v0));
}

// 0x7100892b30
void Unk_892b30(void* a0, void* a1, u32 a2) {
    Unk_892b30_Self* self = static_cast<Unk_892b30_Self*>(a0);
    Unk_892b30_Arg1* p1_ = static_cast<Unk_892b30_Arg1*>(a1);
    if (a2 == 0) {
        return;
    }
    if (self->field_2 != 0) {
        return;
    }
    if (p1_->field_0 >= 0) {
        return;
    }
    u16 v0 = self->field_0;
    u32 v1 = a2 - 1;
    u32 v2 = v1 + v0;
    if (v2 <= 0xc00) {
        void* p0 = p1_->field_1;
        memcpy(reinterpret_cast<void*>(reinterpret_cast<u64>(self) + static_cast<u64>(v0) + 4),
               static_cast<const void*>(p0), static_cast<u64>(v1));
        self->field_0 = v2;
        return;
    }
    self->field_2 = 1;
}

// 0x7100894570
void Unk_894570(void* a0) {
    Unk_894570_Self* self = static_cast<Unk_894570_Self*>(a0);
    if (self->field_80 != 0x10) {
        self->field_80 = 0x10;
    }
    Unk_894570_Self_2a8* p0 = self->field_2a8;
    self->field_84 = -1000;
    self->field_2a8 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_894570_Self_2a8_48*>(&p0->field_48)->vf3();
    }
    Unk_894570_Self_2b0* p1 = self->field_2b0;
    self->field_2b0 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_894570_Self_2b0_48*>(&p1->field_48)->vf3();
    }
    void* p2 = self->field_88;
    self->field_88 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_90)
            ->operator()<Unk_6b8ad0_Message<Unk_89a1c0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_89a1c0_Data>*>(p2));
    }
    void* p3 = self->field_a8;
    self->field_a8 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_23f4660_Deleter*>(self->field_b0)
            ->operator()<Unk_6b8ad0_Message<Unk_89a0f0_Data>>(
                static_cast<Unk_6b8ad0_Message<Unk_89a0f0_Data>*>(p3));
    }
    Unk_894570_Self_2b8* p4 = self->field_2b8;
    self->field_2b8 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_894570_Self_2b8_48*>(&p4->field_48)->vf3();
    }
    Unk_894570_Self_2a8* p5 = self->field_2a8;
    self->field_2c0 = 0;
    if (p5 != nullptr) {
        p5->field_168 = 0;
    }
    Unk_6d1530_setFielda0(reinterpret_cast<Unk_6d1530*>(self->field_d0), 0);
    u64 v0 = self->field_358;
    if (v0 != 0) {
        Unk_894570_Self_350* p6 = self->field_350;
        Unk_894570_Self_350* p7 = p6;
        u64 v1 = v0;
        do {
            Unk_894570_Self_350_0* p8 = p7->field_0;
            u64 v2 = v1 - 1;
            p7->field_0 = nullptr;
            if (p8 != nullptr) {
                u64 v3 = p8->field_8;
                if (v3 != 0) {
                    void* p9 = p8->field_20;
                    p8->field_10 = 0;
                    p8->field_18 = 0;
                    p8->field_0 = 0;
                    p8->field_8 = 0;
                    reinterpret_cast<void (*)(void*)>(v3)(p9);
                }
                p7->field_8->vf3(p8, p7->field_10, p7->field_18);
            }
            p7 = p7 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    self->field_358 = 0;
    Unk_6d7910(self->field_2a0);
    Unk_6d0890(self->field_d0);
}

// 0x7100895920
Unk_895920_Return Unk_895920(void* a0, void* a1) {
    Unk_895920_Self* self = static_cast<Unk_895920_Self*>(a0);
    Unk_895920_Arg1_0** p1_ = static_cast<Unk_895920_Arg1_0**>(a1);
    Unk_895920_Return result;
    Unk_895920_Return_0* r0 = self->vf2(0x28, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(self);
    ++r1->field_80;
    Unk_895920_Arg1_0* p0 = *p1_;
    r0->field_0 = p0;
    btl::net::protocol_buffers::BattleCommand* r2 = p0->vf2(0x30, 8);
    Unk_17e9010_Result* r3 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r3->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r3)[v1] = reinterpret_cast<u64>(p0);
    ++r3->field_80;
    new (r2) btl::net::protocol_buffers::BattleCommand();
    r0->field_8 = r2;
    r0->field_10 = p0;
    r0->field_18 = 0x30;
    r0->field_20 = 8;
    --r3->field_80;
    result.field_0 = r0;
    result.field_8 = self;
    result.field_10 = 0x28;
    result.field_18 = 8;
    --r1->field_80;
    return result;
}

// 0x7100898b50
u32 Unk_898b50(void* a0) {
    Unk_898b50_Self* self = static_cast<Unk_898b50_Self*>(a0);
    Unk_898b50_Self_368* p0 = reinterpret_cast<Unk_898b50_Self_368*>(self->field_3a8);
    Unk_898b50_Self_368* p1;
    if (self->field_368 == 3) {
        p1 = reinterpret_cast<Unk_898b50_Self_368*>(&self->field_368);
    } else {
        u32 v0 = self->field_370;
        if (v0 == 3) {
            p1 = reinterpret_cast<Unk_898b50_Self_368*>(&self->field_370);
        } else {
            if (self->field_378 == 3) {
                p1 = reinterpret_cast<Unk_898b50_Self_368*>(&self->field_378);
            } else {
                if (self->field_380 == 3) {
                    p1 = reinterpret_cast<Unk_898b50_Self_368*>(&self->field_380);
                } else {
                    if (self->field_388 == 3) {
                        p1 = reinterpret_cast<Unk_898b50_Self_368*>(&self->field_388);
                    } else {
                        if (self->field_390 == 3) {
                            Unk_898b50_Self_368* p2 =
                                reinterpret_cast<Unk_898b50_Self_368*>(&self->field_390);
                            p1 = p2;
                        } else {
                            if (self->field_398 == 3) {
                                p1 = reinterpret_cast<Unk_898b50_Self_368*>(&self->field_398);
                            } else {
                                s32 v1 = self->field_3a0;
                                p1 = v1 == 3
                                         ? reinterpret_cast<Unk_898b50_Self_368*>(&self->field_3a0)
                                         : p0;
                            }
                        }
                    }
                }
            }
        }
    }
    return *(p1 != p0 ? reinterpret_cast<u32*>(p1->field_4)
                      : reinterpret_cast<u32*>(self->field_3b0));
}
