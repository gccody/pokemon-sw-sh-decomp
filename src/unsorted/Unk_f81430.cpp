// Scope: common
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_23ff8e0;
struct Unk_2400bd8;
struct Unk_f6c9f0_Views;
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
struct Unk_HashedName {
    explicit Unk_HashedName(u64 hash)
        : field_0(hash), field_8(nullptr), field_10(0), field_18(nullptr) {}
    Unk_HashedName(const Unk_HashedName& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18) {
        if (field_18 != nullptr)
            Unk_CountOf(field_18)->vf2();
    }
    ~Unk_HashedName() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename S, typename T>
inline T* Unk_FindNamed(const std::vector<T*>& list, const Unk_HashedName& name) {
    auto it = std::find_if(list.begin(), list.end(), [name](T* view) {
        return reinterpret_cast<S*>(view->field_5c0)->Unk_5cfaf0().field_0 == name.field_0;
    });
    return it != list.end() ? *it : nullptr;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_f81430_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_f81430_Self_60;
struct Unk_f81430_Self_68;
struct Unk_f81430_Self_88;
struct Unk_f81430_Self_90;
struct Unk_f81430_Self_130;
struct Unk_23f6118;
struct Unk_f81430_Self {
    u64 _0[0xc];
    Unk_f81430_Self_60* field_60;
    Unk_f81430_Self_68* field_68;
    u8 _70[0x8];
    u8 field_78[0x8];
    u32 field_80;
    u8 _84[0x4];
    Unk_f81430_Self_88* field_88;
    Unk_f81430_Self_90* field_90;
    u8 _98[0x8];
    u8 field_a0[0x90];
    Unk_f81430_Self_130* field_130;
    Unk_23f6118* field_138;
};
PKMN_OFFSET_ASSERT(Unk_f81430_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f81430_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f81430_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f81430_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f81430_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f81430_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_f81430_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f81430_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_f81430_Self, field_138, 0x138);
struct Unk_a7bb80_Views;
struct Unk_f81430_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f81430_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_f81430_Self_130** field_78;
    Unk_f81430_Self_130** field_80;
    u8 _88[0x28];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_b0, 0xb0);
struct Unk_239a418;
struct Unk_f81430_Self_138_2b0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_f81430_Self_138_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_f81430_Local60___0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f81430_Local60 {
    u64 field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_f81430_Local60, field_0, 0x0);
struct Unk_f81430_Self_130 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x48];
    void* field_608;
};
PKMN_OFFSET_ASSERT(Unk_f81430_Self_130, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_f81430_Self_130, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_f81430_Self_130, field_608, 0x608);
struct Unk_f81430_Self_68 {
    u64 _0[0xc];
    Unk_f81430_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f81430_Self_68, field_60, 0x60);
struct Unk_f81430_S0 {
    u64 _0[0xc];
    Unk_f81430_Self_88* field_60;
    Unk_f81430_Self_90* field_68;
};
PKMN_OFFSET_ASSERT(Unk_f81430_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f81430_S0, field_68, 0x68);
struct Unk_f81430_Self_60 {
    u64 _0[0xc];
    Unk_f81430_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f81430_Self_60, field_60, 0x60);
struct Unk_f81430_Local60___0_60;
struct Unk_f81430_Local60___0 {
    u64 _0[0xc];
    Unk_f81430_Local60___0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f81430_Local60___0, field_60, 0x60);
struct Unk_f81430_Self_138_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f81430_Self_138_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f81430_Self_138_2b0, field_2e8, 0x2e8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_f81430_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f81430_Self_88, field_48, 0x48);
struct Unk_f81430_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f81430_Self_90, field_48, 0x48);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_f81430_Local60___0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f81430_Local60___0_60, field_48, 0x48);
struct Unk_23ff1c0 {
    Unk_23ff1c0() {}
    Unk_23ff1c0(const Unk_23ff1c0&);
};
struct Unk_23ff000 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
};
void Unk_f6c9f0(Unk_23ff8e0**, Unk_f6c9f0_Views*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_239a418_Ref<Unk_f81430_Local60___0> Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_f83280(void*);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
void Unk_f657c0(void*, u32);
void Unk_eb7730(u64);

inline void Unk_SetText(Unk_23f6118* self, u32 a0, u32 a1, Unk_239a418_Ref<Unk_239a418> a2) {
    self->Unk_eb7570(a0, a1, a2);
}
template <typename T, typename U>
inline void Unk_SetOwner(T* view, U* owner) {
    view->field_608 = owner;
}

// 0x7100f81430
void Unk_f81430(void* a0) {
    Unk_f81430_Self* self = static_cast<Unk_f81430_Self*>(a0);
    Unk_f81430_Self_68* p0 = self->field_68;
    Unk_f81430_S0* p2;
    if (p0 != nullptr) {
        Unk_f81430_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), Unk_23ff000::Unk_GetType())) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_f81430_S0*>(reinterpret_cast<u64>(p1) - 0x50);
            }
        } else {
            p2 = nullptr;
        }
    } else {
        p2 = nullptr;
    }
    Unk_Assign(self->field_88,
               Unk_239a418_Ref<Unk_f81430_Self_88>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_f81430_Self_88>&>(p2->field_60)));
    Unk_Assign(self->field_90,
               Unk_239a418_Ref<Unk_f81430_Self_90>(
                   reinterpret_cast<const Unk_239a418_Ref<Unk_f81430_Self_90>&>(p2->field_68)));
    Unk_f81430_Self_60_60* p7 = self->field_60->field_60;
    Unk_239a418_Type* r1 = p7->vf0();
    Unk_239a418_Type* p8 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p9 = r1;
    for (;;) {
        if (p9 == p8) {
            break;
        }
        Unk_239a418_Type* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_a7bb80_Views* p11 = p7->field_4f8;
    Unk_f6c9f0(reinterpret_cast<Unk_23ff8e0**>(self->field_a0),
               reinterpret_cast<Unk_f6c9f0_Views*>(p11));
    Unk_f81430_Self_130* p16;
    Unk_f81430_Self_130* p15 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_f81430_Self_130*>&>(p11->field_78),
        Unk_HashedName(0x6e3174eac0f87762));
    if (p15 != nullptr) {
        p16 =
            Unk_61a530<Unk_2400bd8>(reinterpret_cast<Unk_239a498*>(p15->field_50)) ? p15 : nullptr;
    } else {
        p16 = nullptr;
    }
    self->field_130 = p16;
    Unk_23f6118* r2 = p11->Unk_a7bb80<Unk_23f6118>(Unk_5cfaf0_Name("optionbar"));
    self->field_138 = r2;
    {
        Unk_239a418_Ref<Unk_f81430_Local60___0_60> p17(
            reinterpret_cast<const Unk_239a418_Ref<Unk_f81430_Local60___0_60>&>(
                Unk_e7eb10(p11->field_b0, 0).m_ptr->field_60));
        Unk_239a418_Ref<Unk_239a418> p19(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
            Unk_239a418_Ref<Unk_f81430_Self_138_2b0>(
                reinterpret_cast<const Unk_239a418_Ref<Unk_f81430_Self_138_2b0>&>(
                    self->field_138->field_2b0))
                .m_ptr->field_2e8));
        Unk_eb75e0(reinterpret_cast<u64>(self->field_138));
        Unk_f81430_Local60 l1;
        {
            l1.field_0 = 0x6a1a8ec0e36659a0;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p17.m_ptr), reinterpret_cast<u64*>(&l1),
                       p19.m_ptr);
            Unk_SetText(self->field_138, 0, 0, Unk_239a418_Ref<Unk_239a418>(p19.m_ptr));
            l1.field_0 = 0x6a1723c0e3636df8;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p17.m_ptr), reinterpret_cast<u64*>(&l1),
                       p19.m_ptr);
        }
        Unk_SetText(self->field_138, 1, 1, Unk_239a418_Ref<Unk_239a418>(p19.m_ptr));
    }
    Unk_SetOwner(self->field_130, self->field_78);
    Unk_f83280(self->field_130);
    {
        Unk_239a418_Ref<Unk_23ff1c0> l2 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_23ff1c0>(reinterpret_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_23ff1c0>();
        Unk_f657c0(l2.m_ptr, 8);
    }
    Unk_eb7730(reinterpret_cast<u64>(self->field_138));
    self->field_80 = 0;
}
