// Scope: common
//
// What starts the bag's "BagStateCombine" state. Placeholder names: rename once
// the classes are known.
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_239a498;
struct Unk_23f6218;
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
struct Unk_7ac4a0_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_5cfaf0_Name Unk_5cfaf0() const;
    Unk_d0c0_String() {}
    Unk_7ac4a0_Self_70* field_0;
    u8 _8[0x18];
};
struct Unk_7ac4a0_Self_70;
struct Unk_762930;
struct Unk_7847d0;
struct Unk_7ac4a0_View {
    u64 _0[0xa];
    u8 field_50[0x570];
    u8 field_5c0[0x18];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7ac4a0_View, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_7ac4a0_View, field_5d8, 0x5d8);
struct Unk_23a8bd8 {
    u8 _0[0x5cc];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_23a8bd8, field_5cc, 0x5cc);
struct Unk_7ac4a0_Party {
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
struct Unk_7ac4a0_State {
    u8 _0[0x4];
    u32 field_4;
    u8 _8[0x8];
    Unk_7ac4a0_Party* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u32 field_20;
    u8 _24[0x4];
    bool field_28;
    u8 _29[0x1];
    bool field_2a;
    u8 _2b[0x39];
    bool field_64;
};
PKMN_OFFSET_ASSERT(Unk_7ac4a0_State, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ac4a0_State, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7ac4a0_State, field_64, 0x64);
struct Unk_7ac4a0_Owner_ {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7ac4a0_State* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ac4a0_Owner_, field_48, 0x48);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
    u64 _0[0xf];
    Unk_7ac4a0_View** field_78;
    Unk_7ac4a0_View** field_80;
};
PKMN_OFFSET_ASSERT(Unk_a7bb80_Views, field_78, 0x78);
struct Unk_7ac4a0_Top {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_7ac4a0_Top, field_4f8, 0x4f8);
struct Unk_7ac4a0_Self_60 {
    u64 _0[0xc];
    Unk_7ac4a0_Top* field_60;
};
struct Unk_7ac4a0_Self_68 {
    u64 _0[0xc];
    Unk_7ac4a0_Owner_* field_60;
};
struct Unk_7ac4a0_Self {
    u64 _0[0xc];
    Unk_7ac4a0_Self_60* field_60;
    Unk_7ac4a0_Self_68* field_68;
    Unk_7ac4a0_Self_70* field_70;
    bool field_78;
    u32 field_7c;
    u32 field_80;
    Unk_23a8bd8* field_88;
    Unk_7ac4a0_View* field_90;
    u8 _98[0x8];
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_7ac4a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7ac4a0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7ac4a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ac4a0_Self, field_a0, 0xa0);
struct Unk_24ba5a8_Data_0_90 {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_7847d0> field_58;
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> field_90;
};
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_23a9318_Entry {
    u32 field_0;
    u32 field_4;
    u8 _8[0x8];
};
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
void Unk_7a20c0(void*, u64);
void Unk_79eb80(void*, u32);
void Unk_1313580(void*, u32, void*);
u32 Unk_7a21c0(void*);
void Unk_1314fd0(void*, u32, u32);
void Unk_7a7ac0(void*, u64, bool);
void Unk_e80580(u64, bool, bool);
u32 Unk_7847d0_getField88(const Unk_7847d0*);
u32 Unk_762930_call(const Unk_762930*);
u16 Unk_762940_call(const Unk_762930*);
bool Unk_767950(void*, u32);
bool Unk_7acd40(void*);
bool Unk_7ace40(void*);
u32 Unk_765520(void*);
void Unk_7a12a0(void*, bool);
void Unk_7a3460(void*, u32, bool);
void Unk_7a2140(void*, bool);
void Unk_7a2010(void*, u32);
void Unk_eb8a30(void*, u32);
void Unk_7acf70(void*, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern const Unk_23a9318_Entry Unk_23a9318[6];
extern u64 Unk_23a9390;
extern Unk_5cfad0_Literal Unk_23a9468 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23a9480 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23a9498 __attribute__((visibility("hidden")));

// The view system the state's owner has.
static inline Unk_a7bb80_Views* Unk_7ac4a0_Views(Unk_7ac4a0_Self* self) {
    Unk_7ac4a0_Top* owner = self->field_60->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23f41d0::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner->field_4f8;
}

static inline Unk_7ac4a0_Owner_* Unk_7ac4a0_Owner(Unk_7ac4a0_Self* self) {
    Unk_7ac4a0_Owner_* owner = self->field_68->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner;
}

static inline void* Unk_7ac4a0_Page(Unk_7ac4a0_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_7ac4a0_Owner_* owner = self->field_68->field_60;
    if (owner == nullptr)
        return nullptr;
    Unk_239a418_Type* type = owner->vf0();
    if (!Unk_IsKind(type, Unk_23a8358::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<u8*>(owner) - 0x50;
}

static inline void Unk_7ac4a0_Say(Unk_7ac4a0_Self* self, u64 name, bool again) {
    Unk_7a7ac0(Unk_7ac4a0_Page(self), name, again);
}

static inline void Unk_7ac4a0_Go(Unk_7ac4a0_Self* self, u32 step) {
    self->field_7c = step;
    self->field_80 = 0;
}

static inline u32 Unk_7ac4a0_Text(u32 number) {
    for (u32 i = 0; i < 6; ++i) {
        if (Unk_23a9318[i].field_0 == number)
            return Unk_23a9318[i].field_4;
    }
    return 0;
}

static inline void Unk_7ac4a0_Sound(void* pokemon, u32 kind) {
    if (kind == 0x320)
        Unk_1502120(Unk_23a9468.Unk_5cfad0());
    else if (Unk_762940_call(static_cast<const Unk_762930*>(pokemon)) == 1)
        Unk_1502120(Unk_23a9480.Unk_5cfad0());
    else
        Unk_1502120(Unk_23a9498.Unk_5cfad0());
}

static inline u32 Unk_7ac4a0_Mode() {
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_90> places(Unk_24ba5a8->field_90);
    Unk_239a418_Ref<Unk_7847d0> mode(places.m_ptr->field_58);
    return Unk_7847d0_getField88(mode.m_ptr);
}

// 0x71007ac4a0
void Unk_7ac4a0(void* a0) {
    Unk_7ac4a0_Self* self = static_cast<Unk_7ac4a0_Self*>(a0);
    self->field_78 = false;
    Unk_Titled<Unk_d0c0_String>(self->field_70, "BagStateCombine");
    Unk_7ac4a0_Owner_* owner = Unk_7ac4a0_Owner(self);
    void* page = reinterpret_cast<u8*>(owner) - 0x50;
    Unk_7ac4a0_State* state = owner->field_48;
    state->field_28 = true;
    Unk_7ac4a0_View* view = Unk_FindNamed<Unk_d0c0_String>(
        reinterpret_cast<const std::vector<Unk_7ac4a0_View*>&>(Unk_7ac4a0_Views(self)->field_78),
        Unk_HashedName(0x7fa9f4e48bfb22cf));
    self->field_90 =
        view != nullptr && Unk_61a530<Unk_23f6218>(reinterpret_cast<Unk_239a498*>(view->field_50))
            ? view
            : nullptr;
    Unk_23a8bd8* top =
        Unk_7ac4a0_Views(self)->Unk_a7bb80<Unk_23a8bd8>(Unk_5cfaf0_Name("BagViewTop"));
    self->field_88 = top;
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_88), false);
    self->field_88->field_5cc = 0;
    state->field_20 = state->field_1c;
    if (state->field_4 == 2) {
        Unk_7a20c0(self->field_88, static_cast<u64>(state->field_20) << 32);
        Unk_79eb80(self->field_88, 0);
        state->field_4 = 0;
        if (state->field_64) {
            void* panel = self->field_90->field_5d8;
            Unk_1313580(panel, 0, state->field_10->vf10(state->field_1c));
            Unk_1314fd0(panel, 1, Unk_7ac4a0_Text(Unk_7a21c0(self->field_88)));
            Unk_7ac4a0_Say(self, Unk_23a9390, true);
            Unk_7ac4a0_Go(self, 2);
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
        } else {
            Unk_e80580(reinterpret_cast<u64>(self->field_88), false, true);
            self->field_7c = 10;
        }
        return;
    }
    const u32 mode = Unk_7ac4a0_Mode();
    void* pokemon = state->field_10->vf10(state->field_1c);
    const u32 kind = Unk_762930_call(static_cast<const Unk_762930*>(pokemon));
    bool shown;
    bool open;
    if (Unk_767950(pokemon, 2)) {
        Unk_7ac4a0_Say(self, 0x9a798555c71497f1, state->field_2a);
        Unk_7ac4a0_Go(self, 2);
        shown = true;
        open = false;
    } else if (kind != 0x286 && kind != 0x320) {
        Unk_7ac4a0_Say(self, 0xcf39f8ca2348b32d, state->field_2a);
        Unk_7ac4a0_Go(self, 2);
        Unk_7a2140(self->field_88, false);
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
        return;
    } else if (Unk_7acd40(self)) {
        if (Unk_765520(pokemon) != 0) {
            if (mode == 1) {
                Unk_7ac4a0_Say(self, 0xcf39f8ca2348b32d, state->field_2a);
                Unk_7ac4a0_Go(self, 2);
                Unk_7a2140(self->field_88, false);
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
                return;
            }
            if (state->field_2a)
                Unk_7a12a0(self->field_88, false);
            Unk_7a3460(self->field_88, state->field_1c, true);
            Unk_7a7ac0(page, 0x9a798255c71492d8, state->field_2a);
            self->field_7c = 0;
            shown = true;
            open = true;
        } else {
            Unk_7ac4a0_Say(self, 0xcf336cca2343599b, state->field_2a);
            Unk_7ac4a0_Go(self, 2);
            shown = true;
            open = false;
        }
    } else if (Unk_7ace40(self)) {
        if (mode == 6) {
            Unk_7ac4a0_Say(self, 0x9a798855c7149d0a, state->field_2a);
            Unk_7ac4a0_Go(self, 2);
            shown = true;
            open = false;
        } else {
            self->field_a0 = true;
            Unk_7acf70(self, false);
            self->field_7c = 3;
            Unk_7ac4a0_Sound(pokemon, kind);
            shown = false;
            open = false;
        }
    } else {
        Unk_7ac4a0_Say(self, 0xcf39f8ca2348b32d, state->field_2a);
        Unk_7ac4a0_Go(self, 2);
        Unk_7a2140(self->field_88, false);
        Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
        return;
    }
    if (self->field_a0) {
        Unk_7a2140(self->field_88, false);
        if (!shown)
            Unk_eb8a30(self->field_90, 1);
        else if (!open)
            Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
    } else {
        Unk_7a2010(self->field_88, 1);
        if (shown) {
            if (!open)
                Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self->field_90), false);
        } else {
            Unk_eb8a30(self->field_90, 1);
        }
    }
}
