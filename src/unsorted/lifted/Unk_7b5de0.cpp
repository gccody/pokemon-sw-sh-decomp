// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_239a498;
struct Unk_7863b0_Accessor;
struct Unk_5cfaf0_Name;
struct Unk_23f6218;
struct Unk_2432458;
struct Unk_7a7e70;
struct Unk_7bb370_Self;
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
struct Unk_7b5de0_Self_60;
struct Unk_7b5de0_Self_68;
struct Unk_7b5de0_Self_70;
struct Unk_23a8bd8;
struct Unk_7b5de0_Self_90;
struct Unk_23a99d8;
struct Unk_7b5de0_Self {
    u64 _0[0xc];
    Unk_7b5de0_Self_60* field_60;
    Unk_7b5de0_Self_68* field_68;
    Unk_7b5de0_Self_70* field_70;
    bool field_78;
    u8 _79[0x3];
    u32 field_7c;
    u8 _80[0x8];
    Unk_23a8bd8* field_88;
    Unk_7b5de0_Self_90* field_90;
    Unk_23a99d8* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self, field_98, 0x98);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_7b5de0_Self_70* field_0;
    u8 _8[0x18];
};
struct Unk_7b5de0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a7bb80_Views;
struct Unk_7b5de0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self_60_60, field_4f8, 0x4f8);
struct Unk_23a8bd8;
struct Unk_23a99d8;
struct Unk_7b5de0_Self_68_60_48;
struct Unk_7b5de0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7b5de0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self_68_60, field_48, 0x48);
struct Unk_7b5de0_Self_60 {
    u64 _0[0xc];
    Unk_7b5de0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self_60, field_60, 0x60);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_7b5de0_Self_90** field_78;
    Unk_7b5de0_Self_90** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_7b5de0_Self_68 {
    u64 _0[0xc];
    Unk_7b5de0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self_68, field_60, 0x60);
struct Unk_7b5de0_Self_68_60_48 {
    u8 _0[0x2a];
    bool field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self_68_60_48, field_2a, 0x2a);
struct Unk_7b5de0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self_70, field_48, 0x48);
struct Unk_7b5de0_Self_90 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self_90, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7b5de0_Self_90, field_5c0, 0x5c0);
struct Unk_23a8358 {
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
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_7b4ef0(void*);
void Unk_7b4a80(void*, u32);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
u32 Unk_7a21c0(void*);
u32 Unk_7867e0(void*);
void Unk_786410(Unk_7863b0_Accessor*);
void Unk_7a7ac0(void*, u64, bool);
void Unk_7a23b0(void*);

// The view system the state's owner has.
static inline Unk_a7bb80_Views* Unk_7b5de0_Views(Unk_7b5de0_Self* self) {
    Unk_7b5de0_Self_60_60* owner = self->field_60->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23f41d0::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner->field_4f8;
}

static inline Unk_7b5de0_Self_68_60* Unk_7b5de0_Owner(Unk_7b5de0_Self* self) {
    Unk_7b5de0_Self_68_60* owner = self->field_68->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner;
}

struct Unk_7b5de0_Item {
    explicit Unk_7b5de0_Item(u32 number) {
        Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(&field_0), number);
    }
    ~Unk_7b5de0_Item() { Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(&field_0)); }
    u64 field_0[4];
};

static inline u32 Unk_7b5de0_Kind(u32 number) {
    Unk_7b5de0_Item item(number);
    return Unk_7867e0(&item.field_0);
}

static inline void* Unk_7b5de0_Page(Unk_7b5de0_Self* self) {
    Unk_7b5de0_Self_68_60* owner = self->field_68->field_60;
    if (owner == nullptr)
        return nullptr;
    Unk_239a418_Type* type = owner->vf0();
    if (!Unk_IsKind(type, Unk_23a8358::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<u8*>(owner) - 0x50;
}

// 0x71007b5de0
void Unk_7b5de0(void* a0) {
    Unk_7b5de0_Self* self = static_cast<Unk_7b5de0_Self*>(a0);
    self->field_78 = false;
    self->field_7c = 0;
    Unk_Titled<Unk_d0c0_String>(self->field_70, "BagStateSkillSelect");
    Unk_7b5de0_Self_90* view = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_7b5de0_Self_90*>&>(Unk_7b5de0_Views(self)->field_78),
        Unk_HashedName(0x7fa9f4e48bfb22cf));
    self->field_90 =
        view != nullptr && Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(view->field_50))
            ? view
            : nullptr;
    Unk_23a8bd8* top =
        Unk_7b5de0_Views(self)->Unk_a7bb80<Unk_23a8bd8>(Unk_5cfaf0_Name("BagViewTop"));
    self->field_88 = top;
    Unk_23a99d8* list =
        Unk_7b5de0_Views(self)->Unk_a7bb80<Unk_23a99d8>(Unk_5cfaf0_Name("BagViewSkillSelect"));
    self->field_98 = list;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_98), false);
    Unk_e80580(reinterpret_cast<u64>(self->field_98), true, true);
    Unk_7b4ef0(self->field_98);
    Unk_7b4a80(self->field_98, 0);
    const u32 kind = Unk_7b5de0_Kind(Unk_7a21c0(self->field_88));
    const u64 name = kind == 25 || kind == 26 ? 0xcf3671ca234597f1 : 0xcf366aca23458c0c;
    Unk_7a7ac0(Unk_7b5de0_Page(self), name, Unk_7b5de0_Owner(self)->field_48->field_2a);
    Unk_7a23b0(self->field_88);
}
