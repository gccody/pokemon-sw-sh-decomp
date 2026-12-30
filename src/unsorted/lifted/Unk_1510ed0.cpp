// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_1510ed0_Local68;
struct Unk_1510ed0_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1510ed0_Local68 vf2();
};
struct Unk_1510ed0_Local68_0_60 {
    virtual void* vf0();
};
struct Unk_1510ed0_Local68_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1510ed0_S0 {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1510ed0_S0, field_60, 0x60);
struct Unk_1510ed0_Local68__20;
struct Unk_1510ed0_Local68_ {
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    Unk_1510ed0_Local68__20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68_, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68_, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68_, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68_, field_20, 0x20);
struct Unk_1510ed0_Local68__20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1510ed0_Local68___18;
struct Unk_1510ed0_Local68___20;
struct Unk_1510ed0_Local68__ {
    void* field_0;
    const char* field_8;
    const char* field_10;
    Unk_1510ed0_Local68___18* field_18;
    Unk_1510ed0_Local68___20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68__, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68__, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68__, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68__, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68__, field_20, 0x20);
struct Unk_1510ed0_Local68___20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1510ed0_Local68___18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
    u64 _0[0xb];
    Unk_239a418* field_58;
};
PKMN_OFFSET_ASSERT(Unk_790260_Owner, field_58, 0x58);
struct Unk_1510ed0_Self {
    u64 _0[0x13];
    void* field_98;
    u8 _a0[0x18];
    void* field_b8;
    u8 _c0[0x208];
    Unk_1510ed0_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_790260_Owner* field_548;
    u8 field_550[0x1b0];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_1510ed0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Self, field_700, 0x700);
struct Unk_1510ed0_Local68_0;
struct Unk_1510ed0_Local68 {
    Unk_1510ed0_Local68_0* field_0;
    u8 _8[0x28];
};
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68, field_0, 0x0);
struct Unk_1510ed0_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1510ed0_Local68_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68_0, field_60, 0x60);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_1510ed0_Local68__20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68__20, field_48, 0x48);
struct Unk_1510ed0_Local68___20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68___20, field_48, 0x48);
struct Unk_1510ed0_Local68___18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1510ed0_Local68___18, field_48, 0x48);
struct Unk_2447498 {
    Unk_2447498() {}
    Unk_2447498(const Unk_2447498&);
};
struct Unk_23f6118 {
    Unk_23f6118() {}
    Unk_23f6118(const Unk_23f6118&);
};
struct Unk_23f6218 {
    Unk_23f6218() {}
    Unk_23f6218(const Unk_23f6218&);
};
struct Unk_24471b8 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_e7c0f0(void*, void*, u64);
Unk_239a418_Ref<void> Unk_78f150(void*);
void Unk_78f240(void*);
class Unk_23f44d8;
Unk_23f44d8* Unk_794e80(void*);
void Unk_1511250(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_1510ed0_Local68_ Unk_7950c0(const char*);
void Unk_e7e400(void*, void*, void*);
Unk_1510ed0_Local68__ Unk_948390(const char*);
void Unk_e7e890(void*, void*, u32);

// 0x7101510ed0
void Unk_1510ed0(void* a0) {
    Unk_1510ed0_Self* self = static_cast<Unk_1510ed0_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x2000000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    Unk_1511250(self);
    Unk_1510ed0_Local68_0* p0;
    {
        Unk_1510ed0_Local68 l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1510ed0_Local68_0_60* p1 = p0->field_60;
    Unk_1510ed0_S0* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24471b8::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_1510ed0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_1510ed0_Local68_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    p2->field_60 = self->field_700;
    {
        Unk_1510ed0_Local68_ l1 = Unk_7950c0("bin/font/bmp/font_fs_72_00.bffnt");
        void* p3 = self->field_98;
        if (p3 != nullptr) {
            Unk_e7e400(p3, &l1, const_cast<char*>("font_fs_72_00.bffnt"));
        }
        if (l1.field_18 != 0) {
            Unk_Release(l1.field_0);
        }
        Unk_1510ed0_Local68__20* p4 = l1.field_20;
        l1.field_0 = nullptr;
        l1.field_8 = 0xcbf29ce484222645;
        l1.field_10 = "";
        l1.field_18 = 0;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_1510ed0_Local68__20_48*>(&p4->field_48)->vf3();
            l1.field_20 = nullptr;
        }
    }
    {
        Unk_1510ed0_Local68__ l2 = Unk_948390("bin/font/bmp/font_fs_150_bold_00.bffnt");
        void* p5 = self->field_98;
        if (p5 != nullptr) {
            Unk_e7e400(p5, &l2, const_cast<char*>("font_fs_150_bold_00.bffnt"));
        }
        if (l2.field_18 != nullptr) {
            Unk_Release(l2.field_0);
        }
        Unk_1510ed0_Local68___20* p6 = l2.field_20;
        l2.field_0 = nullptr;
        l2.field_8 = reinterpret_cast<const char*>(0xcbf29ce484222645);
        l2.field_10 = "";
        l2.field_18 = nullptr;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_1510ed0_Local68___20_48*>(&p6->field_48)->vf3();
            l2.field_20 = nullptr;
        }
        l2.field_0 = reinterpret_cast<void*>(0x9bf5291a5c4c6613);
        l2.field_8 = "common/xmenu_net.dat";
        l2.field_10 = reinterpret_cast<const char*>(0x14);
        l2.field_18 = nullptr;
        void* p7 = self->field_b8;
        if (p7 != nullptr) {
            Unk_e7e890(p7, &l2, 0xa);
            Unk_1510ed0_Local68___18* p8 = l2.field_18;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_1510ed0_Local68___18_48*>(&p8->field_48)->vf3();
                l2.field_18 = nullptr;
            }
        }
    }
    Unk_790260_Owner* p9 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_2447498>, p9, p9->field_58, nullptr, "ViewTop");
    Unk_790260_Owner* p10 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f6118>, p10, p10->field_58, nullptr, "OptionBar");
    Unk_790260_Owner* p11 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f6218>, p11, p11->field_58, nullptr,
              "SystemMessageView");
}
