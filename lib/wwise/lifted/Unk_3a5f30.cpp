// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_3c0e30_Alloc;
struct Unk_3c0e30_T;
namespace nn { namespace audio { struct AudioOut; } }
namespace nn { namespace mem { struct StandardAllocator; } }
struct Unk_2382fa0_0 {
    virtual ~Unk_2382fa0_0() {}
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
};
struct Unk_2382fa0 : Unk_2382fa0_0 {
    ~Unk_2382fa0();
    u8 _8[0x1a8];
    u8 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_2382fa0, field_1b0, 0x1b0);
struct nn::mem::StandardAllocator {
    void Finalize();
};
struct Unk_3a6510_Self {
    u8 _0[0x40];
    u8 field_40[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a6510_Self, field_40, 0x40);
struct Unk_2383048_0 {
    virtual ~Unk_2383048_0() {}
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
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    u8 _8[0x10];
};
struct Unk_2383048_18 {
    virtual ~Unk_2383048_18() {}
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
    virtual void vf18_14();
    virtual void vf18_15();
    virtual void vf18_16();
    u8 _20[0x10];
};
struct Unk_2383048_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_2383048 : Unk_2383048_0, Unk_2383048_18, Unk_2383048_30 {
    ~Unk_2383048();
    u8 _38[0x80];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2383048, field_b8, 0xb8);
struct Unk_3a6cb0_Self_70;
struct Unk_3a6cb0_Self {
    u8 _0[0x70];
    Unk_3a6cb0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_3a6cb0_Self, field_70, 0x70);
struct Unk_3a6cb0_Self_70 {
    u8 _0[0x90];
    s16 field_90;
};
PKMN_OFFSET_ASSERT(Unk_3a6cb0_Self_70, field_90, 0x90);
struct Unk_2381d78_0 {
    virtual ~Unk_2381d78_0();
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
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    u8 _8[0x10];
};
struct Unk_2381d78_18 {
    virtual void vf18_0();
    virtual void vf18_1();
    virtual void vf18_2();
    virtual void vf18_3();
    virtual void vf18_4();
    virtual void vf18_5();
    virtual void vf18_6();
    virtual void vf18_7();
    virtual void vf18_8();
    virtual void vf18_9();
    virtual void vf18_10();
    virtual void vf18_11();
    virtual void vf18_12();
    virtual void vf18_13();
    virtual void vf18_14();
    virtual void vf18_15();
    virtual void vf18_16();
    u8 _20[0x10];
};
struct Unk_2381d78_30 {
    virtual void vf30_0();
    virtual void vf30_1();
    virtual void vf30_2();
};
struct Unk_2381d78 : Unk_2381d78_0, Unk_2381d78_18, Unk_2381d78_30 {
    ~Unk_2381d78();
    Unk_2381d78(u32);
};
struct Unk_2383368 : Unk_2381d78 {
    ~Unk_2383368();
    Unk_2383368(u32);
};
struct Unk_3a7790_Self_70;
struct Unk_3a7790_Self {
    u8 _0[0x70];
    Unk_3a7790_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_3a7790_Self, field_70, 0x70);
struct Unk_3a7790_Self_70_10;
struct Unk_3a7790_Self_70 {
    u8 _0[0x10];
    Unk_3a7790_Self_70_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a7790_Self_70, field_10, 0x10);
struct Unk_3a7790_Self_70_10 {
    u8 _0[0x48];
    Unk_3a7790_Self_70_10* field_48;
};
PKMN_OFFSET_ASSERT(Unk_3a7790_Self_70_10, field_48, 0x48);
struct Unk_3a77d0_Self_70;
struct Unk_3a77d0_Self {
    u8 _0[0x70];
    Unk_3a77d0_Self_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_3a77d0_Self, field_70, 0x70);
struct Unk_3a77d0_Self_70_10;
struct Unk_3a77d0_Self_70 {
    u8 _0[0x10];
    Unk_3a77d0_Self_70_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a77d0_Self_70, field_10, 0x10);
struct Unk_3a77d0_Self_70_10 {
    u8 _0[0x48];
    Unk_3a77d0_Self_70_10* field_48;
};
PKMN_OFFSET_ASSERT(Unk_3a77d0_Self_70_10, field_48, 0x48);
struct Unk_3a7dc0_Self {
    u64 field_0;
    u64 field_8;
    void* field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a7dc0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a7dc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a7dc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a7dc0_Self, field_18, 0x18);
struct Unk_3a7f50_Self {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_3a7f50_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a7f50_Self, field_10, 0x10);
struct Unk_3045e0_Result {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3045e0_Result, field_18, 0x18);
struct Unk_3a7fb0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_3a7fb0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3a7fb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3a7fb0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3a7fb0_Self, field_18, 0x18);
struct Unk_2380d00_Data {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*);
};
struct Unk_2380db0 {
    Unk_2380db0();
    u8 _0[0x18];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_2380db0, field_18, 0x18);
struct Unk_2383688 {
    virtual ~Unk_2383688();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_2383688() {}
};
struct Unk_23836c0 {
    virtual ~Unk_23836c0();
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
    Unk_23836c0();
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_23836c0, field_8, 0x8);
struct Unk_3b23b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u32);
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
    virtual u64* vf16();
};
struct Unk_3b42a0_Self_0;
struct Unk_3b42a0_Self {
    Unk_3b42a0_Self_0* field_0;
    Unk_3b42a0_Self_0* field_8;
    Unk_3b42a0_Self_0* field_10;
    Unk_3b42a0_Self_0* field_18;
    u32 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_3b42a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b42a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3b42a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3b42a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3b42a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3b42a0_Self, field_24, 0x24);
struct Unk_3b42a0_Self_0 {
    Unk_3b42a0_Self_0* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_3b42a0_Self_0, field_0, 0x0);
namespace nn { namespace audio { u32 StartAudioOut(nn::audio::AudioOut*); }}
void Unk_3a7bb0(void*);
void Unk_3a7300(void*);
void Unk_3a6ce0(void*, void*);
void Unk_3a7340(void*, void*);
void Unk_34fa00(void*, bool);
void Unk_38e860(void*);
void Unk_3047c0(s32, void*);
extern u32 Unk_237e820;
struct Unk_2383b58;
struct Unk_3496f0_Prep;
u32 Unk_349210(Unk_2383b58*, Unk_3496f0_Prep*);
extern Unk_2383b58* Unk_24bbbe0;
Unk_3045e0_Result* Unk_3045e0(s32, u64);
void Unk_3c0fb0(Unk_3c0e30_T*, Unk_3c0e30_Alloc*);
extern Unk_2380d00_Data Unk_2380d00;

// 0x71003a5f30
Unk_2382fa0::~Unk_2382fa0() {
    if (field_1b0 == 0) {
        return;
    }
    reinterpret_cast<nn::mem::StandardAllocator*>(&field_1b0)->Finalize();
}

// 0x71003a6510
u32 Unk_3a6510(void* a0) {
    Unk_3a6510_Self* self = static_cast<Unk_3a6510_Self*>(a0);
    return nn::audio::StartAudioOut(reinterpret_cast<nn::audio::AudioOut*>(self->field_40)) != 0 ? 2 : 1;
}

// 0x71003a6880
Unk_2383048::~Unk_2383048() {
    Unk_3a7bb0(field_b8);
    Unk_3a7300(this);
}

// 0x71003a6cb0
void Unk_3a6cb0(void* a0, void* a1) {
    Unk_3a6cb0_Self* self = static_cast<Unk_3a6cb0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    Unk_3a6cb0_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    if (p0->field_90 < 1) {
        return;
    }
    if (*p1_ == 4) {
        Unk_3a6ce0(self, p1_);
        return;
    }
    Unk_3a7340(self, p1_);
}

// 0x71003a72c0
Unk_2383368::Unk_2383368(u32 a0) : Unk_2381d78(a0) {

}

// 0x71003a7790
void Unk_3a7790(void* a0, u32 a1) {
    Unk_3a7790_Self* self = static_cast<Unk_3a7790_Self*>(a0);
    Unk_3a7790_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    Unk_3a7790_Self_70_10* p1 = p0->field_10;
    if (p1 == nullptr) {
        return;
    }
    Unk_3a7790_Self_70_10* p2 = p1;
    do {
        Unk_34fa00(p2, a1 & 1);
        Unk_3a7790_Self_70_10* p3 = p2->field_48;
        p2 = p3;
    } while (p2 != nullptr);
}

// 0x71003a77d0
void Unk_3a77d0(void* a0) {
    Unk_3a77d0_Self* self = static_cast<Unk_3a77d0_Self*>(a0);
    Unk_3a77d0_Self_70* p0 = self->field_70;
    if (p0 == nullptr) {
        return;
    }
    Unk_3a77d0_Self_70_10* p1 = p0->field_10;
    Unk_3a77d0_Self_70_10* p2 = p1;
    for (;;) {
        if (p2 == nullptr) {
            break;
        }
        Unk_38e860(reinterpret_cast<u8*>(p2) - 0x18);
        Unk_3a77d0_Self_70_10* p3 = p2->field_48;
        p2 = p3;
    }
}

// 0x71003a7dc0
void Unk_3a7dc0(void* a0, u32 a1, u64 a2, u64 a3, u64 a4) {
    Unk_3a7dc0_Self* self = static_cast<Unk_3a7dc0_Self*>(a0);
    if ((*reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xc) & 0x7c) == 4) {
        void* p0 = self->field_10;
        if (p0 != nullptr) {
            Unk_3047c0(Unk_237e820, p0);
            self->field_10 = nullptr;
        }
    }
    self->field_18 = a1;
    self->field_10 = reinterpret_cast<void*>(a2);
    self->field_8 = a4;
    self->field_0 = a3;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0xc) = static_cast<u32>(a4 >> 0x20) | 0x80;
}

// 0x71003a7f50
u32 Unk_3a7f50(void* a0) {
    Unk_3a7f50_Self* self = static_cast<Unk_3a7f50_Self*>(a0);
    if (self->field_8 == 0) {
        return 1;
    }
    if (self->field_10 != 0) {
        return 1;
    }
    return Unk_349210(Unk_24bbbe0, reinterpret_cast<Unk_3496f0_Prep*>(self));
}

// 0x71003a7fb0
void Unk_3a7fb0(void* a0) {
    Unk_3a7fb0_Self* self = static_cast<Unk_3a7fb0_Self*>(a0);
    Unk_3045e0_Result* r0 = Unk_3045e0(Unk_237e820, 0x20);
    if (r0 == nullptr) {
        return;
    }
    r0->field_18 = static_cast<u32>(-1);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x4) = 0xffffffff;
    r0->field_10 = 0;
    r0->field_0 = 0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(r0) + 0xc) &= 0xf800;
    *reinterpret_cast<u64*>(r0) = self->field_0;
    r0->field_8 = self->field_8;
    r0->field_10 = self->field_10;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) + 0x18) = self->field_18;
}

// 0x71003a86a0
void Unk_3a86a0(u64 a0, void* a1) {
    void** p1_ = static_cast<void**>(a1);
    if ((a0 & 0xff9c0000) != 0) {
        void* p0 = *p1_;
        Unk_3c0fb0(static_cast<Unk_3c0e30_T*>(p0), reinterpret_cast<Unk_3c0e30_Alloc*>(&Unk_2380d00));
        (&Unk_2380d00)->vf3(p0);
        return;
    }
    Unk_3047c0(Unk_237e820, *p1_);
}

// 0x71003b18f0
void Unk_3b18f0(void* a0) {
    void* p0 = static_cast<Unk_2380db0*>(a0)->field_18;
    new (a0) Unk_2383688;
    if (p0 != nullptr) {
        Unk_3047c0(Unk_237e820, p0);
    }
    static_cast<Unk_2380db0*>(a0)->field_18 = nullptr;
    new (a0) Unk_2380db0();
    operator delete(a0);
}

// 0x71003b1ca0
Unk_23836c0::Unk_23836c0() {
    field_8 = 1;
}

// 0x71003b23b0
bool Unk_3b23b0(void* a0, u32 a1) {
    Unk_3b23b0_Self* self = static_cast<Unk_3b23b0_Self*>(a0);
    u64* r0 = self->vf16();
    if (r0 == nullptr) {
        return false;
    }
    if (*r0 == 0) {
        return false;
    }
    return self->vf5(a1);
}

// 0x71003b42a0
void Unk_3b42a0(void* a0) {
    Unk_3b42a0_Self* self = static_cast<Unk_3b42a0_Self*>(a0);
    Unk_3b42a0_Self_0* p0 = self->field_0;
    if (p0 != nullptr) {
        Unk_3b42a0_Self_0* p1 = p0;
        do {
            self->field_0 = p1->field_0;
            if (self->field_8 == p1) {
                self->field_8 = nullptr;
            }
            Unk_3b42a0_Self_0* p2 = self->field_18;
            if (p2 <= p1 && &p2[self->field_20] > p1) {
                p1->field_0 = self->field_10;
                self->field_10 = p1;
            } else {
                Unk_3047c0(Unk_237e820, p1);
            }
            u32 v0 = self->field_24;
            Unk_3b42a0_Self_0* p3 = self->field_0;
            self->field_24 = v0 - 1;
            p1 = p3;
        } while (p1 != nullptr);
    }
    Unk_3b42a0_Self_0* p4 = self->field_10;
    if (p4 != nullptr) {
        Unk_3b42a0_Self_0* p5 = p4;
        do {
            Unk_3b42a0_Self_0* p6 = self->field_18;
            Unk_3b42a0_Self_0* p7 = p5->field_0;
            if (p6 > p5 || &p6[self->field_20] <= p5) {
                Unk_3047c0(Unk_237e820, p5);
            }
            p5 = p7;
        } while (p5 != nullptr);
    }
    Unk_3b42a0_Self_0* p8 = self->field_18;
    if (p8 != nullptr) {
        Unk_3047c0(Unk_237e820, p8);
        self->field_18 = nullptr;
    }
    self->field_20 = 0;
    self->field_0 = nullptr;
    self->field_8 = nullptr;
    self->field_10 = nullptr;
}
