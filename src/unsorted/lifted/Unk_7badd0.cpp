// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_239a498;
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
struct Unk_7badd0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_7badd0_Self_70* field_0;
    u8 _8[0x18];
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_7badd0_Self_60;
struct Unk_7badd0_Self_68;
struct Unk_23a8bd8;
struct Unk_23a9048;
struct Unk_7badd0_Self_88;
struct Unk_7badd0_Self {
    u64 _0[0xc];
    Unk_7badd0_Self_60* field_60;
    Unk_7badd0_Self_68* field_68;
    Unk_7badd0_Self_70* field_70;
    Unk_23a8bd8* field_78;
    Unk_23a9048* field_80;
    Unk_7badd0_Self_88* field_88;
    u8 field_90;
    u8 _91[0x3];
    u32 field_94;
    u32 field_98;
    u8 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7badd0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7badd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7badd0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7badd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7badd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7badd0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7badd0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7badd0_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_7badd0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7badd0_Self, field_9c, 0x9c);
struct Unk_a7bb80_Views;
struct Unk_7badd0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_7badd0_Self_60_60, field_4f8, 0x4f8);
struct Unk_23a8bd8;
struct Unk_23a9048 {
    u64 _0[0xc6];
    u32 field_630;
    u8 _634[0xc];
    u32 field_640;
    u32 field_644;
};
PKMN_OFFSET_ASSERT(Unk_23a9048, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23a9048, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23a9048, field_644, 0x644);
struct Unk_7badd0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_7badd0_S2 {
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
    virtual void* vf10(u32);
};
struct Unk_7badd0_Self_60 {
    u64 _0[0xc];
    Unk_7badd0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7badd0_Self_60, field_60, 0x60);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_7badd0_Self_88** field_78;
    Unk_7badd0_Self_88** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_7badd0_Self_68 {
    u64 _0[0xc];
    Unk_7badd0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7badd0_Self_68, field_60, 0x60);
struct Unk_7badd0_S1 {
    u64 _0[0x2];
    Unk_7badd0_S2* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u8 _20[0xa];
    u8 field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7badd0_S1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7badd0_S1, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7badd0_S1, field_2a, 0x2a);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7badd0_Self_88 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x18];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7badd0_Self_88, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7badd0_Self_88, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_7badd0_Self_88, field_5d8, 0x5d8);
struct Unk_7badd0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7badd0_Self_70, field_48, 0x48);
struct Unk_7badd0_S0 {
    u64 _0[0x13];
    Unk_7badd0_S1* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7badd0_S0, field_98, 0x98);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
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
bool Unk_7bb370(Unk_7bb370_Self*);
u32 Unk_7bb530(void*);
u32 Unk_1367a30(Unk_2432458*, u16);
u32 Unk_7a21c0(void*);
void Unk_7a7e70_setField120(Unk_7a7e70*, u32);
void Unk_1313580(void*, u32, void*);
void Unk_1315270(void*, u32, u32, u32);
void Unk_7a7ac0(void*, u64, bool);
void Unk_7aa720(void*);
void Unk_7aaa60(void*);
void Unk_e807f0_call(Unk_e807f0*, bool);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// The view system the state's owner has.
static inline Unk_a7bb80_Views* Unk_7badd0_Views(Unk_7badd0_Self* self) {
    Unk_7badd0_Self_60_60* owner = self->field_60->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23f41d0::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner->field_4f8;
}

static inline Unk_7badd0_S0* Unk_7badd0_Page(Unk_7badd0_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_7badd0_Self_68_60* owner = self->field_68->field_60;
    if (owner == nullptr)
        return nullptr;
    Unk_239a418_Type* type = static_cast<Unk_239a418_Type*>(owner->vf0());
    if (!Unk_IsKind(type, Unk_23a8358::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<Unk_7badd0_S0*>(reinterpret_cast<u8*>(owner) - 0x50);
}

static inline void Unk_7badd0_Say(Unk_7badd0_Self* self, u64 name) {
    if (self->field_9c != 0) {
        Unk_7a7ac0(Unk_7badd0_Page(self), name, false);
    } else {
        Unk_7a7ac0(Unk_7badd0_Page(self), name, true);
        self->field_9c = 1;
    }
}

static inline void Unk_7badd0_SetField644(Unk_23a9048* list, u32 value) {
    list->field_644 = value;
}

// 0x71007badd0
void Unk_7badd0(void* a0) {
    Unk_7badd0_Self* self = static_cast<Unk_7badd0_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "BagStateUsePokeNumSelect");
    Unk_7badd0_Self_88* view = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_7badd0_Self_88*>&>(Unk_7badd0_Views(self)->field_78),
        Unk_HashedName(0x7fa9f4e48bfb22cf));
    self->field_88 =
        view != nullptr && Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(view->field_50))
            ? view
            : nullptr;
    Unk_23a8bd8* top =
        Unk_7badd0_Views(self)->Unk_a7bb80<Unk_23a8bd8>(Unk_5cfaf0_Name("BagViewTop"));
    self->field_78 = top;
    Unk_23a9048* shop =
        Unk_7badd0_Views(self)->Unk_a7bb80<Unk_23a9048>(Unk_5cfaf0_Name("BagViewShop"));
    self->field_80 = shop;
    Unk_7badd0_S0* page = Unk_7badd0_Page(self);
    void* window = self->field_88->field_5d8;
    self->field_9c = page->field_98->field_2a ^ 1;
    if (Unk_7bb370(reinterpret_cast<Unk_7bb370_Self*>(self))) {
        u16 count = Unk_7bb530(self);
        const u32 owned =
            Unk_1367a30(reinterpret_cast<Unk_2432458*>(
                            Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8>(Unk_24ba4e0->field_1d8).m_ptr),
                        Unk_7a21c0(self->field_78));
        if (owned < count)
            count = owned;
        if (owned == 1) {
            Unk_7a7e70_setField120(reinterpret_cast<Unk_7a7e70*>(page), 1);
            self->field_98 = 1;
            return;
        }
        Unk_7badd0_S1* p23 = page->field_98;
        Unk_1313580(window, 0, p23->field_10->vf10(p23->field_1c));
        Unk_1315270(window, 1, Unk_7a21c0(self->field_78), 1);
        Unk_7badd0_Say(self, 0xcf4767ca2353fa26);
        self->field_80->field_640 = 1;
        self->field_80->field_630 = 2;
        Unk_7badd0_SetField644(self->field_80, count);
        Unk_7aa720(self->field_80);
        Unk_7aaa60(self->field_80);
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_80), false);
        self->field_98 = 0;
        return;
    }
    Unk_7badd0_Say(self, 0xcf39f8ca2348b32d);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    self->field_98 = 2;
    if (page->field_98->field_2a != 0) {
        self->field_94 = 1;
        return;
    }
    self->field_94 = 0;
    self->field_90 = 1;
}
