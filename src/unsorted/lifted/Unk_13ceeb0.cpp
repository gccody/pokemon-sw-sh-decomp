// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_13b2320;
struct Unk_13b2320_arg1;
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
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_2434918_0 {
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
    u8 _8[0x40];
};
struct Unk_2434918_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2434918_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2434918 : Unk_2434918_0, Unk_2434918_48, Unk_2434918_50 {
    void vf0();
    Unk_2434918(u64, const u64*);
    u8 _58[0x18];
};
struct Unk_13ceeb0_Self_140;
struct Unk_2435880 : Unk_2434918 {
    void vf0();
    Unk_2435880(u64, void*, void*, void*);
    u8 field_70[0x90];
    u32 field_100;
    u8 _104[0x4];
    u8 field_108[0x18];
    u64 field_120;
    u64 field_128;
    u32 field_130;
    u8 _134[0x4];
    u8 field_138[0x8];
    Unk_13ceeb0_Self_140* field_140;
    u8 _148[0x8];
    u64 field_150;
    bool field_158;
};
PKMN_OFFSET_ASSERT(Unk_2435880, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2435880, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2435880, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2435880, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2435880, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2435880, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_2435880, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_2435880, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_2435880, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_2435880, field_158, 0x158);
struct Unk_13ceeb0_Local28 {
    Unk_13ceeb0_Local28() {}
    Unk_13ceeb0_Local28(const Unk_13ceeb0_Local28&);
    Unk_13ceeb0_Self_140* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13ceeb0_Local28, field_0, 0x0);
struct Unk_13cec50_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_13ceeb0_Local28 vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13cec50_Result, field_48, 0x48);
struct Unk_13ceeb0_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_13ceeb0_Arg4;
struct Unk_13ceeb0_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13ceeb0_Self_140, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_13b2320_set(Unk_13b2320*, const Unk_13b2320_arg1*);
Unk_13cec50_Result* Unk_13cec50(void*, void*);
extern u32 Unk_2771620;
extern void* Unk_27d6158;

// 0x71013ceeb0
Unk_2435880::Unk_2435880(u64 a0, void* a1, void* a2, void* a3)
    : Unk_2434918(a0, static_cast<const u64*>(a1)) {
    Unk_13ceeb0_Arg4* p4_ = static_cast<Unk_13ceeb0_Arg4*>(a3);
    field_100 = 0;
    memset(field_108, 0, 0x18);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = Unk_Get(reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0]);
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    field_120 = v3;
    field_128 = 0;
    field_130 = 0;
    field_158 = false;
    memset(field_138, 0, 0x11);
    Unk_13b2320_set(reinterpret_cast<Unk_13b2320*>(this), static_cast<const Unk_13b2320_arg1*>(a2));
    Unk_13ceeb0_Self_140* p0 = reinterpret_cast<Unk_13ceeb0_Self_140*>(field_70);
    void* p1 = Unk_27d6158;
    Unk_13ceeb0_Local28 l0;
    l0.field_0 = p0;
    {
        Unk_239a418_Ref<Unk_13cec50_Result> r2(Unk_13cec50(p1, &l0));
        new (&l0) Unk_13ceeb0_Local28(r2.m_ptr->vf2());
        Unk_13ceeb0_Self_140* p2 = field_140;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_13ceeb0_Self_140_48*>(&p2->field_48)->vf3();
            field_140 = nullptr;
        }
        Unk_13ceeb0_Self_140* p3 = l0.field_0;
        l0.field_0 = nullptr;
        field_140 = p3;
    }
    field_150 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p4_) + 0x84);
}
