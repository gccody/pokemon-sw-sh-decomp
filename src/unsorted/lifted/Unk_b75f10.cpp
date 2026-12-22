// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_7c2d90;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
inline u64 Unk_Grow(u64 capacity) {
    constexpr u64 limit = ~0ull / 8;
    if (capacity <= limit) {
        return capacity * 8 / 5;
    }
    return capacity / 5 > limit ? ~0ull : capacity * 8;
}
struct Unk_b75f10_Self_58;
struct Unk_b75f10_Self_80;
struct Unk_b75f10_Self_a8;
struct Unk_b75f10_Self_b0;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_b75f10_Self_58* field_58;
    u8 _60[0x20];
    Unk_b75f10_Self_80* field_80;
    u8 _88[0x20];
    Unk_b75f10_Self_a8* field_a8;
    Unk_b75f10_Self_b0* field_b0;
    u64 field_b8;
    u64 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
struct Unk_23d0db0 : Unk_239a418 {
    inline ~Unk_23d0db0();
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
    static void operator delete(void*) {}
};
struct Unk_23d0cb0 : Unk_23d0db0 {
    ~Unk_23d0cb0();
    static void operator delete(void*) {}
};
struct Unk_b75f10_Self_a8_8;
struct Unk_b75f10_Self_a8 {
    u64 _0[0x1];
    Unk_b75f10_Self_a8_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8, field_b0, 0xb0);
struct Unk_b75f10_Self_a8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b75f10_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b75f10_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b75f10_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b75f10_Self_a8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_a8_8, field_48, 0x48);
struct Unk_b75f10_Self_80 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_80, field_48, 0x48);
struct Unk_b75f10_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b75f10_Self_58, field_48, 0x48);
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_b7ab40_Self_120;
struct Unk_b7ab40_Self {
    u64 _0[0xd];
    u64 field_68;
    u32 field_70;
    u8 _74[0x4];
    u32 field_78;
    u8 _7c[0xc];
    u8 field_88[0x90];
    u64 field_118;
    Unk_b7ab40_Self_120* field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u64 field_140;
};
PKMN_OFFSET_ASSERT(Unk_b7ab40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Self, field_140, 0x140);
struct Unk_b7ab40_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7ab40_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u32 field_18;
    u8 _1c[0x4];
    Unk_b7ab40_Self_120* field_20;
    u64 field_28;
    u64 field_30;
    u8 field_38[0x90];
    u64 field_c8;
};
PKMN_OFFSET_ASSERT(Unk_b7ab40_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Arg1, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Arg1, field_c8, 0xc8);
struct Unk_b7ab40_Local40 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_b7ab40_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7ab40_Local40, field_8, 0x8);
struct Unk_b7ab40_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7ab40_Self_120, field_48, 0x48);
struct Unk_b7cac0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_b7cac0_Arg1_8;
struct Unk_b7cac0_S0 {
    u64 field_0;
    Unk_b7cac0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b7cac0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7cac0_S0, field_8, 0x8);
struct Unk_b7cac0_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2();
};
struct Unk_b7cac0_Self {
    Unk_b7cac0_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    u64 field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b7cac0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7cac0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7cac0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7cac0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b7cac0_Self, field_50, 0x50);
struct Unk_b7cac0_Arg1 {
    u64 field_0;
    Unk_b7cac0_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b7cac0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7cac0_Arg1, field_8, 0x8);
struct Unk_b7cac0_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7cac0_Arg1_8, field_48, 0x48);
struct Unk_b7d7a0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_b7d7a0_Arg1 {
    u64 field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b7d7a0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7d7a0_Arg1, field_8, 0x8);
struct Unk_b7d7a0_S0 {
    u64 field_0;
    struct {
        u8 _8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b7d7a0_S0, field_0, 0x0);
struct Unk_b7d7a0_Self {
    Unk_b7d7a0_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    u64 field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b7d7a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7d7a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7d7a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7d7a0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b7d7a0_Self, field_50, 0x50);
struct Unk_b7e710_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_b7e710_Arg1 {
    u64 field_0;
    struct {
        u8 field_8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b7e710_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7e710_Arg1, field_8, 0x8);
struct Unk_b7e710_S0 {
    u64 field_0;
    struct {
        u8 _8[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_b7e710_S0, field_0, 0x0);
struct Unk_b7e710_Self {
    Unk_b7e710_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    u64 field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b7e710_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7e710_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7e710_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7e710_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b7e710_Self, field_50, 0x50);
void Unk_5e2bc0(Unk_239a418*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);
void Unk_7c2d90_set(Unk_7c2d90*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_b7cc20(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;
void Unk_b7d8f0(void*, void*, u64, void*, u64, void*);
void Unk_b7e860(void*, void*, u64, void*, u64, void*);
inline Unk_239a418::~Unk_239a418() {
    Unk_b75f10_Self_58* p0 = static_cast<Unk_23d0cb0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_b75f10_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23d0cb0*>(this)->field_58 = nullptr;
}

inline Unk_23d0db0::~Unk_23d0db0() {
    Unk_b75f10_Self_80* p1 = static_cast<Unk_23d0cb0*>(this)->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b75f10_Self_80_48*>(&p1->field_48)->vf3();
        static_cast<Unk_23d0cb0*>(this)->field_80 = nullptr;
    }
}

// 0x7100b75f10
Unk_23d0cb0::~Unk_23d0cb0() {
    Unk_b75f10_Self_a8* p2 = field_a8;
    field_a8 = nullptr;
    if (p2 != nullptr) {
        new (p2) Unk_23c1460;
        Unk_b75f10_Self_a8_8* p3 = p2->field_8;
        if (p3 != nullptr) {
            Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), p2);
            Unk_b75f10_Self_a8_8* p4 = p2->field_8;
            p2->field_8 = nullptr;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_b75f10_Self_a8_8_48*>(&p4->field_48)->vf3();
            }
        } else {
            p2->field_8 = nullptr;
        }
        u64 v0 = p2->field_98;
        if (v0 != 0) {
            void* p5 = p2->field_b0;
            p2->field_a0 = 0;
            p2->field_a8 = 0;
            p2->field_90 = 0;
            p2->field_98 = 0;
            reinterpret_cast<void (*)(void*)>(v0)(p5);
        }
        u64 v1 = p2->field_18;
        if (v1 != 0) {
            void* p6 = p2->field_30;
            p2->field_20 = 0;
            p2->field_28 = 0;
            p2->field_10 = 0;
            p2->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p6);
        }
        Unk_b75f10_Self_a8_8* p7 = p2->field_8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_b75f10_Self_a8_8_48*>(&p7->field_48)->vf3();
            p2->field_8 = nullptr;
        }
        field_b0->vf3(p2, field_b8, field_c0);
    }
}

// 0x7100b7ab40
void Unk_b7ab40(void* a0, void* a1) {
    Unk_b7ab40_Self* self = static_cast<Unk_b7ab40_Self*>(a0);
    Unk_b7ab40_Arg1* p1_ = static_cast<Unk_b7ab40_Arg1*>(a1);
    if (self->field_78 != 0) {
        return;
    }
    self->field_68 = p1_->field_10;
    self->field_70 = p1_->field_18;
    Unk_b7ab40_Self_120* p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b7ab40_Self_120_48*>(&p0->field_48)->vf2();
    }
    Unk_b7ab40_Self_120* p1 = self->field_120;
    self->field_120 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_b7ab40_Self_120_48*>(&p1->field_48)->vf3();
    }
    self->field_128 = p1_->field_28;
    void* p2 = p1_->field_38;
    void* p3 = self->field_88;
    self->field_130 = p1_->field_30;
    memcpy(p3, static_cast<const void*>(p2), 0x90);
    u64 v0 = p1_->field_c8;
    self->field_118 = v0;
    Unk_b7ab40_Local40 l0;
    Unk_7c2d90_set(reinterpret_cast<Unk_7c2d90*>(&l0), v0);
    u64 v1 = l0.field_0;
    u64 v2 = l0.field_8;
    self->field_138 = v1;
    self->field_140 = v2;
    self->field_78 = 1;
}

// 0x7100b7cac0
u64 Unk_b7cac0(void* a0, void* a1) {
    Unk_b7cac0_Self* self = static_cast<Unk_b7cac0_Self*>(a0);
    Unk_b7cac0_Arg1* p1_ = static_cast<Unk_b7cac0_Arg1*>(a1);
    u64 v0 = self->field_40;
    u64 v1 = self->field_48;
    u64 v2 = self->field_50;
    if (v1 < v2) {
        Unk_b7cac0_Self_0* p0 = self->field_0;
        u32 v3 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
        u64 v4 = r0->field_80;
        if (v4 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v4] = reinterpret_cast<u64>(p0);
        u64 v5 = r0->field_80;
        r0->field_80 = v5 + 1;
        u64 v6 = p1_->field_0;
        Unk_b7cac0_S0* p1 = &static_cast<Unk_b7cac0_S0*>(reinterpret_cast<void*>(v0))[v1];
        p1->field_0 = v6;
        Unk_b7cac0_Arg1_8* p2 = p1_->field_8;
        p1->field_8 = p2;
        u64 v7;
        if (p2 != nullptr) {
            u64 r1 = reinterpret_cast<Unk_b7cac0_Arg1_8_48*>(&p2->field_48)->vf2();
            v7 = r1;
        } else {
            v7 = 0;
        }
        u64 v8 = r0->field_80;
        r0->field_80 = v8 - 1;
        u64 v9 = self->field_48;
        self->field_48 = v9 + 1;
        return v7;
    }
    u64 v10 = self->field_8;
    if (v10 - v2 < v1 + 1 - v2) {
        abort();
    }
    u64 v11 = Unk_Grow(v2);
    u64 v12 = v11 > v10 ? v10 : v11;
    u64 v13 = v1 + 1 > v12 ? v1 + 1 : v12;
    if (v10 < v13) {
        abort();
    }
    Unk_b7cac0_Self_0* p3 = self->field_0;
    void* p4 = reinterpret_cast<void*>(v0 + (v1 << 4));
    void* r2 = p3->vf2(v13 << 4, 8);
    return Unk_b7cc20(self, r2, v13, p4, 1, p1_);
}

// 0x7100b7d7a0
void Unk_b7d7a0(void* a0, void* a1) {
    Unk_b7d7a0_Self* self = static_cast<Unk_b7d7a0_Self*>(a0);
    Unk_b7d7a0_Arg1* p1_ = static_cast<Unk_b7d7a0_Arg1*>(a1);
    u64 v0 = self->field_40;
    u64 v1 = self->field_48;
    u64 v2 = self->field_50;
    if (v1 < v2) {
        Unk_b7d7a0_Self_0* p0 = self->field_0;
        u32 v3 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
        u64 v4 = r0->field_80;
        if (v4 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v4] = reinterpret_cast<u64>(p0);
        u64 v5 = r0->field_80;
        r0->field_80 = v5 + 1;
        u64 v6 = p1_->field_0;
        Unk_b7d7a0_S0* p1 = &static_cast<Unk_b7d7a0_S0*>(reinterpret_cast<void*>(v0))[v1];
        p1_->field_0 = 0;
        p1->field_0 = v6;
        *reinterpret_cast<Unk_Block<0x18>*>(reinterpret_cast<u8*>(p1) + 0x8) =
            *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_8);
        u64 v7 = r0->field_80;
        r0->field_80 = v7 - 1;
        u64 v8 = self->field_48;
        self->field_48 = v8 + 1;
        return;
    }
    u64 v9 = self->field_8;
    if (v9 - v2 < v1 + 1 - v2) {
        abort();
    }
    u64 v10 = Unk_Grow(v2);
    u64 v11 = v10 > v9 ? v9 : v10;
    u64 v12 = v1 + 1 > v11 ? v1 + 1 : v11;
    if (v9 < v12) {
        abort();
    }
    Unk_b7d7a0_Self_0* p2 = self->field_0;
    void* p3 = reinterpret_cast<void*>(v0 + (v1 << 5));
    void* r1 = p2->vf2(v12 << 5, 8);
    Unk_b7d8f0(self, r1, v12, p3, 1, p1_);
}

// 0x7100b7e710
void Unk_b7e710(void* a0, void* a1) {
    Unk_b7e710_Self* self = static_cast<Unk_b7e710_Self*>(a0);
    Unk_b7e710_Arg1* p1_ = static_cast<Unk_b7e710_Arg1*>(a1);
    u64 v0 = self->field_40;
    u64 v1 = self->field_48;
    u64 v2 = self->field_50;
    if (v1 < v2) {
        Unk_b7e710_Self_0* p0 = self->field_0;
        u32 v3 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v3});
        u64 v4 = r0->field_80;
        if (v4 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v4] = reinterpret_cast<u64>(p0);
        u64 v5 = r0->field_80;
        r0->field_80 = v5 + 1;
        u64 v6 = p1_->field_0;
        Unk_b7e710_S0* p1 = &static_cast<Unk_b7e710_S0*>(reinterpret_cast<void*>(v0))[v1];
        p1_->field_0 = 0;
        p1->field_0 = v6;
        *reinterpret_cast<Unk_Block<0x18>*>(reinterpret_cast<u8*>(p1) + 0x8) =
            *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_8);
        u64 v7 = r0->field_80;
        r0->field_80 = v7 - 1;
        u64 v8 = self->field_48;
        self->field_48 = v8 + 1;
        return;
    }
    u64 v9 = self->field_8;
    if (v9 - v2 < v1 + 1 - v2) {
        abort();
    }
    u64 v10 = Unk_Grow(v2);
    u64 v11 = v10 > v9 ? v9 : v10;
    u64 v12 = v1 + 1 > v11 ? v1 + 1 : v11;
    if (v9 < v12) {
        abort();
    }
    Unk_b7e710_Self_0* p2 = self->field_0;
    void* p3 = reinterpret_cast<void*>(v0 + (v1 << 5));
    void* r1 = p2->vf2(v12 << 5, 8);
    Unk_b7e860(self, r1, v12, p3, 1, p1_);
}
