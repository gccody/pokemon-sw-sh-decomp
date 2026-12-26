// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
struct Unk_2432458;
struct Unk_765dd0;
struct Unk_7863b0_Accessor;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_7aff10_Self_68;
struct Unk_7aff10_Self_90;
struct Unk_7aff10_Self {
    u64 _0[0xd];
    Unk_7aff10_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u8 _80[0x8];
    void* field_88;
    Unk_7aff10_Self_90* field_90;
    u8 _98[0x1];
    bool field_99;
    u8 _9a[0x2];
    u32 field_9c;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7aff10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7aff10_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7aff10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7aff10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7aff10_Self, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_7aff10_Self, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_7aff10_Self, field_a0, 0xa0);
struct Unk_7aff10_Self_68_60_48;
struct Unk_7aff10_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7aff10_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7aff10_Self_68_60, field_48, 0x48);
struct Unk_7aff10_Self_68_60_48_10 {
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
PKMN_OFFSET_ASSERT(Unk_7aff10_Self_68_60_48_10, field_48, 0x48);
struct Unk_5cfaf0_Name {
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0[3];
    void* field_18;
};
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_24ba4e0_Data_0_1d8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3b];
    Unk_24ba4e0_Data_0_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1d8, 0x1d8);
struct Unk_7aff10_Slot {
    u8 _0[0x38];
    u8 field_38;
    u8 _39[0x5];
    u8 field_3e;
};
PKMN_OFFSET_ASSERT(Unk_7aff10_Slot, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7aff10_Slot, field_3e, 0x3e);
struct Unk_7aff10_Self_68_60_48 {
    bool IsPicking() const { return field_0 >= 1 && field_0 <= 2; }
    const Unk_7aff10_Slot& GetSlot() const {
        return reinterpret_cast<const Unk_7aff10_Slot*>(reinterpret_cast<const u8*>(this) +
                                                        field_1c)[0];
    }
    u32 field_0;
    u8 _4[0xc];
    Unk_7aff10_Self_68_60_48_10* field_10;
    u32 field_18;
    u32 field_1c;
    u8 _20[0xa];
    bool field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7aff10_Self_68_60_48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7aff10_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7aff10_Self_68_60_48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7aff10_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7aff10_Self_68_60_48, field_2a, 0x2a);
struct Unk_7aff10_Self_68 {
    u64 _0[0xc];
    Unk_7aff10_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7aff10_Self_68, field_60, 0x60);
struct Unk_7aff10_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7aff10_Self_90, field_5d8, 0x5d8);
struct Unk_24ba4e0_Data_0_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1d8, field_48, 0x48);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1314fd0(void*, u32, u32);
void Unk_1313580(void*, u32, void*);
void Unk_7a7ac0(void*, u64, bool);
void Unk_7b0870(void*);
void Unk_7a2140(void*, bool);
u32 Unk_7a21c0(void*);
bool Unk_1302210(void*, u16, u8, u32);
void Unk_7863b0(Unk_7863b0_Accessor*, u32);
u32 Unk_7867e0(void*);
void Unk_786410(Unk_7863b0_Accessor*);
bool Unk_765670(void*);
u32 Unk_765dd0_call(const Unk_765dd0*, u8);
void Unk_7a7d00(u64, u32, void*, bool);
void Unk_1302df0(void*, u16, u8, u8, u32);
void Unk_1367510(Unk_2432458*, u16, u16);
u32 Unk_7a3490(void*, u32);
void Unk_eb8a30(void*, u32);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern const u64 Unk_1f0dc48[] __attribute__((visibility("hidden")));
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_5cfad0_Literal Unk_23a9650 __attribute__((visibility("hidden")));

static inline Unk_7aff10_Self_68_60* Unk_7aff10_Owner(Unk_7aff10_Self* self) {
    Unk_7aff10_Self_68_60* owner = self->field_68->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner;
}

static inline void* Unk_7aff10_Page(Unk_7aff10_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_7aff10_Self_68_60* owner = self->field_68->field_60;
    if (owner == nullptr)
        return nullptr;
    Unk_239a418_Type* type = owner->vf0();
    if (!Unk_IsKind(type, Unk_23a8358::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<u8*>(owner) - 0x50;
}

struct Unk_7aff10_Item {
    explicit Unk_7aff10_Item(u32 number) {
        Unk_7863b0(reinterpret_cast<Unk_7863b0_Accessor*>(field_0), number);
    }
    ~Unk_7aff10_Item() { Unk_786410(reinterpret_cast<Unk_7863b0_Accessor*>(field_0)); }
    u32 GetKind() { return Unk_7867e0(field_0); }
    u64 field_0[4];
};

static inline u32 Unk_7aff10_Kind(u32 number) {
    Unk_7aff10_Item item(number);
    return item.GetKind();
}

static inline bool Unk_7aff10_IsEmpty(u64 name) {
    switch (name) {
        case 0:
        case 0xcbf29ce484222645:
            return true;
    }
    return false;
}

static inline void Unk_7aff10_Use(Unk_7aff10_Self* self, u32 number) {
    if (Unk_7aff10_Owner(self)->field_48->IsPicking())
        return;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> bag(Unk_24ba4e0->field_1d8);
    Unk_1367510(reinterpret_cast<Unk_2432458*>(bag.m_ptr), number, 1);
}

static inline bool Unk_7aff10_IsLoud(u32 kind) {
    if (kind >= 3 && kind <= 11)
        return true;
    switch (kind) {
        case 0:
        case 2:
        case 25:
        case 26:
        case 27:
            return true;
    }
    return false;
}

static inline bool Unk_7aff10_IsGiven(const Unk_7aff10_Self_68_60_48* state) {
    if (state->field_0 < 1 || state->field_0 > 2)
        return false;
    return state->GetSlot().field_38 != 0;
}

// 0x71007aff10
void Unk_7aff10(void* a0) {
    Unk_7aff10_Self* self = static_cast<Unk_7aff10_Self*>(a0);
    Unk_7aff10_Self_68_60* owner = Unk_7aff10_Owner(self);
    Unk_7aff10_Self_68_60_48* state = owner->field_48;
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1d8> bag(Unk_24ba4e0->field_1d8);
    void* page = reinterpret_cast<u8*>(owner) - 0x50;
    Unk_239a418_Ref<Unk_7aff10_Self_68_60_48_10> party(state->field_10);
    const bool again = state->field_2a;
    self->field_99 = false;
    if (state->IsPicking()) {
        if (state->GetSlot().field_3e != 0) {
            self->field_99 = true;
            const bool on = again;
            void* window = self->field_90->field_5d8;
            Unk_1314fd0(window, 0, 0x175);
            Unk_1313580(window, 1, state->field_10->vf10(state->field_1c));
            Unk_7a7ac0(page, 0xcf4aeaca23570e96, on);
            Unk_7b0870(self);
            self->field_7c = 2;
        } else {
            Unk_7a2140(self->field_88, false);
            self->field_7c = 3;
        }
        return;
    }
    const u32 number = Unk_7a21c0(self->field_88);
    if (Unk_1302210(party.m_ptr, number, state->field_1c, state->field_18)) {
        const u32 kind = Unk_7aff10_Kind(number);
        const u64 name = Unk_1f0dc48[kind];
        self->field_a0 = kind;
        bool done = true;
        if (name != 0xcbf29ce484222645 && name != 0) {
            if (kind == 25 || kind == 26) {
                const u32 move = Unk_765dd0_call(
                    static_cast<const Unk_765dd0*>(state->field_10->vf10(state->field_1c)),
                    state->field_18);
                Unk_1314fd0(self->field_90->field_5d8, 0, move);
            } else {
                void* window = self->field_90->field_5d8;
                Unk_1313580(window, 0, state->field_10->vf10(state->field_1c));
            }
            Unk_7a7ac0(page, name, again);
        } else {
            if (kind == 10 && Unk_765670(state->field_10->vf10(state->field_1c))) {
                const bool on = again;
                void* window = self->field_90->field_5d8;
                Unk_1313580(window, 0, state->field_10->vf10(state->field_1c));
                Unk_7a7ac0(page, 0xcf3d6cca234bae20, on);
                done = false;
            }
        }
        Unk_7a7d00(reinterpret_cast<u64>(page), number, state->field_10->vf10(state->field_1c),
                   true);
        Unk_1302df0(party.m_ptr, number, state->field_1c, state->field_18, 0);
        Unk_7b0870(self);
        Unk_7aff10_Use(self, number);
        if (Unk_7aff10_IsLoud(kind))
            Unk_1502120(Unk_23a9650.Unk_5cfad0());
        if (done && (kind == 10 || kind == 11)) {
            if (Unk_7aff10_IsGiven(state)) {
                self->field_7c = 3;
            } else {
                self->field_7c = 1;
                self->field_9c = Unk_7a3490(self->field_88, 0x1e);
                if (!again)
                    Unk_eb8a30(self->field_90, 1);
            }
        }
    } else if (Unk_7aff10_IsGiven(state)) {
        self->field_7c = 3;
    } else {
        self->field_99 = true;
        Unk_7a7ac0(Unk_7aff10_Page(self), 0xcf39f8ca2348b32d, again);
        Unk_7b0870(self);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
    Unk_7a2140(self->field_88, false);
}
