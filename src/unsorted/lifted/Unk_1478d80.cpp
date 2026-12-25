// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

struct Unk_239a498;
struct Unk_23f6218;
struct Unk_e807f0;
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
struct Unk_1478d80_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_1478d80_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_1478d80_Self_60;
struct Unk_1478d80_Self_68;
struct Unk_243d7a0;
struct Unk_1478d80_Self_80;
struct Unk_1478d80_Self {
    u64 _0[0xc];
    Unk_1478d80_Self_60* field_60;
    Unk_1478d80_Self_68* field_68;
    Unk_1478d80_Self_70* field_70;
    Unk_243d7a0* field_78;
    Unk_1478d80_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1478d80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1478d80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1478d80_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1478d80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1478d80_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_1478d80_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1478d80_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_1478d80_Self_80** field_78;
    Unk_1478d80_Self_80** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_243d7a0 {
    void Unk_146c040();
    u64 _0[0xba];
    u32 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_243d7a0, field_5d0, 0x5d0);
struct Unk_243d5a8_80;
struct Unk_1478d80_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x28];
    Unk_243d5a8_80* field_30;
};
PKMN_OFFSET_ASSERT(Unk_1478d80_Self_68_60, field_30, 0x30);
struct Unk_243d5a8_80 {
    void Unk_1458310(u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_243d5a8_80, field_48, 0x48);
struct Unk_1478d80_Self_60 {
    u64 _0[0xc];
    Unk_1478d80_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1478d80_Self_60, field_60, 0x60);
struct Unk_1478d80_Self_68 {
    u64 _0[0xc];
    Unk_1478d80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1478d80_Self_68, field_60, 0x60);
struct Unk_1478d80_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1478d80_Self_70, field_48, 0x48);
struct Unk_1478d80_Self_80 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1478d80_Self_80, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_1478d80_Self_80, field_5c0, 0x5c0);
struct Unk_243d5a8 {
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
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
template <class T0>
bool Unk_61a530(Unk_239a498*);

// 0x7101478d80
void Unk_1478d80(void* a0) {
    Unk_1478d80_Self* self = static_cast<Unk_1478d80_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "StateDisplayMyCode");
    Unk_1478d80_Self_60_60* p0 = self->field_60->field_60;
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
    Unk_243d7a0* r1 = p4->Unk_a7bb80<Unk_243d7a0>(Unk_5cfaf0_Name("ViewCardCode"));
    self->field_78 = r1;
    if (r1 != nullptr) {
        r1->field_5d0 = 6;
        self->field_78->Unk_146c040();
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_78), false);
        Unk_e80580(reinterpret_cast<u64>(self->field_78), 1, 1);
    }
    Unk_1478d80_Self_80* p9;
    Unk_1478d80_Self_80* p8 = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_1478d80_Self_80*>&>(p4->field_78),
        Unk_HashedName(0x6ab2e12ee1859a69));
    if (p8 != nullptr) {
        p9 = Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(p8->field_50)) ? p8 : nullptr;
    } else {
        p9 = nullptr;
    }
    self->field_80 = p9;
    Unk_1478d80_Self_68* p10 = self->field_68;
    if (p10 == nullptr) {
        return;
    }
    Unk_1478d80_Self_68_60* p11 = p10->field_60;
    if (p11 == nullptr) {
        return;
    }
    void* r2 = p11->vf0();
    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_243d5a8::Unk_GetType())) {
        return;
    }
    Unk_239a418_Ref<Unk_243d5a8_80> p12(
        reinterpret_cast<const Unk_239a418_Ref<Unk_243d5a8_80>&>(p11->field_30));
    p12.m_ptr->Unk_1458310(0xb);
}
