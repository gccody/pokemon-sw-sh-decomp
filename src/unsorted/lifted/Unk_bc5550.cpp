// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_23d4470;
struct Unk_619060_0;
struct Unk_b33500_Self;
struct Unk_b4c060;
struct Unk_bc6eb0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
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
    T* Get() const { return m_ptr; }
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
// The object of a handle, if there's a handle and an object of the type.
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockRef(const Unk_239a418_Ref<void>& handle) {
    if (handle.m_ptr == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_LockAs<T>(handle.m_ptr);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_bc5550_S0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bc5550_S0, field_54, 0x54);
struct Unk_23d9830 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d9830, field_48, 0x48);
struct Unk_23d9830_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bc5550_Self_2b8;
struct Unk_bc5550_Self {
    u64 _0[0x57];
    Unk_bc5550_Self_2b8* field_2b8;
    u64 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_bc5550_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_bc5550_Self, field_2c0, 0x2c0);
struct Unk_bc5550_Self_2b8_120;
struct Unk_bc5550_Self_2b8 {
    u64 _0[0x24];
    Unk_bc5550_Self_2b8_120* field_120;
    u8 _128[0x650];
    void* field_778;
    u8 _780[0xc];
    u8 field_78c;
};
PKMN_OFFSET_ASSERT(Unk_bc5550_Self_2b8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_bc5550_Self_2b8, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_bc5550_Self_2b8, field_78c, 0x78c);
struct Unk_bc5550_Self_2b8_120_18_100_0;
struct Unk_bc5550_Self_2b8_120_18 {
    u64 _0[0x20];
    Unk_bc5550_Self_2b8_120_18_100_0** field_100;
    u64 field_108;
};
PKMN_OFFSET_ASSERT(Unk_bc5550_Self_2b8_120_18, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_bc5550_Self_2b8_120_18, field_108, 0x108);
struct Unk_bc5550_Self_2b8_120 {
    Unk_bc5550_Self_2b8_120* field_0;
    u8 _8[0x10];
    Unk_bc5550_Self_2b8_120_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_bc5550_Self_2b8_120, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bc5550_Self_2b8_120, field_18, 0x18);
struct Unk_bc5550_Self_2b8_120_18_100_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc5550_Self_2b8_120_18_100_0, field_48, 0x48);
struct Unk_bc2290_Result_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc6eb0>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>> {
    Unk_bc2290_Result_0** operator[](const s32&);
};
struct Unk_bc2290_Result_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bca4e0_Local28__0;
struct Unk_bca4e0_Local28_ {
    Unk_bca4e0_Local28_() {}
    Unk_bca4e0_Local28_(const Unk_bca4e0_Local28_&);
    Unk_bca4e0_Local28__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bca4e0_Local28_, field_0, 0x0);
struct Unk_bca4e0_Local28__0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bca4e0_Local28__0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23d2390 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23cf990::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d2390, field_48, 0x48);
struct Unk_23d2390_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_bca4e0_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_bca4e0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bca4e0_Self_0, field_90, 0x90);
struct Unk_bc2290_Result_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc2290_Result_0, field_48, 0x48);
struct Unk_23d9690 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_a0, 0xa0);
struct Unk_c10870_Self {
    u64 _0[0xc];
    u8 field_60[0x30];
    void* field_90;
    u8 _98[0x2d8];
    void* field_370;
};
PKMN_OFFSET_ASSERT(Unk_c10870_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c10870_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_c10870_Self, field_370, 0x370);
struct Unk_2399d08 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_239ca40 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_48, 0x48);
struct Unk_239ca40_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bd74d0_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
void Unk_be55a0(void*);
void Unk_eb52f0(void*, u32);
void Unk_64b100(void*, f32);
Unk_239a418_Ref<void> Unk_be7240(void*);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
Unk_bca4e0_Local28_ Unk_b981b0(void*, void*);
void Unk_b95620(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
Unk_239a418_Ref<void> Unk_b33c60(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
Unk_bd74d0_Result* Unk_bd74d0(Unk_23d4470*);
void Unk_b33760(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<void> Unk_b48550(Unk_23cf990*);
void Unk_6194a0(Unk_619060_0*, u32);
template <class T0, class T1>
inline void Unk_c10870_Part(T0& a0, T1& p1) {
    Unk_239a418_Ref<Unk_23d9690> l1 = reinterpret_cast<Unk_c10870_Self*>(a0)->field_90 != nullptr
                                          ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(
                                                reinterpret_cast<Unk_c10870_Self*>(a0)->field_90))
                                          : Unk_239a418_Ref<Unk_23d9690>();
    p1 = Unk_Copied(
        *reinterpret_cast<std::__1::unordered_map<
             s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
             Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
             l1.m_ptr->field_a0)
             ->operator[](
                 *reinterpret_cast<s32*>(reinterpret_cast<Unk_c10870_Self*>(a0)->field_60)));
}

// 0x7100bc5550
void Unk_bc5550(void* a0, u32 a1) {
    Unk_bc5550_Self* self = static_cast<Unk_bc5550_Self*>(a0);
    Unk_bc5550_Self_2b8_120* p0 = self->field_2b8->field_120;
    Unk_bc5550_Self_2b8_120* p1 = p0;
    while (p1 != nullptr) {
        Unk_bc5550_Self_2b8_120_18* p2 = p1->field_18;
        if (p2->field_108 != 0) {
            Unk_bc5550_Self_2b8_120_18_100_0** p3 = p2->field_100;
            Unk_bc5550_Self_2b8_120_18_100_0** p4 = p3;
            do {
                Unk_be55a0(
                    Unk_239a418_Ref<Unk_bc5550_Self_2b8_120_18_100_0>(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_bc5550_Self_2b8_120_18_100_0>&>(
                            *p4))
                        .m_ptr);
                p4 = p4 + 1;
            } while (p4 != &p2->field_100[p2->field_108]);
        }
        Unk_bc5550_Self_2b8_120* p6 = p1->field_0;
        p1 = p6;
    }
    Unk_bc5550_Self_2b8* p7 = self->field_2b8;
    u64 v0 = 0;
    Unk_bc5550_Self_2b8* p8 = p7;
    do {
        Unk_bc5550_S0* p9 =
            reinterpret_cast<Unk_bc5550_S0**>(reinterpret_cast<u8*>(p8) + 0x160)[v0];
        if (p9 != nullptr) {
            if (__atomic_load_n(&p9->field_54, __ATOMIC_ACQUIRE) != 0) {
                void* p10 =
                    reinterpret_cast<void**>(reinterpret_cast<u8*>(self->field_2b8) + 0x160)[v0];
                Unk_23d9830* p11;
                if (p10 != nullptr) {
                    Unk_23d9830* r0 = Unk_LockAs<Unk_23d9830>(p10).Release();
                    if (r0 == nullptr) {
                        p11 = nullptr;
                    } else {
                        p11 = r0;
                    }
                } else {
                    p11 = nullptr;
                }
                Unk_eb52f0(p11, static_cast<u32>(v0) + a1);
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_23d9830_Object_48*>(&p11->field_48)->vf3();
                }
            }
        }
        Unk_bc5550_Self_2b8* p12 = self->field_2b8;
        v0 = v0 + 1;
        p8 = p12;
    } while (v0 != 8);
    if (p8->field_78c == 0) {
        Unk_64b100(p8->field_778, 0.0f);
    }
    self->field_2c0 = 3;
}

// 0x7100bca4e0
void Unk_bca4e0(void* a0, u32) {
    Unk_bca4e0_Self_0** self = static_cast<Unk_bca4e0_Self_0**>(a0);
    Unk_bca4e0_Self_0* p0 = *self;
    Unk_bca4e0_Local28_ l4;
    Unk_239a418_Ref<void> l0 = Unk_be7240(p0);
    if (l0.m_ptr == nullptr) {
        return;
    }
    Unk_239a418_Ref<void> l1 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    {
        Unk_239a418_Ref<void> l2((l1.m_ptr));
        Unk_bc2290_Result_0* p1;
        {
            Unk_239a418_Ref<Unk_23d9690> l3 =
                p0->field_90 != nullptr
                    ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                    : Unk_239a418_Ref<Unk_23d9690>();
            p1 = Unk_Copied(
                *reinterpret_cast<std::__1::unordered_map<
                     s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
                     Unk_2771620_Allocator<
                         std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                     l3.m_ptr->field_a0)
                     ->operator[](*reinterpret_cast<s32*>(p0->field_60)));
        }
        new (&l4) Unk_bca4e0_Local28_(
            Unk_b981b0(&l2, Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(p1->vf2()))));
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf3();
    }
    Unk_bca4e0_Local28__0* p2 = l4.field_0;
    if (p2 != nullptr) {
        if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_bca4e0_Local28__0* p3 = l4.field_0;
            Unk_23d2390* p4;
            if (p3 != nullptr) {
                Unk_23d2390* r0 = Unk_LockAs<Unk_23d2390>(p3).Release();
                p4 = r0;
            } else {
                p4 = nullptr;
            }
            Unk_b95620(p4);
            if (p4 != nullptr) {
                reinterpret_cast<Unk_23d2390_Object_48*>(&p4->field_48)->vf3();
            }
        }
        Unk_Release(l4.field_0);
    }
}

// 0x7100c10870
void Unk_c10870(u64 a0) {
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    void* p0 = l0.m_ptr;
    Unk_bc2290_Result_0* p1;
    Unk_c10870_Part(a0, p1);
    Unk_Assign(reinterpret_cast<Unk_c10870_Self*>(a0)->field_370,
               Unk_b33c60(static_cast<const Unk_b33500_Self*>(p0),
                          Unk_239a418_Ref<Unk_239a418>(p1->vf2())));
    reinterpret_cast<Unk_bc2290_Result_0_48*>(&p1->field_48)->vf3();
    void* p2 = l0.m_ptr;
    Unk_bc2290_Result_0* p3;
    {
        Unk_239a418_Ref<Unk_23d9690> l2 =
            reinterpret_cast<Unk_c10870_Self*>(a0)->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(
                      reinterpret_cast<Unk_c10870_Self*>(a0)->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p3 = Unk_Copied(
            *reinterpret_cast<std::__1::unordered_map<
                 s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
                 Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                 l2.m_ptr->field_a0)
                 ->operator[](
                     *reinterpret_cast<s32*>(reinterpret_cast<Unk_c10870_Self*>(a0)->field_60)));
    }
    {
        Unk_b33760(
            static_cast<const Unk_b33500_Self*>(p2), Unk_239a418_Ref<Unk_239a418>(p3->vf2()),
            Unk_239a418_Ref<Unk_239a418>(Unk_bd74d0(reinterpret_cast<Unk_23d4470*>(a0))->vf2()));
    }
    reinterpret_cast<Unk_bc2290_Result_0_48*>(&p3->field_48)->vf3();
    void* p4 = reinterpret_cast<Unk_c10870_Self*>(a0)->field_370;
    Unk_23cf990* p5;
    if (p4 != nullptr) {
        Unk_23cf990* r1 = Unk_LockAs<Unk_23cf990>(p4).Release();
        p5 = r1;
    } else {
        p5 = nullptr;
    }
    Unk_23cf990* p6;
    if (p5 == nullptr) {
        p6 = nullptr;
    } else {
        p6 = p5;
    }
    {
        Unk_239a418_Ref<void> l5 = Unk_b48550(p6);
        Unk_6194a0(reinterpret_cast<Unk_619060_0*>(Unk_LockRef<Unk_239ca40>(l5).m_ptr), 4);
    }
    if (p6 != nullptr) {
        reinterpret_cast<Unk_23cf990_Object_48*>(&p6->field_48)->vf3();
    }
}
