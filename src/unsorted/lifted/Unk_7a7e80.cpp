// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_239a498;
struct Unk_7a78f0;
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
struct Unk_7a7e80_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_7a7e80_Self_70* field_0;
    u8 _8[0x18];
};
struct Unk_7a7e80_Self_60;
struct Unk_7a7e80_Self_68;
struct Unk_23a99d8;
struct Unk_23a8f48;
struct Unk_23a8bd8;
struct Unk_23a9048;
struct Unk_23f6118;
struct Unk_7a7e80_Self_a0;
struct Unk_7a7e80_Self {
    u64 _0[0xc];
    Unk_7a7e80_Self_60* field_60;
    Unk_7a7e80_Self_68* field_68;
    Unk_7a7e80_Self_70* field_70;
    Unk_23a99d8* field_78;
    Unk_23a8f48* field_80;
    Unk_23a8bd8* field_88;
    Unk_23a9048* field_90;
    Unk_23f6118* field_98;
    Unk_7a7e80_Self_a0* field_a0;
    bool field_a8;
    u8 field_a9;
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self, field_a9, 0xa9);
struct Unk_7a7e80_Self_68_60_48;
struct Unk_7a7e80_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7a7e80_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_68_60, field_48, 0x48);
struct Unk_a7bb80_Views;
struct Unk_7a7e80_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_60_60, field_4f8, 0x4f8);
struct Unk_7a7e80_Self_78_5f8;
struct Unk_7a7e80_Self_78_600;
struct Unk_7a7e80_Self_78_608;
struct Unk_7a7e80_Self_78_610;
struct Unk_23a99d8 {
    u64 _0[0xbf];
    Unk_7a7e80_Self_78_5f8* field_5f8;
    Unk_7a7e80_Self_78_600* field_600;
    Unk_7a7e80_Self_78_608* field_608;
    Unk_7a7e80_Self_78_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_23a99d8, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23a99d8, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23a99d8, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23a99d8, field_610, 0x610);
struct Unk_23a8f48;
struct Unk_23a8bd8 {
    u64 _0[0xc8];
    s32 field_640;
    u8 _644[0x8];
    u32 field_64c[0x3d];
    u32 field_740[9];
    f32 field_764[9];
};
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_764, 0x764);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_640, 0x640);
struct Unk_23a9048;
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_23f6118;
struct Unk_7a7e80_Self_68 {
    u64 _0[0xc];
    Unk_7a7e80_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_68, field_60, 0x60);
struct Unk_7a7e80_Self_60 {
    u64 _0[0xc];
    Unk_7a7e80_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_60, field_60, 0x60);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_7a7e80_Self_a0** field_78;
    Unk_7a7e80_Self_a0** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_80, 0x80);
struct Unk_7a7e80_Self_78_5f8 {
    u64 _0[0x28];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_78_5f8, field_140, 0x140);
struct Unk_7a7e80_Self_78_600 {
    u64 _0[0x28];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_78_600, field_140, 0x140);
struct Unk_7a7e80_Self_78_608 {
    u64 _0[0x28];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_78_608, field_140, 0x140);
struct Unk_7a7e80_Self_78_610 {
    u64 _0[0x28];
    void* field_140;
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_78_610, field_140, 0x140);
// Where one of a bag's nine lists was left.
struct Unk_24ba5a8_Data_0_90_470 {
    u16 field_0;
    f32 field_4;
    u16 field_8;
};
struct Unk_24ba5a8_Data_0_90 {
    void Set(bool picking, u32 i, u16 at, u16 scroll, u16 count) {
        field_470[picking][i].field_0 = at;
        field_470[picking][i].field_4 = scroll;
        field_470[picking][i].field_8 = count;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x420];
    Unk_24ba5a8_Data_0_90_470 field_470[2][9];
    u8 field_548[2];
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_548, 0x548);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7a7e80_Self_68_60_48 {
    bool IsPicking() const { return field_0 >= 1 && field_0 <= 2; }
    u32 field_0;
    u8 _4[0x4];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_68_60_48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_68_60_48, field_8, 0x8);
struct Unk_7a7e80_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_70, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_7a7e80_Self_a0 {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_a0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7a7e80_Self_a0, field_5c0, 0x5c0);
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
void Unk_7a78f0_call(const Unk_7a78f0*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_14d6840(void*);
bool Unk_eb8e80(u64);
void Unk_eb8a30(void*, u32);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_79eb80(void*, u32);
void Unk_eb77f0(u64);
u32 Unk_1366cd0(Unk_2432458*, s32);
void Unk_c445f0(u64, u32, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_23f6100;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern u64 Unk_24ba638;
extern Unk_5cfad0_Literal Unk_23a8f30 __attribute__((visibility("hidden")));

// The view system the state's owner has.
static inline Unk_a7bb80_Views* Unk_7a7e80_Views(Unk_7a7e80_Self* self) {
    Unk_7a7e80_Self_60_60* owner = self->field_60->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23f41d0::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner->field_4f8;
}

static inline Unk_7a7e80_Self_68_60* Unk_7a7e80_Owner(Unk_7a7e80_Self* self) {
    Unk_7a7e80_Self_68_60* owner = self->field_68->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner;
}

// 0x71007a7e80
void Unk_7a7e80(void* a0) {
    Unk_7a7e80_Self* self = static_cast<Unk_7a7e80_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "BagStateEnd");
    Unk_7a7e80_Self_68_60* owner = Unk_7a7e80_Owner(self);
    Unk_7a7e80_Self_68_60_48* state = owner->field_48;
    const u8* page = reinterpret_cast<const u8*>(owner) - 0x50;
    self->field_a8 = state->field_0 == 10;
    Unk_7a78f0_call(reinterpret_cast<const Unk_7a78f0*>(page));
    Unk_7a7e80_Self_a0* view = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_7a7e80_Self_a0*>&>(Unk_7a7e80_Views(self)->field_78),
        Unk_HashedName(0x7fa9f4e48bfb22cf));
    self->field_a0 =
        view != nullptr && Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(view->field_50))
            ? view
            : nullptr;
    Unk_23a99d8* list =
        Unk_7a7e80_Views(self)->Unk_a7bb80<Unk_23a99d8>(Unk_5cfaf0_Name("BagViewSkillSelect"));
    self->field_78 = list;
    Unk_23a8f48* fade =
        Unk_7a7e80_Views(self)->Unk_a7bb80<Unk_23a8f48>(Unk_5cfaf0_Name("BagViewFade"));
    self->field_80 = fade;
    Unk_23a8bd8* top =
        Unk_7a7e80_Views(self)->Unk_a7bb80<Unk_23a8bd8>(Unk_5cfaf0_Name("BagViewTop"));
    self->field_88 = top;
    Unk_23a99d8* select = self->field_78;
    Unk_14d6840(select->field_5f8->field_140);
    Unk_14d6840(select->field_600->field_140);
    Unk_14d6840(select->field_608->field_140);
    Unk_14d6840(select->field_610->field_140);
    if (!Unk_eb8e80(reinterpret_cast<u64>(self->field_a0)))
        Unk_eb8a30(self->field_a0, 1);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), 1);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_88), 1);
    Unk_79eb80(self->field_88, 0);
    Unk_23a9048* shop =
        Unk_7a7e80_Views(self)->Unk_a7bb80<Unk_23a9048>(Unk_5cfaf0_Name("BagViewShop"));
    self->field_90 = shop;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_90), 1);
    self->field_98 = Unk_7a7e80_Views(self)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    Unk_eb77f0(reinterpret_cast<u64>(self->field_98));
    {
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> places(Unk_24ba5a8->field_90);
        Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> bag(Unk_24ba4e0->field_1d8);
        const bool picking = state->IsPicking();
        for (s32 i = 0; i < 9; ++i) {
            const Unk_24ba5a8_Data_0_90_470 place = {
                static_cast<u16>(self->field_88->field_740[i]),
                static_cast<f32>(static_cast<u16>(self->field_88->field_764[i])),
                static_cast<u16>(Unk_1366cd0(reinterpret_cast<Unk_2432458*>(bag.m_ptr), i))};
            places.m_ptr->field_470[picking][i] = place;
        }
        places.m_ptr->field_548[picking] = self->field_88->field_64c[self->field_88->field_640];
    }
    if (self->field_a9 != 0)
        Unk_c445f0(Unk_24ba638, 0, false);
    if (state->field_8 == 0)
        Unk_1502120(Unk_23a8f30.Unk_5cfad0());
}
