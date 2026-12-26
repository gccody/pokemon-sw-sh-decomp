// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_1165480_Self_78 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x478];
    bool field_4c8;
    u8 _4c9[0xb];
    u8 field_4d4[0xc];
    u64 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_1165480_Self_78, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1165480_Self_78, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_1165480_Self_78, field_4d4, 0x4d4);
PKMN_OFFSET_ASSERT(Unk_1165480_Self_78, field_4e0, 0x4e0);
struct Unk_1165480_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1165480_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x10];
    Unk_1165480_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1165480_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1165480_Self, field_78, 0x78);
struct Unk_1165480_S0 {
    u64 _0[0x1];
};
struct Unk_1168150_Self_58;
struct Unk_1168150_Self_60;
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
    Unk_1168150_Self_58* field_58;
    Unk_1168150_Self_60* field_60;
    u8 _68[0x48];
    u8 field_b0[0x8];
    u64 field_b8;
    u8 _c0[0x10];
    u8 field_d0[0x60];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u8 field_150[0x60];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u8 field_1d0[0x60];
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
    u64 field_330;
    u64 field_338;
    u64 field_340;
    u64 field_348;
    u8 field_350[0x60];
    u64 field_3b0;
    u64 field_3b8;
    u64 field_3c0;
    u64 field_3c8;
    u8 field_3d0[0x60];
    u64 field_430;
    u64 field_438;
    u64 field_440;
    u64 field_448;
    u8 field_450[0x64];
    u8 field_4b4[0x20];
    u8 field_4d4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a418, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_239a418, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_239a418, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_239a418, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_239a418, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_239a418, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_239a418, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_239a418, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_239a418, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_239a418, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_239a418, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_239a418, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_239a418, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4b4, 0x4b4);
PKMN_OFFSET_ASSERT(Unk_239a418, field_4d4, 0x4d4);
struct Unk_241bdb0 : Unk_239a418 {
    ~Unk_241bdb0();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_1168150_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1168150_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1168150_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1168150_Self_60, field_48, 0x48);
struct Unk_1168150_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1168150_Self_58, field_48, 0x48);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
class Unk_239a418_Allocator;
struct Unk_New {
    template <class T, class... Args>
    T* Create(Unk_239a418_Allocator*, Args&&...);
};
class Unk_1168430_Group;
class Unk_1139f10_Self;
struct Unk_241c218_Pair {
    u64 field_0;
    u64 field_8;
};
template <class... Rest>
void Unk_1168430_AddAll(u64,
                        Unk_239a418_Ref<Unk_1168430_Group>,
                        Unk_241c218_Pair,
                        bool,
                        Unk_1139f10_Self*,
                        Rest...);
void Unk_5cf8d0(nn::os::LightEventType*);
inline Unk_239a418::~Unk_239a418() {
    Unk_1168150_Self_58* p0 = static_cast<Unk_241bdb0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1168150_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_241bdb0*>(this)->field_58 = nullptr;
}

// 0x7101165480
void Unk_1165480(void* a0, u64 a1, u64 a2, void* a3, void* a4, void* a5) {
    Unk_1165480_Self* self = static_cast<Unk_1165480_Self*>(a0);
    Unk_1165480_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        u64 r0 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p0->field_4e0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        void* p1;
        if (b0) {
            p1 = p0->field_4d4;
        } else {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_4d4));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p0->field_4e0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b1);
            p1 = p0->field_4d4;
        }
        p0->field_4c8 = false;
        __atomic_exchange_n(&*&p0->field_4e0, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
        Unk_1165480_Self_78* p2 = self->field_78;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1165480_Self_78_48*>(&p2->field_48)->vf3();
            self->field_78 = nullptr;
        }
    }
    void* p3 = self->field_60;
    Unk_1165480_S0 l1;
    Unk_1165480_Self* l0;
    l0 = self;
    Unk_1165480_Self_78* r1 =
        reinterpret_cast<Unk_1165480_Self_78*>(reinterpret_cast<Unk_New*>(&l1)->Create<Unk_241bdb0>(
            reinterpret_cast<Unk_239a418_Allocator*>(p3), reinterpret_cast<Unk_239a418*&>(l0)));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_1165480_Self_78_48*>(&r1->field_48)->vf2();
    }
    Unk_1165480_Self_78* p4 = self->field_78;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1165480_Self_78_48*>(&p4->field_48)->vf3();
        self->field_78 = nullptr;
    }
    self->field_78 = r1;
    Unk_1168430_AddAll(reinterpret_cast<u64>(self),
                       Unk_239a418_Ref<Unk_1168430_Group>(reinterpret_cast<Unk_1168430_Group*>(r1)),
                       Unk_241c218_Pair{a1, a2}, true, static_cast<Unk_1139f10_Self*>(a3),
                       static_cast<Unk_1139f10_Self*>(a4), static_cast<Unk_1139f10_Self*>(a5));
}

// 0x7101168150
Unk_241bdb0::~Unk_241bdb0() {
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_4d4));
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_4b4));
    u64 v0 = field_438;
    if (v0 != 0) {
        void* p1 = field_450;
        field_448 = 0;
        field_440 = 0;
        field_438 = 0;
        field_430 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p1);
    }
    u64 v1 = field_3b8;
    if (v1 != 0) {
        void* p2 = field_3d0;
        field_3c8 = 0;
        field_3c0 = 0;
        field_3b8 = 0;
        field_3b0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p2);
    }
    u64 v2 = field_338;
    if (v2 != 0) {
        void* p3 = field_350;
        field_348 = 0;
        field_340 = 0;
        field_338 = 0;
        field_330 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p3);
    }
    u64 v3 = field_2b8;
    if (v3 != 0) {
        void* p4 = field_2d0;
        field_2c8 = 0;
        field_2c0 = 0;
        field_2b8 = 0;
        field_2b0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(p4);
    }
    u64 v4 = field_238;
    if (v4 != 0) {
        void* p5 = field_250;
        field_248 = 0;
        field_240 = 0;
        field_238 = 0;
        field_230 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(p5);
    }
    u64 v5 = field_1b8;
    if (v5 != 0) {
        void* p6 = field_1d0;
        field_1c0 = 0;
        field_1c8 = 0;
        field_1b0 = 0;
        field_1b8 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(p6);
    }
    u64 v6 = field_138;
    void* p7 = field_b0;
    if (v6 != 0) {
        void* p8 = field_150;
        field_140 = 0;
        field_148 = 0;
        field_130 = 0;
        field_138 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(p8);
    }
    u64 v7 = field_b8;
    if (v7 != 0) {
        void* p9 = field_d0;
        memset(p7, 0, 0x20);
        reinterpret_cast<void (*)(void*)>(v7)(p9);
    }
    Unk_1168150_Self_60* p10 = field_60;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1168150_Self_60_48*>(&p10->field_48)->vf3();
        field_60 = nullptr;
    }
}
