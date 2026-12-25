// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418;
struct Unk_650800_arg1;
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_239a418;
void Unk_5e2bc0(Unk_239a418*, void*);
struct Unk_Kept {
    ~Unk_Kept() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_239a418* m_ptr;
};
template <class T>
inline void Unk_Drop(T* holder) {
    if (holder->field_8.m_ptr != nullptr)
        Unk_5e2bc0(holder->field_8.m_ptr, holder);
    Unk_239a418* object = holder->field_8.m_ptr;
    holder->field_8.m_ptr = nullptr;
    if (object != nullptr)
        Unk_CountOf(object)->vf3();
}
struct Unk_AnyHolder {
    void* field_0;
    Unk_Kept field_8;
};
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_64e3c0_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x68];
    void* field_78;
    u8 field_80[0x10];
    u64 field_90;
    u8 _98[0x298];
    u32 field_330;
    u8 _334[0x9c];
    bool field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_64e3c0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_64e3c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_64e3c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_64e3c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_64e3c0_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_64e3c0_Self, field_3d0, 0x3d0);
struct Unk_64e3c0_S1;
struct Unk_64e3c0_S0 {
    u64 _0[0x15];
    Unk_64e3c0_S1* field_a8;
    u8 _b0[0x80];
};
PKMN_OFFSET_ASSERT(Unk_64e3c0_S0, field_a8, 0xa8);
struct Unk_64e3c0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64e3c0_Arg1_0;
struct Unk_64e3c0_S3 {
    u64 _0[0x13];
    Unk_64e3c0_Arg1_0* field_98;
    u8 _a0[0x90];
};
PKMN_OFFSET_ASSERT(Unk_64e3c0_S3, field_98, 0x98);
struct Unk_64e3c0_S5;
struct Unk_64e3c0_S4 {
    u64 _0[0x5e];
    u64 field_2f0;
    Unk_64e3c0_S5* field_2f8;
    u64 field_300;
    u64 field_308;
};
PKMN_OFFSET_ASSERT(Unk_64e3c0_S4, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_64e3c0_S4, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_64e3c0_S4, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_64e3c0_S4, field_308, 0x308);
struct Unk_64e3c0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_64e3c0_S6 {
    u64 _0[0x12];
    u64 field_90;
    u8 _98[0x98];
};
PKMN_OFFSET_ASSERT(Unk_64e3c0_S6, field_90, 0x90);
struct Unk_64e3c0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64e3c0_S1, field_48, 0x48);
struct Unk_64e3c0_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x8];
    u32* field_58;
};
PKMN_OFFSET_ASSERT(Unk_64e3c0_Arg1_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_64e3c0_Arg1_0, field_58, 0x58);
struct Unk_64ed00_Self_58;
struct Unk_64ed00_Self_68;
struct Unk_64ed00_Self_2f8;
struct Unk_64ed00_Self_318;
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u64 field_8;
    u8 _10[0x38];
};
struct Unk_23c1b18_48 {
    virtual ~Unk_23c1b18_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf6();
    virtual void vf48_6() = 0;
    virtual void vf48_7() = 0;
    virtual void vf48_8() = 0;
    virtual void vf48_9() = 0;
    virtual void vf48_10() = 0;
    virtual void vf13() = 0;
};
struct Unk_23c1b18_50 {
    virtual void vf6();
    virtual ~Unk_23c1b18_50() {}
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    inline ~Unk_23c1b18();
    Unk_64ed00_Self_58* field_58;
    u8 _60[0x8];
    Unk_64ed00_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u8 field_80[0x10];
    u64 field_90;
    u8 _98[0x258];
    u64 field_2f0;
    Unk_64ed00_Self_2f8* field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    Unk_64ed00_Self_318* field_318;
    u64 field_320;
    u64 field_328;
    u32 field_330;
    u8 _334[0xc];
    u8 field_340[0x8];
    u64 field_348;
    u8 _350[0x10];
    u8 field_360[0x70];
    bool field_3d0;
    u8 _3d1[0x17];
    u8 field_3e8[0x34];
    u8 field_41c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_41c, 0x41c);
struct Unk_2399bf0 : Unk_23c1b18 {
    inline ~Unk_2399bf0();
    virtual void vf6();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf12();
    virtual void vf13();
    static void operator delete(void*) {}
};
struct Unk_239f010 : Unk_2399bf0 {
    ~Unk_239f010();
    static void operator delete(void*) {}
};
struct Unk_64ed00_Self_318 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_64ed00_Self_2f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_64ed00_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64ed00_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_64ed00_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64ed00_Self_68, field_48, 0x48);
struct Unk_64ed00_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_64ed00_Self_58, field_48, 0x48);
void Unk_650260(void*, u64, u64);
void Unk_650800_call(void*, Unk_650800_arg1*, u64, u64);
void Unk_5cf8d0(nn::os::LightEventType*);
struct Unk_64ee60_Item;
template <class T>
class Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <class T, class Allocator>
class __vector_base;
template <>
class __vector_base<Unk_64ee60_Item, Unk_2771620_Allocator<Unk_64ee60_Item>> {
public:
    ~__vector_base();
};
}  // namespace __1
}  // namespace std
using Unk_64ee60_VectorBase =
    std::__1::__vector_base<Unk_64ee60_Item, Unk_2771620_Allocator<Unk_64ee60_Item>>;
void Unk_64f000(void*);
inline Unk_23c1b18::~Unk_23c1b18() {
    Unk_64ed00_Self_58* p0 = static_cast<Unk_239f010*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_64ed00_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_239f010*>(this)->field_58 = nullptr;
}

inline Unk_2399bf0::~Unk_2399bf0() {
    Unk_64ed00_Self_68* p1 = static_cast<Unk_239f010*>(this)->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_64ed00_Self_68_48*>(&p1->field_48)->vf3();
        static_cast<Unk_239f010*>(this)->field_68 = nullptr;
    }
}

// 0x710064e3c0
void Unk_64e3c0(void* a0, void* a1, u32 a2) {
    Unk_64e3c0_Self* self = static_cast<Unk_64e3c0_Self*>(a0);
    Unk_64e3c0_Arg1_0** p1_ = static_cast<Unk_64e3c0_Arg1_0**>(a1);
    if (a2 == 0) {
        u64 v0 = self->field_90;
        if (v0 != 0) {
            self->field_3d0 = false;
            self->field_330 = 0;
            Unk_650260(self->field_80, reinterpret_cast<u64>(self->field_78), v0);
            Unk_650800_call(self->field_80, static_cast<Unk_650800_arg1*>(self->field_78), v0,
                            self->field_8);
        }
    }
    s64 v1 = static_cast<s64>(static_cast<s32>(a2));
    Unk_64e3c0_S0* p0 = &reinterpret_cast<Unk_64e3c0_S0*>(self)[static_cast<s32>(a2)];
    Unk_Drop(reinterpret_cast<Unk_AnyHolder*>(
        reinterpret_cast<u8*>(reinterpret_cast<Unk_Stride<0x130>*>(self) + v1) + 0xa0));
    Unk_64e3c0_S3* p3 = &reinterpret_cast<Unk_64e3c0_S3*>(self)[v1];
    Unk_Share(p3->field_98, *p1_);
    Unk_64e3c0_S4* p6 =
        reinterpret_cast<Unk_64e3c0_S4*>(reinterpret_cast<Unk_Stride<0x20>*>(self) + v1);
    u64 v2 = p6->field_2f0;
    p6->field_2f0 = 0;
    if (v2 != 0) {
        p6->field_2f8->vf3(v2, p6->field_300, p6->field_308);
    }
    u32* p7 = (*p1_)->field_58;
    reinterpret_cast<Unk_64e3c0_S6*>(self)[v1].field_90 =
        reinterpret_cast<u64>(reinterpret_cast<u8*>(p7) + static_cast<u64>(*p7));
}

// 0x710064ed00
Unk_239f010::~Unk_239f010() {
    u64 v0 = field_90;
    if (v0 != 0) {
        field_3d0 = false;
        field_330 = 0;
        Unk_650260(field_80, reinterpret_cast<u64>(field_78), v0);
        Unk_650800_call(field_80, static_cast<Unk_650800_arg1*>(field_78), v0, field_8);
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_41c));
    reinterpret_cast<Unk_64ee60_VectorBase*>(field_3e8)->~Unk_64ee60_VectorBase();
    reinterpret_cast<Unk_Callable*>(field_340)->~Unk_Callable();
    u64 v2 = field_310;
    field_310 = 0;
    if (v2 != 0) {
        field_318->vf3(v2, field_320, field_328);
    }
    u64 v3 = field_2f0;
    field_2f0 = 0;
    if (v3 != 0) {
        field_2f8->vf3(v3, field_300, field_308);
    }
    Unk_64f000(reinterpret_cast<void*>(reinterpret_cast<u64>(this) + 0x90));
}
