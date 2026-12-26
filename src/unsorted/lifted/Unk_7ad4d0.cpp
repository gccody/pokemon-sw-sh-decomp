// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_7ad4d0_Self_68_60_48_10 {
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
struct Unk_7ad4d0_Self_68_60_48;
struct Unk_7ad4d0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x40];
    Unk_7ad4d0_Self_68_60_48* field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self_68_60, field_48, 0x48);
struct Unk_7ad4d0_Self_68;
struct Unk_7ad4d0_Self_88;
struct Unk_7ad4d0_Self {
    u64 _0[0xd];
    Unk_7ad4d0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    Unk_7ad4d0_Self_88* field_88;
    void* field_90;
    u32 field_98;
    u8 _9c[0x5];
    u8 field_a1;
};
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self, field_a1, 0xa1);
struct Unk_7ad4d0_Self_88 {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x240];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self_88, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self_88, field_810, 0x810);
struct Unk_7ad4d0_Self_68_60_48 {
    u64 _0[0x2];
    Unk_7ad4d0_Self_68_60_48_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
    u32 field_20;
    u8 _24[0x6];
    bool field_2a;
};
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self_68_60_48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self_68_60_48, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self_68_60_48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self_68_60_48, field_2a, 0x2a);
struct Unk_7ad4d0_Self_68 {
    u64 _0[0xc];
    Unk_7ad4d0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7ad4d0_Self_68, field_60, 0x60);
struct Unk_23a8358 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_eb8a30(void*, u32);
void Unk_7a3460(void*, u32, bool);
void Unk_7a12a0(void*, bool);
void Unk_7a2140(void*, bool);
void Unk_79eb80(void*, u32);
bool Unk_767950(void*, u32);
void Unk_7a7ac0(void*, u64, bool);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_7a21c0(void*);
u32 Unk_765520(void*);
void Unk_7acf70(void*, bool);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_e807f0_call(Unk_e807f0*, bool);
extern Unk_5cfad0_Literal Unk_23a9480 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23a9468 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23a9498 __attribute__((visibility("hidden")));

static inline Unk_7ad4d0_Self_68_60* Unk_7ad4d0_Owner(Unk_7ad4d0_Self* self) {
    Unk_7ad4d0_Self_68_60* owner = self->field_68->field_60;
    Unk_239a418_Type* type = owner->vf0();
    Unk_239a418_Type* kind = Unk_23a8358::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return owner;
}

static inline void* Unk_7ad4d0_Page(Unk_7ad4d0_Self* self) {
    if (self->field_68 == nullptr)
        return nullptr;
    Unk_7ad4d0_Self_68_60* owner = self->field_68->field_60;
    if (owner == nullptr)
        return nullptr;
    Unk_239a418_Type* type = owner->vf0();
    if (!Unk_IsKind(type, Unk_23a8358::Unk_GetType()))
        return nullptr;
    return reinterpret_cast<u8*>(owner) - 0x50;
}

static inline void* Unk_7ad4d0_Other(Unk_7ad4d0_Self_68_60_48* state) {
    if (state->field_20 == static_cast<u32>(-1))
        return nullptr;
    return state->field_10->vf10(state->field_20);
}

// Whether the item is one that can be used on the other object.
static inline bool Unk_7ad4d0_Fits(Unk_7ad4d0_Self* self) {
    const u32 kind = Unk_762930_call(
        static_cast<const Unk_762930*>(Unk_7ad4d0_Other(Unk_7ad4d0_Owner(self)->field_48)));
    const u32 number = Unk_7a21c0(self->field_88);
    if (kind == 0x317 && number == 0x3af)
        return true;
    if (kind == 0x318 && number == 0x3b0)
        return true;
    return (kind == 0x283 || kind == 0x284) && number == 0x274;
}

static inline void Unk_7ad4d0_Sound(u32 kind) {
    switch (kind) {
        case 0x283:
            Unk_1502120(Unk_23a9480.Unk_5cfad0());
            break;
        case 0x284:
            Unk_1502120(Unk_23a9498.Unk_5cfad0());
            break;
        default:
            Unk_1502120(Unk_23a9468.Unk_5cfad0());
            break;
    }
}

static inline void Unk_7ad4d0_Say(Unk_7ad4d0_Self* self, u64 name) {
    Unk_7a7ac0(Unk_7ad4d0_Page(self), name, false);
}

// 0x71007ad4d0
void Unk_7ad4d0(void* a0) {
    Unk_7ad4d0_Self* self = static_cast<Unk_7ad4d0_Self*>(a0);
    if (self->field_88->field_5cc == 0)
        return;
    Unk_7ad4d0_Self_68_60_48* state = Unk_7ad4d0_Owner(self)->field_48;
    switch (self->field_88->field_5cc) {
        case 6:
            Unk_eb8a30(self->field_90, 1);
            self->field_88->field_5cc = 0;
            self->field_88->field_810 = static_cast<u32>(-1);
            if (state->field_2a) {
                Unk_7a3460(self->field_88, state->field_1c, false);
                Unk_7a12a0(self->field_88, state->field_2a);
            }
            self->field_7c = 11;
            self->field_80 = 0;
            break;
        case 5: {
            Unk_7a2140(self->field_88, false);
            Unk_79eb80(self->field_88, 0);
            void* other = Unk_7ad4d0_Other(state);
            if (other != nullptr && Unk_767950(other, 2)) {
                Unk_7ad4d0_Say(self, 0x9a798955c7149ebd);
            } else if (other != nullptr && Unk_7ad4d0_Fits(self)) {
                if (Unk_765520(other) != 0) {
                    self->field_98 = 0;
                    self->field_7c = 3;
                    Unk_7a3460(self->field_88, state->field_1c, false);
                    Unk_eb8a30(self->field_90, 1);
                    Unk_7acf70(self, true);
                    Unk_7ad4d0_Sound(Unk_762930_call(static_cast<const Unk_762930*>(other)));
                    return;
                }
                Unk_7ad4d0_Say(self, 0x9a798755c7149b57);
            } else {
                Unk_7ad4d0_Say(self, 0x9a798655c71499a4);
            }
            self->field_7c = 2;
            self->field_80 = 0;
            Unk_e807f0_call(static_cast<Unk_e807f0*>(self->field_90), false);
            self->field_a1 = 1;
            break;
        }
    }
}
