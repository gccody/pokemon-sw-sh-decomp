// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_2399590;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_687f80_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687f80_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_687f80_Self_198;
struct Unk_687f80_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x168];
    void* field_178;
    u8 _180[0x18];
    Unk_687f80_Self_198* field_198;
};
PKMN_OFFSET_ASSERT(Unk_687f80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_687f80_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_687f80_Self, field_198, 0x198);
struct Unk_687f80_Return {
    Unk_687f80_Return() {}
    Unk_687f80_Return(const Unk_687f80_Return&);
    Unk_687f80_Self_198* field_0;
};
PKMN_OFFSET_ASSERT(Unk_687f80_Return, field_0, 0x0);
struct Unk_687f80_Local38_0;
struct Unk_24ba130_Data_0 {
    u64 _0[0x12];
    Unk_687f80_Local38_0* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba130_Data_0, field_90, 0x90);
struct Unk_687f80_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687f80_Local38_0, field_48, 0x48);
struct Unk_687f80_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_687f80_Self_198, field_48, 0x48);
struct Unk_687f80_S0 {
    u64 _0[0x1];
};
struct Unk_694ef0_Self {
    s32 field_0;
    s32 field_4;
    u8 _8[0x4];
    u32 field_c;
    u8 _10[0x100];
    u64 field_110;
    u64 field_118;
    u8 _120[0x4];
    u8 field_124[0xc];
    u64 field_130;
};
PKMN_OFFSET_ASSERT(Unk_694ef0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_694ef0_Self, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_694ef0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_694ef0_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_694ef0_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_694ef0_Self, field_124, 0x124);
PKMN_OFFSET_ASSERT(Unk_694ef0_Self, field_130, 0x130);
struct Unk_695150_Self {
    u64 _0[0xf];
    void* field_78;
    u8 _80[0x6f4];
    u8 field_774[0xc];
    u64 field_780;
    u8 _788[0x38];
    u64 field_7c0;
};
PKMN_OFFSET_ASSERT(Unk_695150_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_695150_Self, field_774, 0x774);
PKMN_OFFSET_ASSERT(Unk_695150_Self, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_695150_Self, field_7c0, 0x7c0);
struct Unk_695210_Arg1 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_695210_Arg1, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_695210_Arg1, field_158, 0x158);
struct Unk_695210_Self {
    u64 _0[0xe7];
    void* field_738;
};
PKMN_OFFSET_ASSERT(Unk_695210_Self, field_738, 0x738);
struct Unk_6952c0_Self_748;
struct Unk_6952c0_Self {
    u64 _0[0xe8];
    u8 field_740[0x8];
    Unk_6952c0_Self_748* field_748;
    Unk_6952c0_Self_748* field_750;
    u64 field_758;
    u8 _760[0x14];
    u8 field_774[0xc];
    u64 field_780;
};
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_774, 0x774);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self, field_780, 0x780);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_6952c0_Self_748 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_6952c0_Self_748, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self_748, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self_748, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self_748, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_6952c0_Self_748, field_20, 0x20);
struct Unk_6952c0_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_6952c0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6952c0_Arg1, field_20, 0x20);
struct Unk_695420_Self {
    u32 _0[0x1dd];
    u8 field_774[0xc];
    u64 field_780;
};
PKMN_OFFSET_ASSERT(Unk_695420_Self, field_774, 0x774);
PKMN_OFFSET_ASSERT(Unk_695420_Self, field_780, 0x780);
Unk_687f80_Self_198* Unk_688380(void*, void*, void*);
extern Unk_24ba130_Data_0* Unk_24ba130;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_17de830(void*, u32);
void Unk_5d2070(Unk_2399590*, Unk_2399590*, Unk_2399590*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_697090(void*, void*);
extern u32 Unk_2771620;
void Unk_17c1080(void*, u32);

// 0x7100687f80
Unk_687f80_Return Unk_687f80(void* a0) {
    Unk_687f80_Self* self = static_cast<Unk_687f80_Self*>(a0);
    Unk_687f80_Return result;
    void* p0 = self->field_178;
    void* p2;
    if (p0 == nullptr) {
        void* p1 = self->field_8;
        p2 = p1;
    } else {
        p2 = p0;
    }
    Unk_687f80_Local38_0* p3 = Unk_24ba130->field_90;
    Unk_687f80_S0 l1;
    Unk_687f80_Local38_0* l0;
    l0 = p3;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_687f80_Local38_0_48*>(&p3->field_48)->vf2();
    }
    Unk_687f80_Self_198* r0 = Unk_688380(&l1, p2, &l0);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_687f80_Self_198_48*>(&r0->field_48)->vf2();
    }
    Unk_687f80_Self_198* p4 = self->field_198;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_687f80_Self_198_48*>(&p4->field_48)->vf3();
        self->field_198 = nullptr;
    }
    self->field_198 = r0;
    Unk_687f80_Local38_0* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_687f80_Local38_0_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    Unk_687f80_Self_198* p6 = self->field_198;
    result.field_0 = p6;
    if (p6 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_687f80_Self_198_48*>(&p6->field_48)->vf2();
    return result;
}

// 0x7100694ef0
void Unk_694ef0(void* a0, void* a1) {
    Unk_694ef0_Self* self = static_cast<Unk_694ef0_Self*>(a0);
    s32* p1_ = static_cast<s32*>(a1);
    s32 v0 = *p1_;
    if (v0 < self->field_0) {
        return;
    }
    if (self->field_4 < v0) {
        return;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_130, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_124));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_130, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    s32 v1 = *p1_;
    if ((static_cast<u64>(1) << static_cast<u64>(v1) - self->field_0 & self->field_118) != 0) {
        u64 v2 = self->field_110;
        if (v2 >= 0x40) {
            abort();
        }
        reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x10)[v2] = v1;
        ++self->field_110;
        self->field_118 &= ~(static_cast<u64>(1) << static_cast<u64>(*p1_) - self->field_0);
        --self->field_c;
    }
    __atomic_exchange_n(&*&self->field_130, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_124));
}

// 0x7100695150
void Unk_695150(void* a0, u32 a1) {
    Unk_695150_Self* self = static_cast<Unk_695150_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_780, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_774));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_780, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_17de830(self->field_78, a1);
    if (a1 >= 0x40) {
        abort();
    }
    self->field_7c0 |= static_cast<u64>(1) << static_cast<s64>(static_cast<s32>(a1));
    __atomic_exchange_n(&*&self->field_780, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_774));
}

// 0x7100695210
void Unk_695210(void* a0, void* a1) {
    Unk_695210_Self* self = static_cast<Unk_695210_Self*>(a0);
    Unk_695210_Arg1* p1_ = static_cast<Unk_695210_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p1_->field_158, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = p1_->field_14c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p1_->field_14c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p1_->field_158, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = p1_->field_14c;
    }
    Unk_5d2070(reinterpret_cast<Unk_2399590*>(p1_), nullptr,
               static_cast<Unk_2399590*>(self->field_738));
    __atomic_exchange_n(&*&p1_->field_158, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
}

// 0x71006952c0
void Unk_6952c0(void* a0, void* a1) {
    Unk_6952c0_Self* self = static_cast<Unk_6952c0_Self*>(a0);
    Unk_6952c0_Arg1* p1_ = static_cast<Unk_6952c0_Arg1*>(a1);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_780, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_774));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_780, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_6952c0_Self_748* p0 = self->field_748;
    Unk_6952c0_Self_748* p1 = self->field_750;
    if (p0 != p1) {
        u64 v0 = self->field_758;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r1->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v2] = v0;
        u64 v3 = r1->field_80;
        r1->field_80 = v3 + 1;
        p0->field_10 = 0;
        p0->field_18 = 0;
        p0->field_0 = 0;
        p0->field_8 = 0;
        u64 v4 = p1_->field_10;
        if (v4 != 0) {
            reinterpret_cast<void (*)(void*, void*)>(v4)(p1_->field_20, p0->field_20);
            *reinterpret_cast<Unk_Block<0x20>*>(p0) = *reinterpret_cast<Unk_Block<0x20>*>(p1_);
        }
        u64 v5 = r1->field_80;
        r1->field_80 = v5 - 1;
        Unk_6952c0_Self_748* p2 = self->field_748;
        self->field_748 = p2 + 1;
    } else {
        Unk_697090(self->field_740, p1_);
    }
    __atomic_exchange_n(&*&self->field_780, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_774));
}

// 0x7100695420
void Unk_695420(u64 a0, void* a1, u32 a2) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_695420_Self*>(a0)->field_780, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = reinterpret_cast<Unk_695420_Self*>(a0)->field_774;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_695420_Self*>(a0)->field_774));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_695420_Self*>(a0)->field_780,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = reinterpret_cast<Unk_695420_Self*>(a0)->field_774;
    }
    Unk_17c1080(a1, a2);
    __atomic_exchange_n(&*&reinterpret_cast<Unk_695420_Self*>(a0)->field_780, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
}
