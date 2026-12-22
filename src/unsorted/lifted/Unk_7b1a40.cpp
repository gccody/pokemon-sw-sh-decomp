// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7b1a40_Self_68_60 {
    virtual void* vf0();
};
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_7b1a40_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b1a40_Self_90, field_5d8, 0x5d8);
struct Unk_7b1a40_Self_68;
struct Unk_7b1a40_Self {
    u64 _0[0xd];
    Unk_7b1a40_Self_68* field_68;
    u8 _70[0x20];
    Unk_7b1a40_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7b1a40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b1a40_Self, field_90, 0x90);
struct Unk_7b1a40_Self_68 {
    u64 _0[0xc];
    Unk_7b1a40_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b1a40_Self_68, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_23a8358 {
    static void* Unk_GetType();
};
struct Unk_7b1b50_Self_68_60 {
    virtual void* vf0();
};
struct Unk_7b1b50_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b1b50_Self_90, field_5d8, 0x5d8);
struct Unk_7b1b50_Self_68;
struct Unk_7b1b50_Self {
    u64 _0[0xd];
    Unk_7b1b50_Self_68* field_68;
    u8 _70[0x20];
    Unk_7b1b50_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_7b1b50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b1b50_Self, field_90, 0x90);
struct Unk_7b1b50_Self_68 {
    u64 _0[0xc];
    Unk_7b1b50_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b1b50_Self_68, field_60, 0x60);
struct Unk_7b6fd0_Self_68;
struct Unk_7b6fd0_Self {
    u64 _0[0xd];
    Unk_7b6fd0_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
    u8 _88[0x8];
    u32 field_90;
    u32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self, field_94, 0x94);
struct Unk_7b6fd0_Self_68_60_98;
struct Unk_7b6fd0_Self_68_60 {
    virtual void* vf0();
    u8 _8[0x90];
    Unk_7b6fd0_Self_68_60_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self_68_60, field_98, 0x98);
struct Unk_7b6fd0_Self_68_60_98_10 {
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
struct Unk_7b6fd0_Local28_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7b6fd0_Local28_0;
struct Unk_7b6fd0_Local28 {
    Unk_7b6fd0_Local28() {}
    Unk_7b6fd0_Local28(const Unk_7b6fd0_Local28&);
    Unk_7b6fd0_Local28_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Local28, field_0, 0x0);
struct Unk_7b6fd0_Self_68 {
    u64 _0[0xc];
    Unk_7b6fd0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self_68, field_60, 0x60);
struct Unk_7b6fd0_Self_68_60_98 {
    u64 _0[0x2];
    Unk_7b6fd0_Self_68_60_98_10* field_10;
    u8 _18[0x4];
    u32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self_68_60_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Self_68_60_98, field_1c, 0x1c);
struct Unk_7b6fd0_Local28_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7b6fd0_Local28_0, field_48, 0x48);
struct Unk_7b8ef0_Self_68_60 {
    virtual void* vf0();
};
struct Unk_7b8ef0_Self_68;
struct Unk_7b8ef0_Self_88;
struct Unk_7b8ef0_Self_90;
struct Unk_7b8ef0_Self {
    u64 _0[0xd];
    Unk_7b8ef0_Self_68* field_68;
    u8 _70[0xc];
    u32 field_7c;
    u32 field_80;
    u8 _84[0x4];
    Unk_7b8ef0_Self_88* field_88;
    Unk_7b8ef0_Self_90* field_90;
    u8 _98[0x1];
    u8 field_99;
    u8 field_9a;
    u8 _9b[0x1];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_7b8ef0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7b8ef0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_7b8ef0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_7b8ef0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7b8ef0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7b8ef0_Self, field_99, 0x99);
PKMN_OFFSET_ASSERT(Unk_7b8ef0_Self, field_9a, 0x9a);
PKMN_OFFSET_ASSERT(Unk_7b8ef0_Self, field_9c, 0x9c);
struct Unk_7b8ef0_Self_88 {
    u64 _0[0x102];
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_7b8ef0_Self_88, field_810, 0x810);
struct Unk_7b8ef0_Self_90 {
    u64 _0[0xbb];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_7b8ef0_Self_90, field_5d8, 0x5d8);
struct Unk_7b8ef0_Self_68 {
    u64 _0[0xc];
    Unk_7b8ef0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_7b8ef0_Self_68, field_60, 0x60);
void Unk_13149a0(void*, u32, void*);
void Unk_1315270(void*, u64, u32, u32);
void Unk_7a7ac0(void*, u64, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
void Unk_7a33c0(void*);
Unk_7b6fd0_Local28 Unk_7a79d0(u64, u32);
void Unk_14d5750(void*);
u32 Unk_762930_call(const Unk_762930*);
u32 Unk_12fec50(u32, u32, u32, u32);
u16 Unk_762940_call(const Unk_762940*);
bool Unk_eb8c60(u64);
void Unk_1314fd0(void*, u32, u32);
void Unk_eb8a30(void*, u32);

// 0x71007b1a40
void Unk_7b1a40(void* a0, u32 a1) {
    Unk_7b1a40_Self* self = static_cast<Unk_7b1a40_Self*>(a0);
    void* p0 = self->field_90->field_5d8;
    Unk_24ba4e0_Data_0_1e8* p1 = Unk_24ba4e0->field_1e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf2();
        Unk_13149a0(p0, 0, p1);
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf3();
    } else {
        Unk_13149a0(p0, 0, nullptr);
    }
    Unk_1315270(p0, 1, a1, 1);
    Unk_7b1a40_Self_68* p2 = self->field_68;
    void* p4;
    if (p2 != nullptr) {
        Unk_7b1a40_Self_68_60* p3 = p2->field_60;
        if (p3 != nullptr) {
            void* r0 = p3->vf0();
            void* r1 = Unk_23a8358::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p4 = nullptr;
            } else {
                p4 = reinterpret_cast<u8*>(p3) - 0x50;
            }
        } else {
            p4 = nullptr;
        }
    } else {
        p4 = nullptr;
    }
    Unk_7a7ac0(p4, 0xcf39ebca23489d16, 1);
}

// 0x71007b1b50
void Unk_7b1b50(void* a0) {
    Unk_7b1b50_Self* self = static_cast<Unk_7b1b50_Self*>(a0);
    void* p0 = self->field_90->field_5d8;
    Unk_24ba4e0_Data_0_1e8* p1 = Unk_24ba4e0->field_1e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf2();
        Unk_13149a0(p0, 0, p1);
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p1->field_48)->vf3();
    } else {
        Unk_13149a0(p0, 0, nullptr);
    }
    Unk_7b1b50_Self_68* p2 = self->field_68;
    void* p3;
    if (p2 == nullptr) {
        p3 = nullptr;
    } else {
        Unk_7b1b50_Self_68_60* p4 = p2->field_60;
        if (p4 != nullptr) {
            void* r0 = p4->vf0();
            void* r1 = Unk_23a8358::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p3 = nullptr;
            } else {
                p3 = reinterpret_cast<u8*>(p4) - 0x50;
            }
        } else {
            p3 = nullptr;
        }
    }
    Unk_7a7ac0(p3, 0xcf3669ca23458a59, 1);
}

// 0x71007b6fd0
void Unk_7b6fd0(void* a0) {
    Unk_7b6fd0_Self* self = static_cast<Unk_7b6fd0_Self*>(a0);
    u32 v0 = self->field_90;
    self->field_90 = v0 + 1;
    if (v0 != 0x3b) {
        if (v0 != 0x1c) {
            return;
        }
        Unk_7a33c0(self->field_80);
        return;
    }
    Unk_7b6fd0_Self_68* p0 = self->field_68;
    self->field_90 = 0;
    Unk_7b6fd0_Self_68_60* p2;
    if (p0 != nullptr) {
        Unk_7b6fd0_Self_68_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            void* r0 = p1->vf0();
            void* r1 = Unk_23a8358::Unk_GetType();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                p2 = nullptr;
            } else {
                p2 = reinterpret_cast<Unk_7b6fd0_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
            }
        } else {
            p2 = p1;
        }
    } else {
        p2 = nullptr;
    }
    Unk_7b6fd0_Local28 l0 = Unk_7a79d0(reinterpret_cast<u64>(p2), 4);
    Unk_7b6fd0_Local28_0* p3 = l0.field_0;
    if (p3 != nullptr) {
        Unk_14d5750(p3);
    }
    Unk_7b6fd0_Self_68_60_98* p4 = p2->field_98;
    void* r2 = p4->field_10->vf10(p4->field_1c);
    u32 r3 = Unk_762930_call(static_cast<const Unk_762930*>(r2));
    self->field_94 = Unk_12fec50(r3, Unk_762940_call(static_cast<const Unk_762940*>(r2)), 0, 0);
    self->field_78 = 5;
    Unk_7b6fd0_Local28_0* p5 = l0.field_0;
    if (p5 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_7b6fd0_Local28_0_48*>(&p5->field_48)->vf3();
    l0.field_0 = nullptr;
}

// 0x71007b8ef0
void Unk_7b8ef0(void* a0) {
    Unk_7b8ef0_Self* self = static_cast<Unk_7b8ef0_Self*>(a0);
    if (!Unk_eb8c60(reinterpret_cast<u64>(self->field_90))) {
        return;
    }
    u32 v0;
    if (self->field_99 != 0) {
        v0 = 7;
    } else {
        u8 v1 = self->field_9a;
        if (v1 != 0) {
            Unk_1314fd0(self->field_90->field_5d8, 0, self->field_9c);
            Unk_7b8ef0_Self_68* p0 = self->field_68;
            void* p2;
            if (p0 != nullptr) {
                Unk_7b8ef0_Self_68_60* p1 = p0->field_60;
                if (p1 != nullptr) {
                    void* r0 = p1->vf0();
                    void* r1 = Unk_23a8358::Unk_GetType();
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                    static_cast<Unk_239a418_Type*>(r1))) {
                        p2 = nullptr;
                    } else {
                        p2 = reinterpret_cast<u8*>(p1) - 0x50;
                    }
                } else {
                    p2 = nullptr;
                }
            } else {
                p2 = nullptr;
            }
            Unk_7a7ac0(p2, 0x2f9455e06cb9b5b0, 0);
            self->field_7c = 8;
            return;
        }
        v0 = v1;
    }
    self->field_7c = 0xb;
    self->field_80 = v0;
    Unk_eb8a30(self->field_90, 1);
    self->field_88->field_810 = static_cast<u32>(-1);
}
