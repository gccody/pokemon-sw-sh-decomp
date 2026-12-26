// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1366540_Entry;
struct Unk_14b9630;
struct Unk_2432458;
struct Unk_7a3830;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_7b2d60_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_7b2d60_Self_68;
struct Unk_7b2d60_Self_a0;
struct Unk_7b2d60_Self {
    u64 _0[0xd];
    Unk_7b2d60_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 Get(s32 at) const { return field_80[at]; }
    u32 field_80[8];
    Unk_7b2d60_Self_a0* field_a0;
    void* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_7b2d60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b2d60_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b2d60_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7b2d60_Self, field_a8, 0xa8);
struct Unk_7b2d60_Self_a0 {
    u64 _0[0xbd];
    void* field_5e8;
    u8 _5f0[0x50];
    s32 GetList() const { return field_64c[field_640]; }
    s32 field_640;
    u8 _644[0x8];
    s32 field_64c[0x71];
    s32 field_810;
    u8 _814[0x10];
    u32 field_824;
    void* field_828;
};
PKMN_OFFSET_ASSERT(Unk_7b2d60_Self_a0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_7b2d60_Self_a0, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_7b2d60_Self_a0, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_7b2d60_Self_a0, field_824, 0x824);
PKMN_OFFSET_ASSERT(Unk_7b2d60_Self_a0, field_828, 0x828);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7b2d60_Self_68 {
    u64 _0[0xc];
    Unk_7b2d60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b2d60_Self_68, field_60, 0x60);
struct Unk_7b2d60_Local38_0;
struct Unk_7b2d60_S0 {
    u64 _0[0x1e];
    Unk_7b2d60_Local38_0* field_f0;
    Unk_7b2d60_Local38_0* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_7b2d60_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_7b2d60_S0, field_f8, 0xf8);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_7b2d60_Local38_0 {
    u64 _0[0x76];
    Unk_239a418_Count field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_7b2d60_Local38_0, field_3b0, 0x3b0);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1368850(Unk_2432458*, s32);
void Unk_7a7ac0(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_13689d0(void*, Unk_14b9630* const*, Unk_1366540_Entry*, u32);
void Unk_13688f0(void*, Unk_14b9630* const*, Unk_1366540_Entry*, u32);
void Unk_1367de0(Unk_2432458*, s32);
void Unk_13682d0(Unk_2432458*, s32);
void Unk_13687b0(Unk_2432458*, s32);
void Unk_eb8a30(void*, u32);
void Unk_7a0ff0(void*);
void Unk_e80580(u64, bool, bool);
void Unk_79eb80(void*, u32);
void Unk_7a3830_call(const Unk_7a3830*, bool);
void Unk_7a2140(void*, bool);
void Unk_14eea30(void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_5cfad0_Literal Unk_23a98f0 __attribute__((visibility("hidden")));

// What holds an object whose count is at 0x3b0.
struct Unk_7b2d60_Picture {
    explicit Unk_7b2d60_Picture(Unk_7b2d60_Local38_0* ptr) : m_ptr(ptr) {
        if (m_ptr != nullptr)
            reinterpret_cast<Unk_239a418_Count*>(&m_ptr->field_3b0)->vf2();
    }
    ~Unk_7b2d60_Picture() {
        if (m_ptr != nullptr) {
            reinterpret_cast<Unk_239a418_Count*>(&m_ptr->field_3b0)->vf3();
            m_ptr = nullptr;
        }
    }
    Unk_7b2d60_Local38_0* m_ptr;
};

static inline Unk_7b2d60_S0* Unk_7b2d60_Page(Unk_7b2d60_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_7b2d60_Self_68_60* owner = self->field_68->field_60;
    if (owner == nullptr)
        return nullptr;
    Unk_239a418_Type* type = owner->vf0();
    if (!Unk_IsKind(type, Unk_23a8358::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<Unk_7b2d60_S0*>(reinterpret_cast<u8*>(owner) - 0x50);
}

static inline void Unk_7b2d60_Say(Unk_7b2d60_Self* self, u64 name) {
    Unk_7a7ac0(Unk_7b2d60_Page(self), name, false);
    Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_a8), false);
    Unk_1502120(Unk_23a98f0.Unk_5cfad0());
}

static inline void Unk_7b2d60_SetB(Unk_2432458* bag,
                                   Unk_7b2d60_Picture picture,
                                   Unk_7b2d60_Self_a0* top) {
    Unk_13689d0(bag, reinterpret_cast<Unk_14b9630* const*>(&picture.m_ptr),
                static_cast<Unk_1366540_Entry*>(top->field_828), top->field_824);
}

static inline void Unk_7b2d60_SetA(Unk_2432458* bag,
                                   Unk_7b2d60_Picture picture,
                                   Unk_7b2d60_Self_a0* top) {
    Unk_13688f0(bag, reinterpret_cast<Unk_14b9630* const*>(&picture.m_ptr),
                static_cast<Unk_1366540_Entry*>(top->field_828), top->field_824);
}

// 0x71007b2d60
void Unk_7b2d60(void* a0) {
    Unk_7b2d60_Self* self = static_cast<Unk_7b2d60_Self*>(a0);
    const s32 at = self->field_a0->field_810;
    if (at == -1)
        return;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> data(Unk_24ba4e0->field_1d8);
    Unk_2432458* bag = reinterpret_cast<Unk_2432458*>(data.m_ptr);
    Unk_7b2d60_S0* page = Unk_7b2d60_Page(self);
    switch (self->Get(at)) {
        case 2:
            Unk_1368850(bag, self->field_a0->GetList());
            Unk_7b2d60_Say(self, 0x2992c364034ea30b);
            break;
        case 3:
            if (self->field_a0->GetList() != 5)
                Unk_7b2d60_SetA(bag, Unk_7b2d60_Picture(page->field_f0), self->field_a0);
            else
                Unk_7b2d60_SetB(bag, Unk_7b2d60_Picture(page->field_f8), self->field_a0);
            Unk_7b2d60_Say(self, 0x2992c464034ea4be);
            break;
        case 4:
            Unk_1367de0(bag, self->field_a0->GetList());
            Unk_7b2d60_Say(self, 0x2992c764034ea9d7);
            break;
        case 5:
            Unk_13682d0(bag, self->field_a0->GetList());
            Unk_7b2d60_Say(self, 0x2992c664034ea824);
            break;
        case 6:
            Unk_13687b0(bag, self->field_a0->GetList());
            Unk_7b2d60_Say(self, 0x2992c564034ea671);
            break;
        case 7:
            Unk_eb8a30(self->field_a8, 1);
            Unk_7a0ff0(self->field_a0);
            self->field_7c = 1;
            Unk_e80580(reinterpret_cast<u64>(self->field_a0), true, true);
            Unk_79eb80(self->field_a0, 1);
            Unk_7a3830_call(reinterpret_cast<const Unk_7a3830*>(self->field_a0), true);
            break;
    }
    if (self->Get(at) != 7) {
        Unk_7a2140(self->field_a0, false);
        self->field_7c = 4;
    }
    Unk_14eea30(self->field_a0->field_5e8);
    self->field_a0->field_810 = -1;
}
