// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62c0_Cell;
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
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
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
struct Unk_8d7250_Self_2b0;
struct Unk_8d7250_Self {
    u64 _0[0x56];
    Unk_8d7250_Self_2b0* field_2b0;
    u8 _2b8[0x320];
    u64 field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_8d7250_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_8d7250_Self, field_5d8, 0x5d8);
struct Unk_8d7250_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8d7250_Self_2b0, field_48, 0x48);
struct Unk_8dd840_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_8dd840_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_8dd840_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_8dd840_Self_60;
struct Unk_8dd840_Self_68;
struct Unk_23bbe68;
struct Unk_23bbb80;
struct Unk_23f6118;
struct Unk_8dd840_Self {
    u64 _0[0xc];
    Unk_8dd840_Self_60* field_60;
    Unk_8dd840_Self_68* field_68;
    Unk_8dd840_Self_70* field_70;
    Unk_23bbe68* field_78;
    Unk_23bbe68* field_80;
    Unk_23bbb80* field_88;
    Unk_23f6118* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_8dd840_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8dd840_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_8dd840_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_8dd840_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_8dd840_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8dd840_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_8dd840_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8dd840_Self, field_98, 0x98);
struct Unk_a7bb80_Views;
struct Unk_8dd840_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_8dd840_Self_60_60, field_4f8, 0x4f8);
struct Unk_8dd840_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23bbe68;
struct Unk_23bbb80;
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_23f6118;
struct Unk_8dd840_Self_60 {
    u64 _0[0xc];
    Unk_8dd840_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8dd840_Self_60, field_60, 0x60);
struct Unk_8dd840_Self_68 {
    u64 _0[0xc];
    Unk_8dd840_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_8dd840_Self_68, field_60, 0x60);
struct Unk_8dd840_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_8dd840_Self_70, field_48, 0x48);
struct Unk_8dd840_S0 {
    u64 _0[0xc];
    u32* field_60;
    u8 field_68;
};
PKMN_OFFSET_ASSERT(Unk_8dd840_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_8dd840_S0, field_68, 0x68);
struct Unk_23bb988 {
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
void Unk_14ab040(u64, const u64&, bool);
void Unk_14e6d90(u64 handle, const Unk_14e62c0_Cell& cell, bool value);
Unk_23bbe68* Unk_8d3e00(void*, void*);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb77f0(u64);
extern u8 Unk_1b06a13 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23f6100;

// 0x71008d7250
void Unk_8d7250(void* a0, bool a1) {
    Unk_8d7250_Self* self = static_cast<Unk_8d7250_Self*>(a0);
    u64 l0;
    {
        Unk_239a418_Ref<Unk_8d7250_Self_2b0> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_8d7250_Self_2b0>&>(self->field_2b0));
        l0 = 0xb141752e18271bb6;
        Unk_14ab040(reinterpret_cast<u64>(p0.m_ptr), l0, a1);
    }
    u64 v0 = self->field_5d8;
    l0 = 0x600000000;
    Unk_14e6d90(v0, *reinterpret_cast<Unk_14e62c0_Cell*>(&l0), a1);
}

// 0x71008dd840
void Unk_8dd840(void* a0) {
    Unk_8dd840_Self* self = static_cast<Unk_8dd840_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, reinterpret_cast<const char*>(&Unk_1b06a13));
    Unk_8dd840_Self_60_60* p0 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* p1 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == p1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_a7bb80_Views* p4 = p0->field_4f8;
    Unk_8dd840_Self_68* p5 = self->field_68;
    Unk_8dd840_S0* p7;
    if (p5 != nullptr) {
        Unk_8dd840_Self_68_60* p6 = p5->field_60;
        if (p6 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p6->vf0()), Unk_23bb988::Unk_GetType())) {
            p7 = nullptr;
        } else {
            p7 = reinterpret_cast<Unk_8dd840_S0*>(reinterpret_cast<u64>(p6) - 0x50);
        }
    } else {
        p7 = nullptr;
    }
    u32 v0 = *p7->field_60;
    self->field_98 = v0;
    if (p7->field_68 != 0 || v0 == 3) {
        Unk_23bbe68* r1 = p4->Unk_a7bb80<Unk_23bbe68>(Unk_5cfaf0_Name("ViewAllParty"));
        self->field_78 = r1;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r1), 1);
    } else {
        Unk_23bbe68* r2 = Unk_8d3e00(p4, Unk_AddressOf(Unk_5cfaf0_Name("ViewSelect")));
        self->field_80 = r2;
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(r2), 1);
    }
    Unk_23bbb80* r3 = p4->Unk_a7bb80<Unk_23bbb80>(Unk_5cfaf0_Name("ViewTimer"));
    self->field_88 = r3;
    {
        Unk_5cfaf0_Name l1 = (&Unk_23f6100)->Unk_5cfad0();
        self->field_90 = p4->Unk_a7bb80<Unk_23f6118>(l1);
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_88), 1);
    Unk_eb77f0(reinterpret_cast<u64>(self->field_90));
}
