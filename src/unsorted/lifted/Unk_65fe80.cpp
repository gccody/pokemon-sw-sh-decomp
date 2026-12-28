// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_672a50_Stack;
#include <new>

namespace nn {
namespace audio {
struct AudioOut;
}
}  // namespace nn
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
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_65fe80_Self {
    u32 _0[0x29];
    u8 field_a4[0xc];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_65fe80_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_65fe80_Self, field_b0, 0xb0);
struct Unk_6606c0_Self_58;
struct Unk_6606c0_Self_68;
struct Unk_6606c0_Self_80;
struct Unk_6606c0_Self_88;
struct Unk_6606c0_Self_a8;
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
    Unk_6606c0_Self_58* field_58;
    void* field_60;
    Unk_6606c0_Self_68* field_68;
    u64 field_70;
    u64 field_78;
    Unk_6606c0_Self_80* field_80;
    Unk_6606c0_Self_88* field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    Unk_6606c0_Self_a8* field_a8;
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
struct Unk_239fa10 : Unk_239a418 {
    ~Unk_239fa10();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_6606c0_Self_a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_6606c0_Self_80 {
    virtual void vf0();
};
struct Unk_6606c0_Self_88 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6606c0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_6606c0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6606c0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6606c0_Self_58, field_48, 0x48);
struct Unk_667220_Self_2c0;
struct Unk_667220_Self {
    u8 _0[0x11];
    u8 field_11;
    u8 _12[0xbe];
    u8 field_d0[0x190];
    u64 field_260;
    u64 field_268;
    u64 field_270;
    u64 field_278;
    u64 field_280;
    u64 field_288;
    u64 field_290;
    u64 field_298;
    u64 field_2a0;
    u8 _2a8[0x18];
    Unk_667220_Self_2c0* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_667220_Self, field_2c0, 0x2c0);
struct Unk_667220_Self_2c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_669170_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_669170_Return {
    Unk_669170_Return() {}
    Unk_669170_Return(const Unk_669170_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_669170_Return, field_0, 0x0);
struct Unk_669170_Arg1_20;
struct Unk_669170_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_669170_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_669170_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_669170_Arg1, field_20, 0x20);
struct Unk_669170_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_669170_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_669170_Self, field_10, 0x10);
struct Unk_669170_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_669170_Arg1_20, field_48, 0x48);
struct Unk_669170_S0 {
    u64 _0[0x1];
};
struct Unk_671ad0_Self {
    u32 _0[0x7f];
    u8 field_1fc[0x8];
};
PKMN_OFFSET_ASSERT(Unk_671ad0_Self, field_1fc, 0x1fc);
struct Unk_672350_Self_58;
struct Unk_672350_Self_68;
struct Unk_672350_Self_88;
struct Unk_672350_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_672350_Self_88, field_48, 0x48);
struct Unk_672350_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_672350_Self_68, field_48, 0x48);
struct Unk_672350_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_672350_Self_58, field_48, 0x48);
struct Unk_672f70_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_672f70_Self {
    Unk_672f70_Self_0* field_0;
    u64 field_8;
    u8 _10[0x30];
    void* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_672f70_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_672f70_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_672f70_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_672f70_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_672f70_Self, field_50, 0x50);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_6607b0(void*);
void Unk_660cc0(void*);
namespace nn {
namespace audio {
void CloseAudioOut(nn::audio::AudioOut*);
}
}  // namespace nn
void* Unk_68ca30(void*, void*, void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_6730b0(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;
inline Unk_239a418::~Unk_239a418() {
    Unk_6606c0_Self_58* p0 = static_cast<Unk_239fa10*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_6606c0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_239fa10*>(this)->field_58 = nullptr;
}

// 0x710065fe80
bool Unk_65fe80(u64 a0, u64 a1) {
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&reinterpret_cast<Unk_65fe80_Self*>(a0)->field_b0, &c0,
                                          r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = reinterpret_cast<Unk_65fe80_Self*>(a0)->field_a4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(
                reinterpret_cast<Unk_65fe80_Self*>(a0)->field_a4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&reinterpret_cast<Unk_65fe80_Self*>(a0)->field_b0,
                                             &c1, r0, false, __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = reinterpret_cast<Unk_65fe80_Self*>(a0)->field_a4;
    }
    __atomic_exchange_n(&*&reinterpret_cast<Unk_65fe80_Self*>(a0)->field_b0, 0, __ATOMIC_RELEASE);
    u32 v0 = a0 == a1;
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
    return v0 != 0;
}

// 0x71006606c0
Unk_239fa10::~Unk_239fa10() {
    Unk_6607b0(this);
    u64 v0 = field_a0;
    field_a0 = 0;
    if (v0 != 0) {
        field_a8->vf3(v0, field_b0, field_b8);
    }
    Unk_6606c0_Self_80* p1 = field_80;
    field_80 = nullptr;
    if (p1 != nullptr) {
        p1->vf0();
        field_88->vf3(p1, field_90, field_98);
    }
    void* p2 = field_60;
    field_60 = nullptr;
    if (p2 != nullptr) {
        Unk_660cc0(p2);
        field_68->vf3(p2, field_70, field_78);
    }
}

// 0x7100667220
bool Unk_667220(void* a0) {
    Unk_667220_Self* self = static_cast<Unk_667220_Self*>(a0);
    if (self->field_11 != 0) {
        nn::audio::CloseAudioOut(reinterpret_cast<nn::audio::AudioOut*>(self->field_d0));
        self->field_11 = 0;
    }
    u64 v0 = self->field_280;
    if (v0 != 0) {
        self->field_2c0->vf3(v0, 0, 0);
        self->field_280 = 0;
    }
    u64 v1 = self->field_260;
    if (v1 != 0) {
        self->field_2c0->vf3(v1, 0, 0);
        self->field_260 = 0;
    }
    u64 v2 = self->field_288;
    if (v2 != 0) {
        self->field_2c0->vf3(v2, 0, 0);
        self->field_288 = 0;
    }
    u64 v3 = self->field_268;
    if (v3 != 0) {
        self->field_2c0->vf3(v3, 0, 0);
        self->field_268 = 0;
    }
    u64 v4 = self->field_290;
    if (v4 != 0) {
        self->field_2c0->vf3(v4, 0, 0);
        self->field_290 = 0;
    }
    u64 v5 = self->field_270;
    if (v5 != 0) {
        self->field_2c0->vf3(v5, 0, 0);
        self->field_270 = 0;
    }
    u64 v6 = self->field_298;
    if (v6 != 0) {
        self->field_2c0->vf3(v6, 0, 0);
        self->field_298 = 0;
    }
    u64 v7 = self->field_278;
    if (v7 != 0) {
        self->field_2c0->vf3(v7, 0, 0);
        self->field_278 = 0;
    }
    u64 v8 = self->field_2a0;
    if (v8 == 0) {
        return false;
    }
    self->field_2c0->vf3(v8, 0, 0);
    self->field_2a0 = 0;
    return false;
}

// 0x7100669170
Unk_669170_Return Unk_669170(void* a0, void* a1) {
    Unk_669170_Self* self = static_cast<Unk_669170_Self*>(a0);
    Unk_669170_Arg1* p1_ = static_cast<Unk_669170_Arg1*>(a1);
    Unk_669170_Return result;
    u64 v0 = p1_->field_8;
    Unk_669170_Arg1_20* p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_669170_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    if (v0 == 0x8e2374c57720c53e) {
        Unk_669170_S0 l2;
        u32 l0;
        l0 = 0x50;
        void* p1 = self->field_8;
        u64 l1;
        l1 = self->field_10;
        Unk_Retain(result.field_0, Unk_68ca30(&l2, p1, &l0, &l1));
    } else {
        result.field_0 = nullptr;
    }
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_669170_Arg1_20_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x7100671ad0
void Unk_671ad0(void* a0, void* a1) {
    Unk_671ad0_Self* self = static_cast<Unk_671ad0_Self*>(a0);
    *reinterpret_cast<Unk_Block<0x20>*>(self->field_1fc) = *static_cast<Unk_Block<0x20>*>(a1);
}

// 0x7100672f70
void Unk_672f70(Unk_672a50_Stack* a0, void* a1) {
    Unk_672f70_Self* self = reinterpret_cast<Unk_672f70_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    void* p0 = self->field_40;
    u64 v0 = self->field_48;
    u64 v1 = self->field_50;
    if (v0 < v1) {
        Unk_672f70_Self_0* p1 = self->field_0;
        u32 v2 = Unk_2771620;
        Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v2});
        u64 v3 = r0->field_80;
        if (v3 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r0)[v3] = reinterpret_cast<u64>(p1);
        u64 v4 = r0->field_80;
        r0->field_80 = v4 + 1;
        u64 v5 = *p1_;
        *p1_ = 0;
        static_cast<u64*>(p0)[v0] = v5;
        u64 v6 = r0->field_80;
        r0->field_80 = v6 - 1;
        u64 v7 = self->field_48;
        self->field_48 = v7 + 1;
        return;
    }
    u64 v8 = self->field_8;
    if (v8 - v1 < v0 + 1 - v1) {
        abort();
    }
    u64 v9 = Unk_Grow(v1);
    u64 v10 = v9 > v8 ? v8 : v9;
    u64 v11 = v0 + 1 > v10 ? v0 + 1 : v10;
    if (v8 < v11) {
        abort();
    }
    Unk_672f70_Self_0* p2 = self->field_0;
    void* p3 = reinterpret_cast<void*>(reinterpret_cast<u64>(p0) + (v0 << 3));
    void* r1 = p2->vf2(v11 << 3, 8);
    Unk_6730b0(self, r1, v11, p3, 1, p1_);
}
