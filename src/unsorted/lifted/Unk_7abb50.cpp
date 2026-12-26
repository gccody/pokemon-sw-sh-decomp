// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_239a498;
struct Unk_786d60;
struct Unk_786ca0;
struct Unk_7863b0_Accessor;
struct Unk_5cfaf0_Name;
struct Unk_23f4660;
struct Unk_14aaec0_Parts;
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
struct Unk_7abb50_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_7abb50_Self_70* field_0;
    u8 _8[0x18];
};
struct Unk_7abb50_Self_60;
struct Unk_7abb50_Self_68;
struct Unk_23a8bd8;
struct Unk_23a9048;
struct Unk_23a8f48;
struct Unk_23f6118;
struct Unk_7abb50_Self {
    u64 _0[0xc];
    Unk_7abb50_Self_60* field_60;
    Unk_7abb50_Self_68* field_68;
    Unk_7abb50_Self_70* field_70;
    Unk_23a8bd8* field_78;
    Unk_23a9048* field_80;
    Unk_23a8f48* field_88;
    Unk_23f6118* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7abb50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7abb50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7abb50_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7abb50_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7abb50_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7abb50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7abb50_Self, field_90, 0x90);
struct Unk_7abb50_Self_68_60_48;
struct Unk_7abb50_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7abb50_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7abb50_Self_68_60, field_48, 0x48);
struct Unk_a7bb80_Views;
struct Unk_7abb50_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_7abb50_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23a8f48;
struct Unk_23a8bd8 {
    u64 _0[0x56];
    void* field_2b0;
    u8 _2b8[0x488];
    u32 field_740[9];
    f32 field_764[9];
};
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_764, 0x764);
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_2b0, 0x2b0);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_23f6118;
struct Unk_23a9048;
struct Unk_14aad40_Result {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
struct Unk_7abb50_Self_68_60_48 {
    bool IsPicking() const { return field_0 >= 1 && field_0 <= 2; }
    u32 field_0;
    u32 field_4;
    u8 _8[0x22];
    bool field_2a;
    bool field_2b;
};
PKMN_OFFSET_ASSERT(Unk_7abb50_Self_68_60_48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7abb50_Self_68_60_48, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_7abb50_Self_68_60_48, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_7abb50_Self_68_60_48, field_2b, 0x2b);
struct Unk_7abb50_Self_68 {
    u64 _0[0xc];
    Unk_7abb50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7abb50_Self_68, field_60, 0x60);
struct Unk_7abb50_Self_60 {
    u64 _0[0xc];
    Unk_7abb50_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7abb50_Self_60, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90;
// Where one of a bag's nine lists was left.
struct Unk_24ba5a8_Data_0_90_470 {
    u16 field_0;
    f32 field_4;
    u16 field_8;
};
struct Unk_24ba5a8_Data_0_90 {
    Unk_24ba5a8_Data_0_90_470 Get(bool picking, u32 i) const { return field_470[picking][i]; }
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
struct Unk_7abb50_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7abb50_Self_70, field_48, 0x48);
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
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_eb7730(u64);
void Unk_79f3d0(void*);
void Unk_79f8d0(void*);
void Unk_7a17f0(void*);
void Unk_7a1ba0(void*);
void Unk_7a0060(void*, bool);
void Unk_79eb80(void*, u32);
void Unk_7a1c30(void*);
void Unk_7a12a0(void*, bool);
void Unk_e806b0(Unk_23f4660*, bool, bool);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
u32* Unk_7a1f90(void*);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
u32 Unk_786ca0_get(const Unk_786ca0*);
bool Unk_786d60_check(const Unk_786d60*);
s32 Unk_786420(const Unk_7863b0_Accessor*, u32);
void Unk_7a9fd0(u64, u32, u32);
void Unk_786410(Unk_7863b0_Accessor*);
void Unk_7aa9d0(void*, u32);
void Unk_c43ed0(u64, u32, u32, u32);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_5cfad0_Literal Unk_23f6100;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u64 Unk_24ba638;
extern Unk_5cfad0_Literal Unk_23a9300 __attribute__((visibility("hidden")));

// The view system the state's owner has.
static inline Unk_a7bb80_Views* Unk_7abb50_Views(Unk_7abb50_Self* self) {
    Unk_7abb50_Self_60_60* owner = self->field_60->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23f41d0::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner->field_4f8;
}

static inline Unk_7abb50_Self_68_60* Unk_7abb50_Owner(Unk_7abb50_Self* self) {
    Unk_7abb50_Self_68_60* owner = self->field_68->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner;
}

struct Unk_7abb50_Slot {
    u32 field_0 : 15;
    u32 field_1 : 15;
    u32 field_2 : 2;
};

struct Unk_7abb50_Item {
    explicit Unk_7abb50_Item(u32 number) {
        Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(field_0), number);
    }
    ~Unk_7abb50_Item() { Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(field_0)); }
    s32 Get(u32 which) const {
        return Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(field_0), which);
    }
    u32 GetKind() const { return Unk_786ca0_get(reinterpret_cast<const Unk_786ca0*>(field_0)); }
    u32 GetPrice() const {
        if (GetKind() != static_cast<u32>(-1) && !Check())
            return 0;
        return Get(1) / 2;
    }
    bool Check() const { return Unk_786d60_check(reinterpret_cast<const Unk_786d60*>(field_0)); }
    u64 field_0[4];
};

static inline Unk_14aad40_Result* Unk_7abb50_Part(Unk_23a8bd8* top, u64 name) {
    return Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(top->field_2b0), name);
}

// 0x71007abb50
void Unk_7abb50(void* a0) {
    Unk_7abb50_Self* self = static_cast<Unk_7abb50_Self*>(a0);
    Unk_Titled<Unk_d0c0_String>(self->field_70, "BagStateStart");
    Unk_7abb50_Self_68_60_48* state = Unk_7abb50_Owner(self)->field_48;
    Unk_23a8f48* fade =
        Unk_7abb50_Views(self)->Unk_a7bb80<Unk_23a8f48>(Unk_5cfaf0_Name("BagViewFade"));
    self->field_88 = fade;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_88), 0);
    Unk_23a8bd8* top =
        Unk_7abb50_Views(self)->Unk_a7bb80<Unk_23a8bd8>(Unk_5cfaf0_Name("BagViewTop"));
    self->field_78 = top;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_78), 0);
    self->field_90 = Unk_7abb50_Views(self)->Unk_a7bb80<Unk_23f6118>(Unk_23f6100.Unk_5cfad0());
    Unk_eb7730(reinterpret_cast<u64>(self->field_90));
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> places(Unk_24ba5a8->field_90);
    const bool picking = state->IsPicking();
    for (s32 i = 0; i < 9; ++i) {
        const Unk_24ba5a8_Data_0_90_470 place = places.m_ptr->Get(picking, i);
        self->field_78->field_740[i] = place.field_0;
        self->field_78->field_764[i] = place.field_4;
    }
    Unk_79f3d0(self->field_78);
    Unk_79f8d0(self->field_78);
    Unk_7a17f0(self->field_78);
    Unk_7a1ba0(self->field_78);
    Unk_7a0060(self->field_78, false);
    Unk_79eb80(self->field_78, 0);
    Unk_7a1c30(self->field_78);
    Unk_7a12a0(self->field_78, state->field_2a);
    Unk_23a9048* shop =
        Unk_7abb50_Views(self)->Unk_a7bb80<Unk_23a9048>(Unk_5cfaf0_Name("BagViewShop"));
    self->field_80 = shop;
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), 0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
    if (state->field_0 == 10) {
        Unk_7abb50_Part(self->field_78, 0xe6c91c427d4980d3)->field_58_0 = false;
        const Unk_7abb50_Slot* slot =
            reinterpret_cast<const Unk_7abb50_Slot*>(Unk_7a1f90(self->field_78));
        const Unk_7abb50_Item item(slot->field_0);
        const u32 price = item.GetPrice();
        Unk_7a9fd0(reinterpret_cast<u64>(self->field_80), price, slot->field_1);
    } else {
        Unk_7aa9d0(self->field_80, 0);
    }
    if (state->field_2b) {
        Unk_c43ed0(Unk_24ba638, 0, 0, 2);
        state->field_2b = false;
    }
    if (state->field_0 == 10 || state->field_4 == 0)
        Unk_1502120(Unk_23a9300.Unk_5cfad0());
}
