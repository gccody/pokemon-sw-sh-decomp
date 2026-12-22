// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7d0ac0;
struct Unk_7d0b90;
struct Unk_7e37b0_Self;
struct Unk_894ca0;
struct Unk_894fa0;
struct Unk_8954a0;
struct Unk_8954c0;
struct Unk_8a7ab0_Handle;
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
struct Unk_7c99b0_Self_88;
struct Unk_7c99b0_Self_90;
struct Unk_7c99b0_Self {
    u64 _0[0xd];
    u64 field_68;
    u64 field_70;
    u8 _78[0x10];
    Unk_7c99b0_Self_88* field_88;
    Unk_7c99b0_Self_90* field_90;
    u8 _98[0x40];
    u64 field_d8;
    u64 field_e0;
    u8 _e8[0x68];
    u32 field_150;
    u8 _154[0x2f];
    u8 field_183;
    u8 _184[0x4];
    void* field_188;
    u8 _190[0x2d0];
    u8 field_460[0x2f0];
    void* field_750;
};
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self, field_183, 0x183);
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self, field_750, 0x750);
struct Unk_7c99b0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual bool vf5(u64, u64);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    virtual void vf69();
    virtual void vf70();
    virtual void vf71();
    virtual void vf72();
    virtual void vf73();
    virtual void vf74();
    virtual void vf75();
    virtual void vf76();
    virtual void vf77();
    virtual void vf78();
    virtual void vf79();
    virtual void vf80();
    virtual void vf81();
    virtual void vf82();
    virtual void vf83();
    virtual void vf84();
    virtual void vf85();
    virtual void vf86();
    virtual void vf87();
    virtual void vf88();
    virtual void vf89();
    virtual void vf90();
    virtual void vf91();
    virtual void vf92();
    virtual void vf93();
    virtual void vf94();
    virtual void vf95();
    virtual void vf96();
    virtual void vf97();
    virtual void vf98();
    virtual void vf99();
    virtual void vf100();
    virtual void vf101();
    virtual void vf102();
    virtual void vf103();
    virtual void vf104();
    virtual void vf105();
    virtual void vf106();
    virtual void vf107();
    virtual void vf108();
    virtual void vf109();
    virtual void vf110();
    virtual void vf111();
    virtual void vf112();
    virtual void vf113();
    virtual void vf114();
    virtual void vf115();
    virtual void vf116();
    virtual void vf117();
    virtual void vf118();
    virtual void vf119();
    virtual void vf120();
    virtual void vf121();
    virtual void vf122();
    virtual void vf123();
    virtual void vf124();
    virtual void vf125();
    virtual void vf126();
    virtual void vf127();
    virtual void vf128();
    virtual void vf129();
    virtual void vf130();
    virtual void vf131();
    virtual void vf132();
    virtual void vf133();
    virtual void vf134();
    virtual void vf135();
    virtual void vf136();
    virtual void vf137();
    virtual void vf138();
    virtual void vf139();
    virtual void vf140();
    virtual void vf141();
    virtual void vf142();
    virtual void vf143();
    virtual void vf144();
    virtual void vf145();
    virtual void vf146();
    virtual void vf147();
    virtual void vf148();
    virtual void vf149();
    virtual void vf150();
    virtual void vf151();
    virtual void vf152();
    virtual void vf153(u32);
};
struct Unk_7c99b0_Self_88 {
    u32 _0[0xe9];
    u8 field_3a4;
    u8 _3a5[0x2];
    u8 field_3a7;
};
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self_88, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_7c99b0_Self_88, field_3a7, 0x3a7);
struct Unk_7ca500_Self_198_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7ca500_Self_88;
struct Unk_7ca500_Self_198;
struct Unk_7ca500_Self_1a0;
struct Unk_7ca500_Self_1a8;
struct Unk_7ca500_Self_1b0;
struct Unk_7ca500_Self_1b8;
struct Unk_7ca500_Self {
    u64 _0[0x11];
    Unk_7ca500_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
    u8 _154[0x2f];
    u8 field_183;
    u8 _184[0x4];
    void* field_188;
    u8 _190[0x8];
    Unk_7ca500_Self_198* field_198;
    Unk_7ca500_Self_1a0* field_1a0;
    Unk_7ca500_Self_1a8* field_1a8;
    Unk_7ca500_Self_1b0* field_1b0;
    Unk_7ca500_Self_1b8* field_1b8;
    Unk_7ca500_Self_198* field_1c0;
    Unk_7ca500_Self_1a0* field_1c8;
    Unk_7ca500_Self_1a8* field_1d0;
    Unk_7ca500_Self_1b0* field_1d8;
    Unk_7ca500_Self_1b8* field_1e0;
    u8 _1e8[0x568];
    void* field_750;
};
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_183, 0x183);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_7ca500_Self, field_750, 0x750);
struct Unk_7ca500_Self_1a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7ca500_Self_1a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7ca500_Self_1b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7ca500_Self_1b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_7ca500_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7ca500_Self_88, field_3a5, 0x3a5);
struct Unk_7ca500_Self_198 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ca500_Self_198, field_48, 0x48);
struct Unk_7ca500_Self_1a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ca500_Self_1a0, field_48, 0x48);
struct Unk_7ca500_Self_1a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ca500_Self_1a8, field_48, 0x48);
struct Unk_7ca500_Self_1b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ca500_Self_1b0, field_48, 0x48);
struct Unk_7ca500_Self_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ca500_Self_1b8, field_48, 0x48);
bool Unk_894ca0_call(const Unk_894ca0*);
void Unk_7c75b0(void*, u64, u32);
bool Unk_894fa0_check(const Unk_894fa0*);
void Unk_7ca1f0(void*);
void Unk_7e3ba0(Unk_7e37b0_Self*);
void Unk_7ca370(void*);
bool Unk_894c30(void*);
void Unk_8954c0_call(const Unk_8954c0*);
u32 Unk_892e60(u64);
bool Unk_7fc170(u32);
bool Unk_7e3c80(Unk_7e37b0_Self*);
bool Unk_7faf80(u32, u8, u32);
bool Unk_8954a0_call(const Unk_8954a0*, u32);
void Unk_8a7a10(Unk_8a7ab0_Handle*);
void* Unk_7d0b90_getFieldf0(const Unk_7d0b90*);
void Unk_7d0ac0_set(Unk_7d0ac0*);

// 0x71007c99b0
bool Unk_7c99b0(void* a0, void* a1) {
    Unk_7c99b0_Self* self = static_cast<Unk_7c99b0_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    bool r0;
    u32 v0;
    void* p0;
    u32 v1;
    u8 v2;
    void* p1;
    void* p2;
    Unk_7c99b0_Self_90* p3;
    r0 = Unk_894ca0_call(static_cast<const Unk_894ca0*>(self->field_750));
    v0 = *p1_;
    if (!r0) {
        switch (v0) {
            case 0:
                Unk_7c75b0(self, reinterpret_cast<u64>(self->field_88), 0);
                ++*p1_;
            case 1:
                goto label0;
            default:
                return true;
            case 2: {
                p0 = self->field_750;
                if (p0 == nullptr || Unk_894fa0_check(static_cast<const Unk_894fa0*>(p0))) {
                    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_7ca1f0));
                    self->field_e0 = 0;
                    Unk_7e3ba0(static_cast<Unk_7e37b0_Self*>(self->field_188));
                } else {
                    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_7ca370));
                    self->field_e0 = 0;
                }
            label1:;
                v1 = *p1_ + 1;
                *p1_ = v1;
                return false;
            }
            case 3: {
                if (self->field_150 == 2) {
                    v2 = self->field_88->field_3a4;
                    if (v2 == 1) {
                        p1 = self->field_750;
                        if (p1 == nullptr || !Unk_894c30(p1)) {
                            self->field_183 |= 1;
                            return true;
                        }
                    } else {
                        if (v2 != 2) {
                            v1 = 4;
                            *p1_ = v1;
                            return false;
                        }
                        p2 = self->field_750;
                        if (p2 == nullptr) {
                            self->field_183 |= 1;
                            return true;
                        }
                        Unk_8954c0_call(static_cast<const Unk_8954c0*>(p2));
                    }
                    v1 = *p1_ + 1;
                    *p1_ = v1;
                    return false;
                }
                v1 = 4;
                *p1_ = v1;
                return false;
            }
        }
    }
    if (v0 != 1) {
        self->field_183 |= 1;
        return true;
    }
label0:;
    if (!self->field_90->vf5(self->field_68, self->field_70)) {
        return false;
    }
    if (self->field_88->field_3a7 == 1) {
        p3 = self->field_90;
        p3->vf153(Unk_892e60(reinterpret_cast<u64>(self->field_460)));
    }
    goto label1;
}

// 0x71007ca500
void Unk_7ca500(void* a0) {
    Unk_7ca500_Self* self = static_cast<Unk_7ca500_Self*>(a0);
    if (self->field_188 == nullptr) {
        return;
    }
    if (!Unk_7fc170(self->field_150)) {
        return;
    }
    if (!Unk_7e3c80(static_cast<Unk_7e37b0_Self*>(self->field_188))) {
        return;
    }
    Unk_7ca500_Self_88* p0 = self->field_88;
    u32 v0 = self->field_150;
    u8 v1 = p0->field_3a5;
    Unk_7ca500_Self_198* p1 = self->field_198;
    if (p1 == nullptr && Unk_7faf80(v0, v1, 0) &&
        !Unk_8954a0_call(static_cast<const Unk_8954a0*>(self->field_750), 0) &&
        self->field_198 == nullptr) {
        Unk_7ca500_Self_198* p2 = Unk_Copied(self->field_1c0);
        Unk_7ca500_Self_198* p3 = self->field_198;
        self->field_198 = p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_7ca500_Self_198_48*>(&p3->field_48)->vf3();
        }
        Unk_8a7a10(static_cast<Unk_8a7ab0_Handle*>(
            Unk_7d0b90_getFieldf0(reinterpret_cast<const Unk_7d0b90*>(self->field_198))));
        Unk_7ca500_Self_198* p4 = self->field_1c0;
        self->field_1c0 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_7ca500_Self_198_48*>(&p4->field_48)->vf3();
        }
        if (self->field_183 & 1) {
            Unk_7d0ac0_set(reinterpret_cast<Unk_7d0ac0*>(self->field_198));
        }
    }
    Unk_7ca500_Self_1a0* p5 = self->field_1a0;
    if (p5 == nullptr && Unk_7faf80(v0, v1, 1) &&
        !Unk_8954a0_call(static_cast<const Unk_8954a0*>(self->field_750), 1) &&
        self->field_1a0 == nullptr) {
        Unk_7ca500_Self_1a0* p6 = Unk_Copied(self->field_1c8);
        Unk_7ca500_Self_1a0* p7 = self->field_1a0;
        self->field_1a0 = p6;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_7ca500_Self_1a0_48*>(&p7->field_48)->vf3();
        }
        Unk_8a7a10(static_cast<Unk_8a7ab0_Handle*>(
            Unk_7d0b90_getFieldf0(reinterpret_cast<const Unk_7d0b90*>(self->field_1a0))));
        Unk_7ca500_Self_1a0* p8 = self->field_1c8;
        self->field_1c8 = nullptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_7ca500_Self_1a0_48*>(&p8->field_48)->vf3();
        }
        if (self->field_183 & 1) {
            Unk_7d0ac0_set(reinterpret_cast<Unk_7d0ac0*>(self->field_1a0));
        }
    }
    Unk_7ca500_Self_1a8* p9 = self->field_1a8;
    if (p9 == nullptr && Unk_7faf80(v0, v1, 2) &&
        !Unk_8954a0_call(static_cast<const Unk_8954a0*>(self->field_750), 2) &&
        self->field_1a8 == nullptr) {
        Unk_7ca500_Self_1a8* p10 = Unk_Copied(self->field_1d0);
        Unk_7ca500_Self_1a8* p11 = self->field_1a8;
        self->field_1a8 = p10;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_7ca500_Self_1a8_48*>(&p11->field_48)->vf3();
        }
        Unk_8a7a10(static_cast<Unk_8a7ab0_Handle*>(
            Unk_7d0b90_getFieldf0(reinterpret_cast<const Unk_7d0b90*>(self->field_1a8))));
        Unk_7ca500_Self_1a8* p12 = self->field_1d0;
        self->field_1d0 = nullptr;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_7ca500_Self_1a8_48*>(&p12->field_48)->vf3();
        }
        if (self->field_183 & 1) {
            Unk_7d0ac0_set(reinterpret_cast<Unk_7d0ac0*>(self->field_1a8));
        }
    }
    Unk_7ca500_Self_1b0* p13 = self->field_1b0;
    if (p13 == nullptr && Unk_7faf80(v0, v1, 3) &&
        !Unk_8954a0_call(static_cast<const Unk_8954a0*>(self->field_750), 3) &&
        self->field_1b0 == nullptr) {
        Unk_7ca500_Self_1b0* p14 = Unk_Copied(self->field_1d8);
        Unk_7ca500_Self_1b0* p15 = self->field_1b0;
        self->field_1b0 = p14;
        if (p15 != nullptr) {
            reinterpret_cast<Unk_7ca500_Self_1b0_48*>(&p15->field_48)->vf3();
        }
        Unk_8a7a10(static_cast<Unk_8a7ab0_Handle*>(
            Unk_7d0b90_getFieldf0(reinterpret_cast<const Unk_7d0b90*>(self->field_1b0))));
        Unk_7ca500_Self_1b0* p16 = self->field_1d8;
        self->field_1d8 = nullptr;
        if (p16 != nullptr) {
            reinterpret_cast<Unk_7ca500_Self_1b0_48*>(&p16->field_48)->vf3();
        }
        if (self->field_183 & 1) {
            Unk_7d0ac0_set(reinterpret_cast<Unk_7d0ac0*>(self->field_1b0));
        }
    }
    if (self->field_1b8 != nullptr) {
        return;
    }
    if (!Unk_7faf80(v0, v1, 4)) {
        return;
    }
    if (Unk_8954a0_call(static_cast<const Unk_8954a0*>(self->field_750), 4)) {
        return;
    }
    if (self->field_1b8 != nullptr) {
        return;
    }
    Unk_7ca500_Self_1b8* p17 = Unk_Copied(self->field_1e0);
    Unk_7ca500_Self_1b8* p18 = self->field_1b8;
    self->field_1b8 = p17;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_7ca500_Self_1b8_48*>(&p18->field_48)->vf3();
    }
    Unk_8a7a10(static_cast<Unk_8a7ab0_Handle*>(
        Unk_7d0b90_getFieldf0(reinterpret_cast<const Unk_7d0b90*>(self->field_1b8))));
    Unk_7ca500_Self_1b8* p19 = self->field_1e0;
    self->field_1e0 = nullptr;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_7ca500_Self_1b8_48*>(&p19->field_48)->vf3();
    }
    if (!(self->field_183 & 1)) {
        return;
    }
    Unk_7d0ac0_set(reinterpret_cast<Unk_7d0ac0*>(self->field_1b8));
}
