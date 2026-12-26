// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

#include "gflib3/Unk_5e2bc0.h"

struct Unk_239a418;
struct Unk_239a418_Handle;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
struct Unk_d0c0_String {
    Unk_d0c0_String(const Unk_d0c0_String&);
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
};
struct Unk_b790f0_Local38_0_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b790f0_Local38_0_308_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b790f0_Local38_0_308_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b790f0_Self {
    u64 _0[0x10];
    void* field_80;
    u64 field_88;
    u64 field_90;
    u8 _98[0x38];
    u32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_b790f0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_b790f0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_b790f0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b790f0_Self, field_d0, 0xd0);
struct Unk_b790f0_Local38_0_308;
struct Unk_23d08c0 {
    u64 _0[0x61];
    Unk_b790f0_Local38_0_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_23d08c0, field_308, 0x308);
struct Unk_b790f0_Local38_0_308_170;
struct Unk_b790f0_Local38_0_308_290;
struct Unk_b790f0_Local38_0_308 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x120];
    Unk_b790f0_Local38_0_308_170* field_170;
    u8 _178[0x118];
    Unk_b790f0_Local38_0_308_290* field_290;
};
PKMN_OFFSET_ASSERT(Unk_b790f0_Local38_0_308, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b790f0_Local38_0_308, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_b790f0_Local38_0_308, field_290, 0x290);
struct Unk_b790f0_Local38_0_308_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b790f0_Local38_0_308_290, field_48, 0x48);
struct Unk_b790f0_Local38_0_308_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b790f0_Local38_0_308_170, field_48, 0x48);
struct Unk_b7a790_Self_8;
struct Unk_b7a790_Self_118;
struct Unk_b7a790_Self_228;
struct Unk_b7a790_Self_338;
struct Unk_b7a790_Self {
    u64 _0[0x1];
    Unk_b7a790_Self_8* field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x60];
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x60];
    u8 field_110[0x8];
    Unk_b7a790_Self_118* field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u64 field_138;
    u8 field_140[0x60];
    u64 field_1a0;
    u64 field_1a8;
    u64 field_1b0;
    u64 field_1b8;
    u8 field_1c0[0x60];
    u8 field_220[0x8];
    Unk_b7a790_Self_228* field_228;
    u64 field_230;
    u64 field_238;
    u64 field_240;
    u64 field_248;
    u8 field_250[0x60];
    u64 field_2b0;
    u64 field_2b8;
    u64 field_2c0;
    u64 field_2c8;
    u8 field_2d0[0x60];
    u8 field_330[0x8];
    Unk_b7a790_Self_338* field_338;
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x60];
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u8 field_3e0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_b7a790_Self, field_3e0, 0x3e0);
struct Unk_b7a790_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7a790_Self_228_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7a790_Self_118_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7a790_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_b7a790_Self_338 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7a790_Self_338, field_48, 0x48);
struct Unk_b7a790_Self_228 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7a790_Self_228, field_48, 0x48);
struct Unk_b7a790_Self_118 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7a790_Self_118, field_48, 0x48);
struct Unk_b7a790_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7a790_Self_8, field_48, 0x48);
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
struct Unk_b7c4a0_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b7c4a0_S0, field_0, 0x0);
struct Unk_b7c4a0_Self_30 {
    u64 _0[0x8];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7c4a0_Self_30, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7c4a0_Self_30, field_48, 0x48);
struct Unk_b7c4a0_Self {
    u64 _0[0x1];
    s32 field_8;
    u8 _c[0x24];
    Unk_b7c4a0_Self_30* field_30;
    u8 _38[0x18];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b7c4a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b7c4a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_b7c4a0_Self, field_50, 0x50);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_b7cc20_Arg1_8;
struct Unk_b7cc20_Arg1 {
    u64 field_0;
    Unk_b7cc20_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b7cc20_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7cc20_Arg1, field_8, 0x8);
struct Unk_b7cc20_Arg1_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b7cc20_S0 {
    u64 field_0;
    Unk_b7cc20_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b7cc20_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7cc20_S0, field_8, 0x8);
struct Unk_b7cc20_Arg1_8_ {
    Unk_b7cc20_Arg1_8* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b7cc20_Arg1_8_, field_0, 0x0);
struct Unk_b7cc20_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_b7cc20_Self {
    Unk_b7cc20_Self_0* field_0;
    u8 _8[0x38];
    Unk_b7cc20_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_b7cc20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7cc20_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_b7cc20_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_b7cc20_Self, field_50, 0x50);
struct Unk_b7cc20_Arg5 {
    u64 field_0;
    Unk_b7cc20_Arg1_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b7cc20_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b7cc20_Arg5, field_8, 0x8);
struct Unk_b7cc20_Arg1_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b7cc20_Arg1_8, field_48, 0x48);
extern "C" unsigned long strlen(const char*);
extern "C" char* strcat(char*, const char*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
struct Unk_b79260_Key {
    u64 field_0;
    u64 field_8;
};
u64 Unk_b79260(void*, Unk_b79260_Key);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100b763b0
Unk_d0c0_String Unk_b763b0(void* a0, void* a1) {
    void** self = static_cast<void**>(a0);
    Unk_d0c0_String result;
    void* p0 = *self;
    u64 r0 = strlen(static_cast<const char*>(p0));
    bool* p1 = static_cast<bool*>(__builtin_alloca(r0 + strlen(static_cast<const char*>(a1)) + 1));
    *p1 = false;
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(p0));
    strcat(reinterpret_cast<char*>(p1), static_cast<const char*>(a1));
    new (&result) Unk_d0c0_String(reinterpret_cast<const char*>(p1));
    return result;
}

// 0x7100b790f0
u64 Unk_b790f0(void* a0) {
    Unk_b790f0_Self* self = static_cast<Unk_b790f0_Self*>(a0);
    void** p2;
    if (self->field_d0 == 2) {
        Unk_b790f0_Local38_0_308_290* p1;
        {
            Unk_239a418_Ref<Unk_23d08c0> l0 =
                Unk_Lock<Unk_23d08c0>(static_cast<Unk_239a418_Handle*>(self->field_80));
            Unk_b790f0_Local38_0_308* p0 = l0.m_ptr->field_308;
            if (p0 != nullptr) {
                reinterpret_cast<Unk_b790f0_Local38_0_308_48*>(&p0->field_48)->vf2();
            }
            p1 = p0->field_290;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_b790f0_Local38_0_308_290_48*>(&p1->field_48)->vf2();
            }
            reinterpret_cast<Unk_b790f0_Local38_0_308_48*>(&p0->field_48)->vf3();
        }
        u64 r0 = Unk_b79260(p1, Unk_b79260_Key{self->field_88, self->field_90});
        if (p1 != nullptr) {
            reinterpret_cast<Unk_b790f0_Local38_0_308_290_48*>(&p1->field_48)->vf3();
        }
        if (r0 != 0) {
            return r0;
        }
        p2 = &self->field_80;
    } else {
        p2 = &self->field_80;
    }
    Unk_b790f0_Local38_0_308_170* p4;
    {
        Unk_239a418_Ref<Unk_23d08c0> l1 =
            Unk_Lock<Unk_23d08c0>(static_cast<Unk_239a418_Handle*>(*p2));
        Unk_b790f0_Local38_0_308* p3 = l1.m_ptr->field_308;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_b790f0_Local38_0_308_48*>(&p3->field_48)->vf2();
        }
        p4 = p3->field_170;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_b790f0_Local38_0_308_170_48*>(&p4->field_48)->vf2();
        }
        reinterpret_cast<Unk_b790f0_Local38_0_308_48*>(&p3->field_48)->vf3();
    }
    u64 r1 = Unk_b79260(p4, Unk_b79260_Key{self->field_88, self->field_90});
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b790f0_Local38_0_308_170_48*>(&p4->field_48)->vf3();
        return r1;
    }
    return r1;
}

// 0x7100b7a790
u64 Unk_b7a790(void* a0) {
    Unk_b7a790_Self* self = static_cast<Unk_b7a790_Self*>(a0);
    new (reinterpret_cast<u8*>(self) + 0x330) Unk_23c1f90;
    Unk_b7a790_Self_338* p0 = self->field_338;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_330);
        Unk_b7a790_Self_338* p1 = self->field_338;
        self->field_338 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_b7a790_Self_338_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_338 = nullptr;
    }
    u64 v0 = self->field_3c8;
    if (v0 != 0) {
        void* p2 = self->field_3e0;
        self->field_3d8 = 0;
        self->field_3d0 = 0;
        self->field_3c8 = 0;
        self->field_3c0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_348;
    if (v1 != 0) {
        void* p3 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_b7a790_Self_338* p4 = self->field_338;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_b7a790_Self_338_48*>(&p4->field_48)->vf3();
        self->field_338 = nullptr;
    }
    Unk_b7a790_Self_228* p5 = self->field_228;
    new (reinterpret_cast<u8*>(self) + 0x220) Unk_23c1f90;
    if (p5 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p5), self->field_220);
        Unk_b7a790_Self_228* p6 = self->field_228;
        self->field_228 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_b7a790_Self_228_48*>(&p6->field_48)->vf3();
        }
    } else {
        self->field_228 = nullptr;
    }
    u64 v2 = self->field_2b8;
    if (v2 != 0) {
        void* p7 = self->field_2d0;
        self->field_2c8 = 0;
        self->field_2c0 = 0;
        self->field_2b8 = 0;
        self->field_2b0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p7);
    }
    u64 v3 = self->field_238;
    if (v3 != 0) {
        void* p8 = self->field_250;
        self->field_248 = 0;
        self->field_240 = 0;
        self->field_238 = 0;
        self->field_230 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p8);
    }
    Unk_b7a790_Self_228* p9 = self->field_228;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_b7a790_Self_228_48*>(&p9->field_48)->vf3();
        self->field_228 = nullptr;
    }
    Unk_b7a790_Self_118* p10 = self->field_118;
    new (reinterpret_cast<u8*>(self) + 0x110) Unk_23c1f90;
    if (p10 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p10), self->field_110);
        Unk_b7a790_Self_118* p11 = self->field_118;
        self->field_118 = nullptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_b7a790_Self_118_48*>(&p11->field_48)->vf3();
        }
    } else {
        self->field_118 = nullptr;
    }
    u64 v4 = self->field_1a8;
    if (v4 != 0) {
        void* p12 = self->field_1c0;
        self->field_1b0 = 0;
        self->field_1b8 = 0;
        self->field_1a0 = 0;
        self->field_1a8 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p12);
    }
    u64 v5 = self->field_128;
    if (v5 != 0) {
        void* p13 = self->field_140;
        self->field_130 = 0;
        self->field_138 = 0;
        self->field_120 = 0;
        self->field_128 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p13);
    }
    Unk_b7a790_Self_118* p14 = self->field_118;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_b7a790_Self_118_48*>(&p14->field_48)->vf3();
        self->field_118 = nullptr;
    }
    Unk_b7a790_Self_8* p15 = self->field_8;
    new (self) Unk_23c1f90;
    if (p15 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p15), self);
        Unk_b7a790_Self_8* p16 = self->field_8;
        self->field_8 = nullptr;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_b7a790_Self_8_48*>(&p16->field_48)->vf3();
        }
    } else {
        self->field_8 = nullptr;
    }
    u64 v6 = self->field_98;
    if (v6 != 0) {
        void* p17 = self->field_b0;
        self->field_a0 = 0;
        self->field_a8 = 0;
        self->field_90 = 0;
        self->field_98 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p17);
    }
    u64 v7 = self->field_18;
    if (v7 != 0) {
        void* p18 = self->field_30;
        self->field_20 = 0;
        self->field_28 = 0;
        self->field_10 = 0;
        self->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(p18);
    }
    Unk_b7a790_Self_8* p19 = self->field_8;
    if (p19 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_b7a790_Self_8_48*>(&p19->field_48)->vf3();
    self->field_8 = nullptr;
    return r0;
}

// 0x7100b7c4a0
u64 Unk_b7c4a0(void* a0) {
    Unk_b7c4a0_Self* self = static_cast<Unk_b7c4a0_Self*>(a0);
    u32 v0 = self->field_50;
    s32 v1 = self->field_8;
    Unk_b7c4a0_Self_30* p0 = self->field_30;
    u32 v2 = v0 + 1;
    s64 v3 = static_cast<s64>(static_cast<s32>(v2 - static_cast<s32>(v2) / v1 * v1));
    if (p0->field_48 <= static_cast<u64>(v3)) {
        abort();
    }
    return static_cast<Unk_b7c4a0_S0*>(p0->field_40)[v3].field_0;
}

// 0x7100b7cc20
void Unk_b7cc20(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_b7cc20_Self* self = static_cast<Unk_b7cc20_Self*>(a0);
    Unk_b7cc20_Arg1* p1_ = static_cast<Unk_b7cc20_Arg1*>(a1);
    Unk_b7cc20_Arg1* p3_ = static_cast<Unk_b7cc20_Arg1*>(a3);
    Unk_b7cc20_Arg5* p5_ = static_cast<Unk_b7cc20_Arg5*>(a5);
    Unk_b7cc20_Arg1* p0 = self->field_40;
    Unk_b7cc20_Arg1* p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_b7cc20_Arg1* p1 = p1_;
        Unk_b7cc20_Arg1* p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_b7cc20_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            u64 v3 = p2->field_0;
            p1->field_0 = v3;
            Unk_b7cc20_Arg1_8* p4 = p2->field_8;
            p2->field_8 = nullptr;
            p1->field_8 = p4;
            u64 v4 = r0->field_80;
            Unk_b7cc20_Arg1* p5 = p2 + 1;
            r0->field_80 = v4 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p2 != p3_);
    } else {
        p6 = p1_;
    }
    Unk_b7cc20_Self_0* p7 = self->field_0;
    u32 v5 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
    u64 v6 = r1->field_80;
    if (v6 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v6] = reinterpret_cast<u64>(p7);
    u64 v7 = r1->field_80;
    r1->field_80 = v7 + 1;
    u64 v8 = p5_->field_0;
    p6->field_0 = v8;
    Unk_b7cc20_Arg1_8* p8 = p5_->field_8;
    p6->field_8 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_b7cc20_Arg1_8_48*>(&p8->field_48)->vf2();
    }
    u64 v9 = r1->field_80;
    Unk_b7cc20_S0* p9 = &reinterpret_cast<Unk_b7cc20_S0*>(p6)[a4];
    r1->field_80 = v9 - 1;
    Unk_b7cc20_S0* p21;
    if (p0 != nullptr) {
        u64 v10 = self->field_48;
        Unk_b7cc20_Arg1* p10 = &p0[v10];
        Unk_b7cc20_S0* p16;
        if (p10 != p3_) {
            Unk_b7cc20_S0* p11 = p9;
            Unk_b7cc20_Arg1* p12 = p3_;
            do {
                u32 v11 = Unk_2771620;
                Unk_b7cc20_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v11});
                u64 v12 = r2->field_80;
                if (v12 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v12] = reinterpret_cast<u64>(p13);
                u64 v13 = r2->field_80;
                r2->field_80 = v13 + 1;
                u64 v14 = p12->field_0;
                p11->field_0 = v14;
                Unk_b7cc20_Arg1_8* p14 = p12->field_8;
                p12->field_8 = nullptr;
                p11->field_8 = p14;
                u64 v15 = r2->field_80;
                Unk_b7cc20_Arg1* p15 = p12 + 1;
                r2->field_80 = v15 - 1;
                p11 = p11 + 1;
                p12 = p15;
            } while (p12 != p10);
            p16 = p11;
        } else {
            p16 = p9;
        }
        u64 v16 = self->field_48;
        Unk_b7cc20_Arg1_8_* p17 = reinterpret_cast<Unk_b7cc20_Arg1_8_*>(&p0->field_8);
        u64 v17 = v16;
        while (v17 != 0) {
            Unk_b7cc20_Arg1_8* p18 = p17->field_0;
            u64 v18 = v17 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_b7cc20_Arg1_8_48*>(&p18->field_48)->vf3();
                p17->field_0 = nullptr;
            }
            p17 = p17 + 1;
            v17 = v18;
        }
        u64 v19 = self->field_50;
        Unk_b7cc20_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v19 << 4, 8);
        p21 = p16;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 4;
    self->field_50 = a2;
}
