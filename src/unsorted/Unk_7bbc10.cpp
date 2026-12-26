// Scope: common
#include <types.h>
struct Unk_2432458;
struct Unk_767720;
struct Unk_7863b0_Accessor;
struct Unk_7a7e60;
struct Unk_e807f0;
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
struct Unk_24ba4e0_Data_0_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7bbc10_Self_68_60_48_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7bbc10_Self_68_60_48_10 {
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
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_68_60_48_10, field_48, 0x48);
struct Unk_7bbc10_Self_68_60_48;
struct Unk_7bbc10_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7bbc10_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_68_60, field_48, 0x48);
struct Unk_7bbc10_Self_60;
struct Unk_7bbc10_Self_68;
struct Unk_7bbc10_Self_88;
struct Unk_7bbc10_Self {
    u64 _0[0xc];
    Unk_7bbc10_Self_60* field_60;
    Unk_7bbc10_Self_68* field_68;
    u8 _70[0x8];
    void* field_78;
    u8 _80[0x8];
    Unk_7bbc10_Self_88* field_88;
    bool field_90;
    u8 _91[0x3];
    u32 field_94;
    u8 _98[0x4];
    bool field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self, field_9c, 0x9c);
struct Unk_7bbc10_Self_60_60_4f8;
struct Unk_7bbc10_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_7bbc10_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_60_60, field_4f8, 0x4f8);
struct Unk_7bbc10_Local70__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7bbc10_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7bbc10_Self_68_60_48_10* field_10;
    u32 field_18;
    u32 field_1c;
    u8 _20[0xa];
    u8 field_2a;
    u8 _2b[0x25];
    u32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_68_60_48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_68_60_48, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_68_60_48, field_50, 0x50);
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7bbc10_Self_88 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_88, field_5d8, 0x5d8);
struct Unk_7bbc10_Self_68 {
    u64 _0[0xc];
    Unk_7bbc10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_68, field_60, 0x60);
struct Unk_7bbc10_Self_60 {
    u64 _0[0xc];
    Unk_7bbc10_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_60, field_60, 0x60);
struct Unk_7bbc10_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_7bbc10_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_7bbc10_Local70__0_60;
struct Unk_7bbc10_Local70__0 {
    u64 _0[0xc];
    Unk_7bbc10_Local70__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7bbc10_Local70__0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_7bbc10_Local70__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7bbc10_Local70__0_60, field_48, 0x48);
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
u32 Unk_7a7e60_getField120(const Unk_7a7e60*);
u32 Unk_7a21c0(void*);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
u32 Unk_7867e0(void*);
void Unk_786410(Unk_7863b0_Accessor*);
void Unk_1313580(void*, u32, void*);
Unk_239a418_Ref<Unk_7bbc10_Local70__0> Unk_e7eb10(u64, u32);
void Unk_1313270(void*, u32, void*, void*, u8);
u32 Unk_767720_call(const Unk_767720*);
u32 Unk_764c30(u64, u32);
void Unk_7a7ac0(void*, u64, bool);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_7a7d00(u64, u32, void*, bool);
void Unk_1302df0(void*, u16, u8, u8, u32);
u32 Unk_1367a30(Unk_2432458*, u16);
void Unk_1367510(Unk_2432458*, u16, u16);
u32 Unk_7bc370(void*, u16, u16);
void Unk_136e8b0(u32);
extern const u64 Unk_1f0e1b0[] __attribute__((visibility("hidden")));
extern const u64 Unk_1f0e2a0[] __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

struct Unk_7bbc10_Item {
    explicit Unk_7bbc10_Item(u32 number) {
        Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(this), number);
    }
    ~Unk_7bbc10_Item() { Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(this)); }
    u32 Unk_Kind() { return Unk_7867e0(this); }
    u64 field_0[2];
};

static inline u32 Unk_7bbc10_KindOf(u32 number) {
    Unk_7bbc10_Item item(number);
    return item.Unk_Kind();
}

static inline void* Unk_7bbc10_Page(Unk_7bbc10_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_7bbc10_Self_68_60* owner = self->field_68->field_60;
    if (owner == nullptr)
        return nullptr;
    Unk_239a418_Type* type = owner->vf0();
    if (!Unk_IsKind(type, Unk_23a8358::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<u8*>(owner) - 0x50;
}

// Calls 0x71007a7ac0 for `name`, with true only the first time.
static inline void Unk_7bbc10_Play(Unk_7bbc10_Self* self, u64 name) {
    const bool again = self->field_9c;
    void* page = Unk_7bbc10_Page(self);
    if (again) {
        Unk_7a7ac0(page, name, false);
    } else {
        Unk_7a7ac0(page, name, true);
        self->field_9c = true;
    }
}

static inline Unk_7bbc10_Self_60_60* Unk_7bbc10_View(Unk_7bbc10_Self* self) {
    Unk_7bbc10_Self_60_60* owner = self->field_60->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23f41d0::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner;
}

static inline u64 Unk_7bbc10_NameOf(u32 kind) {
    const u32 at = kind - 0xc;
    return at <= 0xb ? Unk_1f0e2a0[static_cast<s32>(at)] : 0;
}

static inline void Unk_7bbc10_Show(void* panel, void* text, u64 name) {
    Unk_1313270(panel, 1, text, &name, 0);
}

static inline bool Unk_7bbc10_IsIn(u16 number, u32 first, u32 last) {
    return number >= first && number <= last;
}

static inline bool Unk_7bbc10_IsOne(u32 number) {
    if (number == 0x32)
        return true;
    if (Unk_7bbc10_IsIn(number, 0x464, 0x468))
        return true;
    return false;
}

// 0x71007bbc10
void Unk_7bbc10(void* a0) {
    Unk_7bbc10_Self* self = static_cast<Unk_7bbc10_Self*>(a0);
    Unk_7bbc10_Self_68_60* owner = self->field_68->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* own = Unk_23a8358::Unk_GetType();
    while (type != own)
        type = type->field_0;
    u8* page = reinterpret_cast<u8*>(owner) - 0x50;
    Unk_7bbc10_Self_68_60_48* state = owner->field_48;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> data(Unk_24ba4e0->field_1d8);
    Unk_239a418_Ref<Unk_7bbc10_Self_68_60_48_10> party(state->field_10);
    const u32 count = Unk_7a7e60_getField120(reinterpret_cast<const Unk_7a7e60*>(page));
    const u32 number = Unk_7a21c0(self->field_78);
    void* pokemon = state->field_10->vf10(state->field_1c);
    const u32 kind = Unk_7bbc10_KindOf(number);
    const u64 name = Unk_1f0e1b0[kind];
    if (name != 0xcbf29ce484222645 && name != 0) {
        Unk_1313580(self->field_88->field_5d8, 0, pokemon);
        if (kind - 0x12 <= 5) {
            Unk_239a418_Ref<Unk_7bbc10_Local70__0_60> text(
                Unk_e7eb10(Unk_7bbc10_View(self)->field_4f8->field_b0, 0).m_ptr->field_60);
            Unk_7bbc10_Show(self->field_88->field_5d8, text.m_ptr, Unk_7bbc10_NameOf(kind));
            if (Unk_767720_call(static_cast<const Unk_767720*>(pokemon)) == 0xff)
                Unk_7bbc10_Play(self, 0xcf39edca2348a07c);
            else if (Unk_764c30(reinterpret_cast<u64>(pokemon), kind - 0x12) != 0)
                Unk_7bbc10_Play(self, 0xcf39f0ca2348a595);
            else
                Unk_7bbc10_Play(self, 0xcf39eeca2348a22f);
        } else if (kind - 0xc <= 5) {
            Unk_239a418_Ref<Unk_7bbc10_Local70__0_60> text(
                Unk_e7eb10(Unk_7bbc10_View(self)->field_4f8->field_b0, 0).m_ptr->field_60);
            Unk_7bbc10_Show(self->field_88->field_5d8, text.m_ptr, Unk_7bbc10_NameOf(kind));
            Unk_7bbc10_Play(self, 0xcf39efca2348a3e2);
        } else {
            Unk_7bbc10_Play(self, name);
        }
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    }
    Unk_7a7d00(reinterpret_cast<u64>(page), number, pokemon, true);
    if (!Unk_7bbc10_IsOne(number)) {
        for (u16 i = 0; i < count; ++i)
            Unk_1302df0(party.m_ptr, static_cast<u16>(number), static_cast<u8>(state->field_1c),
                        static_cast<u8>(state->field_18), 0);
        self->field_90 = false;
        if (Unk_1367a30(reinterpret_cast<Unk_2432458*>(data.m_ptr), static_cast<u16>(number)) >
                count &&
            state->field_2a == 0)
            self->field_90 = true;
        Unk_1367510(reinterpret_cast<Unk_2432458*>(data.m_ptr), static_cast<u16>(number),
                    static_cast<u16>(count));
    } else {
        self->field_94 = 2;
        state->field_50 = Unk_7bc370(self, static_cast<u16>(number), static_cast<u16>(count));
        Unk_136e8b0(0x1d);
    }
}
