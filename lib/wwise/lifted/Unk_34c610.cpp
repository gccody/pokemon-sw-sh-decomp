// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2383d28_Owner;
struct Unk_2383d28_T;
struct Unk_379440_T;
struct Unk_379b60_A;
struct Unk_38a390;
struct Unk_Indexed;
template <typename> struct Unk_379b60_Ref;
namespace nn { namespace os { enum EventClearMode : s32; } }
namespace nn { namespace os { struct EventType; } }
namespace nn { namespace os { struct MutexType; } }
struct Unk_3045e0_Result {
    u8 _0[0x30];
    u8 field_30[0x78];
    u64 field_a8;
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_b0, 0xb0);
struct Unk_237fb88 {
    virtual ~Unk_237fb88();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_237fb88() {}
};
struct Unk_34cce0_Self_a8;
struct Unk_2380db0 {
    Unk_2380db0();
    u8 _0[0x30];
    void* field_30;
    u64 field_38;
    void* field_40;
    u64 field_48;
    void* field_50;
    u64 field_58;
    void* field_60;
    u64 field_68;
    void* field_70;
    u64 field_78;
    void* field_80;
    u64 field_88;
    void* field_90;
    u64 field_98;
    u8 _a0[0x8];
    Unk_34cce0_Self_a8* field_a8;
    u32 field_b0;
    u32 field_b4;
};
PKMN_OFFSET_ASSERT(Unk_2380db0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2380db0, field_b4, 0xb4);
struct Unk_34cce0_Self_a8 {
    u8 _0[0x18];
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_34cce0_Self_a8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_34cce0_Self_a8, field_20, 0x20);
struct Unk_34d020_Self {
    u64 field_0;
    u64 field_8;
    u8 field_10[0x20];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_34d020_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34d020_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34d020_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34d020_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_34d020_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_34d020_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_34d020_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_34d020_Self, field_50, 0x50);
struct Unk_34d070_Self {
    void* field_0;
    u32 field_8;
    u32 field_c;
    u8 field_10[0x20];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_34d070_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34d070_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34d070_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_34d070_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34d070_Self, field_30, 0x30);
struct Unk_34dc50_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 _18[0x20];
    u32 field_38;
    u16 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_34dc50_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_34dc50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_34dc50_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34dc50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_34dc50_Self, field_3c, 0x3c);
struct Unk_34e6e0_Self {
    u8 _0[0x50];
    u8 field_50[0xe0];
    void* field_130;
    u32 field_138;
    u32 field_13c;
};
PKMN_OFFSET_ASSERT(Unk_34e6e0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_34e6e0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_34e6e0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_34e6e0_Self, field_13c, 0x13c);
template <> struct Unk_379b60_Ref<Unk_379b60_A> {
    void Clear();
};
struct Unk_237ff18 {
    virtual ~Unk_237ff18();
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
    Unk_237ff18() {}
};
struct Unk_34e740_Self {
    u8 _0[0x50];
    u8 field_50[0xe0];
    void* field_130;
    u32 field_138;
    u32 field_13c;
};
PKMN_OFFSET_ASSERT(Unk_34e740_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_34e740_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_34e740_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_34e740_Self, field_13c, 0x13c);
struct Unk_34f240_Self;
struct Unk_34f240_Self_148_70 {
    u8 _0[0x10];
    Unk_34f240_Self* field_10;
};
PKMN_OFFSET_ASSERT(Unk_34f240_Self_148_70, field_10, 0x10);
struct Unk_34f240_Self_148;
struct Unk_34f240_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual u64 vf5();
    virtual bool vf6();
    u8 _8[0x40];
    Unk_34f240_Self* field_48;
    u8 _50[0xf8];
    Unk_34f240_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_34f240_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_34f240_Self, field_148, 0x148);
struct Unk_34f240_Self_148 {
    u8 _0[0x70];
    Unk_34f240_Self_148_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_34f240_Self_148, field_70, 0x70);
struct Unk_34f4d0_Self_148 {
    u8 _0[0x10];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_34f4d0_Self_148, field_10, 0x10);
struct Unk_34f4d0_Self {
    u8 _0[0x148];
    Unk_34f4d0_Self_148* field_148;
};
PKMN_OFFSET_ASSERT(Unk_34f4d0_Self, field_148, 0x148);
struct Unk_34f510_Self {
    u8 _0[0x50];
    void* field_50;
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_34f510_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_34f510_Self, field_58, 0x58);
struct Unk_34fba0_Self_148 {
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
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual u64 vf33();
};
struct Unk_34fba0_Self {
    u8 _0[0x148];
    Unk_34fba0_Self_148* field_148;
    u8 _150[0x5];
    u8 field_155;
};
PKMN_OFFSET_ASSERT(Unk_34fba0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_34fba0_Self, field_155, 0x155);
struct Unk_3514e0_Self {
    u8 _0[0x148];
    void* field_148;
    u8 _150[0x5];
    u8 field_155;
};
PKMN_OFFSET_ASSERT(Unk_3514e0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_3514e0_Self, field_155, 0x155);
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_363510(Unk_Indexed*, u32) __asm__("_ZN11Unk_2380db0C2Ej");
extern "C" void* memset(void*, int, unsigned long);
void Unk_34c690(void*);
extern u32 Unk_237e820;
void Unk_3047c0(s32, void*);
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}
namespace nn { namespace os { void InitializeEvent(nn::os::EventType*, bool, nn::os::EventClearMode); }}
namespace nn { namespace os { void FinalizeEvent(nn::os::EventType*); }}
namespace nn { namespace os { void FinalizeMutex(nn::os::MutexType*); }}
void Unk_3a44a0(void*);
void Unk_3a4560(Unk_2383d28_T*, Unk_2383d28_Owner*, u64*, bool);
void Unk_38a390_set(Unk_38a390*, u32);
void* Unk_379760(Unk_379440_T*, u32);
u64 Unk_382ce0(void*);

// 0x710034c610
Unk_3045e0_Result* Unk_34c610(u32 a0) {
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_237e820, 0xb8);
    if (r0 != nullptr) {
        Unk_363510(reinterpret_cast<Unk_Indexed*>(r0), a0);
        new (r0) Unk_237fb88;
        memset(r0->field_30, 0, 0x70);
        r0->field_a8 = 0;
        r0->field_b0 = 0;
        Unk_34c690(r0);
        return r0;
    }
    return r0;
}

// 0x710034cce0
void Unk_34cce0(void* a0) {
    new (a0) Unk_237fb88;
    Unk_34cce0_Self_a8* p0 = static_cast<Unk_2380db0*>(a0)->field_a8;
    Unk_34cce0_Self_a8* p4;
    if (static_cast<Unk_2380db0*>(a0)->field_b0 != 0) {
        Unk_34cce0_Self_a8* p1 = p0;
        Unk_34cce0_Self_a8* p3;
        do {
            void* p2 = p1->field_18;
            if (p2 != nullptr) {
                Unk_3047c0(Unk_237e820, p2);
                p1->field_18 = nullptr;
            }
            p1->field_20 = 0;
            p3 = static_cast<Unk_2380db0*>(a0)->field_a8;
            p1 = p1 + 1;
        } while (p1 != &p3[static_cast<Unk_2380db0*>(a0)->field_b0]);
        p4 = p3;
    } else {
        p4 = p0;
    }
    static_cast<Unk_2380db0*>(a0)->field_b0 = 0;
    if (p4 != nullptr) {
        static_cast<Unk_2380db0*>(a0)->field_b0 = 0;
        Unk_3047c0(Unk_237e820, p4);
        static_cast<Unk_2380db0*>(a0)->field_a8 = nullptr;
        static_cast<Unk_2380db0*>(a0)->field_b4 = 0;
    }
    void* p5 = static_cast<Unk_2380db0*>(a0)->field_30;
    if (p5 != nullptr) {
        Unk_3047c0(Unk_237e820, p5);
        static_cast<Unk_2380db0*>(a0)->field_30 = nullptr;
    }
    void* p6 = static_cast<Unk_2380db0*>(a0)->field_40;
    static_cast<Unk_2380db0*>(a0)->field_38 = 0;
    if (p6 != nullptr) {
        Unk_3047c0(Unk_237e820, p6);
        static_cast<Unk_2380db0*>(a0)->field_40 = nullptr;
    }
    void* p7 = static_cast<Unk_2380db0*>(a0)->field_50;
    static_cast<Unk_2380db0*>(a0)->field_48 = 0;
    if (p7 != nullptr) {
        Unk_3047c0(Unk_237e820, p7);
        static_cast<Unk_2380db0*>(a0)->field_50 = nullptr;
    }
    void* p8 = static_cast<Unk_2380db0*>(a0)->field_60;
    static_cast<Unk_2380db0*>(a0)->field_58 = 0;
    if (p8 != nullptr) {
        Unk_3047c0(Unk_237e820, p8);
        static_cast<Unk_2380db0*>(a0)->field_60 = nullptr;
    }
    void* p9 = static_cast<Unk_2380db0*>(a0)->field_70;
    static_cast<Unk_2380db0*>(a0)->field_68 = 0;
    if (p9 != nullptr) {
        Unk_3047c0(Unk_237e820, p9);
        static_cast<Unk_2380db0*>(a0)->field_70 = nullptr;
    }
    void* p10 = static_cast<Unk_2380db0*>(a0)->field_80;
    static_cast<Unk_2380db0*>(a0)->field_78 = 0;
    if (p10 != nullptr) {
        Unk_3047c0(Unk_237e820, p10);
        static_cast<Unk_2380db0*>(a0)->field_80 = nullptr;
    }
    void* p11 = static_cast<Unk_2380db0*>(a0)->field_90;
    static_cast<Unk_2380db0*>(a0)->field_88 = 0;
    if (p11 != nullptr) {
        Unk_3047c0(Unk_237e820, p11);
        static_cast<Unk_2380db0*>(a0)->field_90 = nullptr;
    }
    static_cast<Unk_2380db0*>(a0)->field_98 = 0;
    new (a0) Unk_2380db0();
}

// 0x710034d020
void Unk_34d020(void* a0) {
    Unk_34d020_Self* self = static_cast<Unk_34d020_Self*>(a0);
    self->field_0 = 0;
    self->field_8 = 0;
    nn::os::InitializeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_10), true, 0);
    self->field_30 = 0;
    self->field_48 = 0;
    self->field_50 = 0;
    self->field_38 = 0;
    self->field_40 = 0;
    nn::os::InitializeEvent(reinterpret_cast<nn::os::EventType*>(&self->field_30), false, static_cast<nn::os::EventClearMode>(0));
}

// 0x710034d070
void Unk_34d070(void* a0) {
    Unk_34d070_Self* self = static_cast<Unk_34d070_Self*>(a0);
    void* p0 = self->field_0;
    if (p0 != nullptr) {
        self->field_8 = 0;
        Unk_3047c0(Unk_237e820, p0);
        self->field_0 = nullptr;
        self->field_c = 0;
    }
    nn::os::FinalizeEvent(reinterpret_cast<nn::os::EventType*>(self->field_30));
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_10));
}

// 0x710034dc50
u32 Unk_34dc50(void* a0) {
    Unk_34dc50_Self* self = static_cast<Unk_34dc50_Self*>(a0);
    if (*reinterpret_cast<u8*>(reinterpret_cast<u8*>(self) + 0x3d) != 0) {
        return 2;
    }
    self->field_10 = 0;
    self->field_38 = 0x4483126f;
    self->field_0 = 0;
    self->field_8 = 0;
    self->field_3c = 0x132;
    return 1;
}

// 0x710034e6e0
void Unk_34e6e0(void* a0) {
    Unk_34e6e0_Self* self = static_cast<Unk_34e6e0_Self*>(a0);
    void* p0 = self->field_130;
    new (self) Unk_237ff18;
    if (p0 != nullptr) {
        self->field_138 = 0;
        Unk_3047c0(Unk_237e820, p0);
        self->field_130 = nullptr;
        self->field_13c = 0;
    }
    reinterpret_cast<Unk_379b60_Ref<Unk_379b60_A>*>(self->field_50)->Clear();
    Unk_3a44a0(self);
}

// 0x710034e740
void Unk_34e740(void* a0) {
    Unk_34e740_Self* self = static_cast<Unk_34e740_Self*>(a0);
    void* p0 = self->field_130;
    new (self) Unk_237ff18;
    if (p0 != nullptr) {
        self->field_138 = 0;
        Unk_3047c0(Unk_237e820, p0);
        self->field_130 = nullptr;
        self->field_13c = 0;
    }
    reinterpret_cast<Unk_379b60_Ref<Unk_379b60_A>*>(self->field_50)->Clear();
    Unk_3a44a0(self);
    operator delete(self);
}

// 0x710034f240
bool Unk_34f240(void* a0) {
    Unk_34f240_Self* self = static_cast<Unk_34f240_Self*>(a0);
    Unk_34f240_Self_148_70* p0 = self->field_148->field_70;
    if (p0 != nullptr) {
        Unk_34f240_Self* p1 = p0->field_10;
        if (p1 != nullptr) {
            self->field_48 = p1;
            p0->field_10 = self;
        } else {
            p0->field_10 = self;
            self->field_48 = nullptr;
        }
    }
    Unk_34f240_Self_148* p2 = self->field_148;
    u64 l0;
    l0 = self->vf5();
    Unk_3a4560(reinterpret_cast<Unk_2383d28_T*>(self), reinterpret_cast<Unk_2383d28_Owner*>(p2), &l0, self->vf6());
    return true;
}

// 0x710034f4d0
void Unk_34f4d0(void* a0, void* a1) {
    Unk_34f4d0_Self* self = static_cast<Unk_34f4d0_Self*>(a0);
    Unk_38a390_set(static_cast<Unk_38a390*>(a1), self->field_148->field_10);
}

// 0x710034f510
void* Unk_34f510(void* a0) {
    Unk_34f510_Self* self = static_cast<Unk_34f510_Self*>(a0);
    void* p0 = self->field_50;
    if (p0 != nullptr) {
        return Unk_379760(static_cast<Unk_379440_T*>(p0), 0);
    }
    self->field_58 = 0;
    return p0;
}

// 0x710034fba0
u64 Unk_34fba0(void* a0) {
    Unk_34fba0_Self* self = static_cast<Unk_34fba0_Self*>(a0);
    if (self->field_155 & 8) {
        return 0;
    }
    return self->field_148->vf33();
}

// 0x71003514e0
u64 Unk_3514e0(void* a0) {
    Unk_3514e0_Self* self = static_cast<Unk_3514e0_Self*>(a0);
    if (self->field_155 & 8) {
        return 0;
    }
    return Unk_382ce0(self->field_148);
}
