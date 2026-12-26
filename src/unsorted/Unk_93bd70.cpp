// Scope: common
#include <types.h>
struct Unk_93cc70;
struct Unk_93cc90;
struct Unk_93ccb0;
struct Unk_e807f0;
struct Unk_eb7070;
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
struct Unk_93bd70_Self_620;
struct Unk_93bd70_Self_660;
struct Unk_93bd70_Self {
    u32 _0[0x173];
    u32 field_5cc;
    u8 _5d0[0x50];
    Unk_93bd70_Self_620* field_620;
    u8 field_628;
    u8 _629[0x3];
    s32 field_62c;
    s32 field_630;
    u8 _634[0xc];
    u8 field_640;
    bool field_641;
    u8 _642[0xe];
    u32 field_650;
    u8 _654[0x4];
    void* field_658;
    Unk_93bd70_Self_660* field_660;
    u8 _668[0x21];
    bool field_689;
};
PKMN_OFFSET_ASSERT(Unk_93bd70_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_93bd70_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_93bd70_Self, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_93bd70_Self, field_62c, 0x62c);
PKMN_OFFSET_ASSERT(Unk_93bd70_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_93bd70_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_93bd70_Self, field_641, 0x641);
PKMN_OFFSET_ASSERT(Unk_93bd70_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_93bd70_Self, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_93bd70_Self, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_93bd70_Self, field_689, 0x689);
struct Unk_93bd70_Self_620_68 {
    u64 _0[0x23];
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_93bd70_Self_620_68, field_118, 0x118);
struct Unk_93bd70_Self_620 {
    u64 _0[0xd];
    Unk_93bd70_Self_620_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_93bd70_Self_620, field_68, 0x68);
struct Unk_93bd70_Self_660 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_93bd70_Self_660, field_58, 0x58);
u32 Unk_93cb20(void*, bool);
u32 Unk_93ccb0_call(const Unk_93ccb0*);
void Unk_1502120(const Unk_5cfaf0_Name&);
void Unk_93cc70_call(const Unk_93cc70*);
void Unk_93cc90_set(Unk_93cc90*, bool, bool);
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_14e1a00(void*, bool);
void Unk_eb7070_call(const Unk_eb7070*);

// 0x710093bd70
bool Unk_93bd70(void* a0, u64 a1) {
    Unk_93bd70_Self* self = static_cast<Unk_93bd70_Self*>(a0);
    self->field_650 = 2;
    self->field_620->field_68->field_118 = a1;
    if (self->field_5cc == 2) {
        u32 r0 = Unk_93cb20(self->field_620, self->field_641);
        u32 r1 = Unk_93ccb0_call(reinterpret_cast<const Unk_93ccb0*>(self->field_620));
        self->field_641 = false;
        bool v0;
        if (r0 == 4) {
            if (self->field_628 != 0) {
                Unk_1502120(Unk_5cfaf0_Name("Play_UI_Message"));
            }
            self->field_5cc = 1;
            v0 = true;
        } else {
            v0 = false;
        }
        u32 v1;
        if (r0 != 2) {
            self->field_650 = v0;
            v1 = 0;
        } else {
            if (r1 == 1 ? self->field_640 != 0 : r1 == 2) {
                s32 v2 = self->field_62c;
                self->field_62c = v2 + 1;
                if (v2 >= 0xf) {
                    self->field_62c = 0;
                    Unk_93cc70_call(reinterpret_cast<const Unk_93cc70*>(self->field_620));
                }
            }
            self->field_650 = 0;
            v1 = Unk_93ccb0_call(reinterpret_cast<const Unk_93ccb0*>(self->field_620));
        }
        if (v1 != 1) {
            Unk_93cc90_set(reinterpret_cast<Unk_93cc90*>(self->field_620), true, false);
            if (self->field_628 == 0 || r0 != 0) {
                if (self->field_640 != 0) {
                    Unk_93cc90_set(reinterpret_cast<Unk_93cc90*>(self->field_620), true, false);
                }
                if (self->field_5cc != 1) {
                    return true;
                }
                s32 v3 = self->field_630;
                s32 v4 = v3 - 1;
                if (v3 < 1) {
                    return true;
                }
                self->field_630 = v4;
                if (v3 != 1) {
                    return true;
                }
                if (!self->field_689) {
                    return true;
                }
                Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 3);
                Unk_14e1a00(self->field_658, false);
                Unk_93bd70_Self_660* p0 = self->field_660;
                if (p0->field_58 != 0) {
                    Unk_eb7070_call(reinterpret_cast<const Unk_eb7070*>(p0));
                }
                self->field_630 = 0;
                self->field_689 = false;
                return true;
            }
        }
        Unk_93cc90_set(reinterpret_cast<Unk_93cc90*>(self->field_620), true, true);
        if (self->field_640 != 0) {
            Unk_93cc90_set(reinterpret_cast<Unk_93cc90*>(self->field_620), true, false);
        }
    }
    if (self->field_5cc != 1) {
        return true;
    }
    s32 v5 = self->field_630;
    s32 v6 = v5 - 1;
    if (v5 < 1) {
        return true;
    }
    self->field_630 = v6;
    if (v5 != 1) {
        return true;
    }
    if (!self->field_689) {
        return true;
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 3);
    Unk_14e1a00(self->field_658, false);
    Unk_93bd70_Self_660* p1 = self->field_660;
    if (p1->field_58 != 0) {
        Unk_eb7070_call(reinterpret_cast<const Unk_eb7070*>(p1));
    }
    self->field_630 = 0;
    self->field_689 = false;
    return true;
}
