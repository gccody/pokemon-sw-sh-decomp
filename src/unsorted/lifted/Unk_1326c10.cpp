// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418_Handle;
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
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_1326c10_Local38;
struct Unk_1326c10_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1326c10_Local38 vf2();
};
struct Unk_1326c10_Local38_0_60 {
    virtual void* vf0();
};
struct Unk_1326c10_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24308a8 {
    static Unk_239a418_Type* Unk_GetType();
    Unk_239a418_Ref<void> Unk_132c390() const;
};
struct Unk_1326c10_Self {
    u64 _0[0x59];
    Unk_1326c10_Self_2c8* field_2c8;
    u8 _2d0[0x274];
    u8 field_544;
    u8 _545[0x3];
    void* field_548;
};
PKMN_OFFSET_ASSERT(Unk_1326c10_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_1326c10_Self, field_544, 0x544);
PKMN_OFFSET_ASSERT(Unk_1326c10_Self, field_548, 0x548);
struct Unk_1326c10_Local38_0;
struct Unk_1326c10_Local38 {
    Unk_1326c10_Local38() {}
    Unk_1326c10_Local38(const Unk_1326c10_Local38&);
    Unk_1326c10_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1326c10_Local38, field_0, 0x0);
struct Unk_1326c10_Local38_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_1326c10_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1326c10_Local38_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1326c10_Local38_0, field_60, 0x60);
struct Unk_2430578 {
    Unk_2430578() {}
    Unk_2430578(const Unk_2430578&);
};
struct Unk_239a418;
struct Unk_23f43c8_0 {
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
    void* field_8;
    u8 _10[0x38];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x18];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_8, 0x8);
struct Unk_1329e60_Self_70;
struct Unk_2430628 : Unk_23f43c8 {
    void vf0();
    Unk_2430628(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_1329e60_Self_70* field_70;
    bool field_78;
    u8 _79[0x7];
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x220];
    u8 field_2c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2430628, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2430628, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2430628, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2430628, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2430628, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2430628, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2430628, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2430628, field_2c0, 0x2c0);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1329e60_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_1329e60_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_1329e60_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1329e60_Self_70, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_13290c0(void*, void*);
void Unk_132c7c0(void*, void*);

// 0x7101326c10
void Unk_1326c10(void* a0) {
    Unk_1326c10_Self* self = static_cast<Unk_1326c10_Self*>(a0);
    Unk_1326c10_Local38_0* p0;
    {
        Unk_1326c10_Local38 l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_1326c10_Local38_0_60* p1 = p0->field_60;
    Unk_24308a8* p2;
    if (p1 != nullptr) {
        void* r0 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_24308a8::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_24308a8*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_1326c10_Local38_0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_239a418_Ref<void> l1 = p2->Unk_132c390();
    {
        Unk_239a418_Ref<Unk_2430578> l2 =
            l1.m_ptr != nullptr ? Unk_Lock<Unk_2430578>(static_cast<Unk_239a418_Handle*>(l1.m_ptr))
                                : Unk_239a418_Ref<Unk_2430578>();
        Unk_13290c0(l2.m_ptr, self->field_548);
    }
    self->field_544 = 1;
}

// 0x7101329e60
Unk_2430628::Unk_2430628(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_78 = false;
    void* p0 = field_a0;
    field_88 = 0;
    field_90 = 0;
    field_98 = 0;
    field_80 = 0;
    Unk_132c7c0(p0, field_8);
    memset(field_2c0, 0, 0x11);
    Unk_Titled<Unk_d0c0_String>(field_70, "StateSelectTopMenu");
}
